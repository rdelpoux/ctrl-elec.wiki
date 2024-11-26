sys = 'testModel';
close_system(sys) % Close model if open

if exist(['testModel' '.slx'], 'file')==4
  delete(['testModel' '.slx']);
end


new_system(sys) % Create the model
open_system(sys) % Open the model


%% model Specification
nbSignaux = 6;
signalScaling = [3.3/65536*21*2/sqrt(3), 3.3/65536*21*2/sqrt(3), 3.3/65536*21*2/sqrt(3) 3.3/65536*21*2/sqrt(3) 3.3/65536*21*2/sqrt(3) 3.3/65536*21*2/sqrt(3)]

%% https://www.mathworks.com/help/simulink/slref/block-specific-parameters.html

% Draw from file
pos = [45   185   195   215];
add_block('simulink/Sources/From File',[sys '/FromFile'],'Position',pos);
set_param('testModel/FromFile','FileName','Sim_MCU_dataSet.mat')
set_param('testModel/FromFile','SampleTime','5e-5')

% draw demux
pos = [300    34   305   361];
add_block('simulink/Signal Routing/Demux',[sys '/Demux'],'Position',pos);
set_param('testModel/Demux','Outputs',num2str(nbSignaux))
add_line(sys,'FromFile/1','Demux/1','autorouting','on')

% Data type convertion
k=55;
for i = 1 : nbSignaux
    add_block('simulink/Signal Attributes/Data Type Conversion',[sys ['/RAW value to signal ' num2str(i)]],'Position',[430    43+k*(i-1)   505    77+k*(i-1)]);
    set_param(['testModel/RAW value to signal ' num2str(i)], 'OutDataTypeStr','fixdt(1,16,3.3/65536*21*2/sqrt(3),0)')
    set_param(['testModel/RAW value to signal ' num2str(i)], 'ConvertRealWorld','Stored Integer (SI)')
    add_line(sys,['Demux/' num2str(i)],['RAW value to signal ' num2str(i) '/1'],'autorouting','on')

end 
 
% Scope https://www.mathworks.com/help/simulink/slref/spbscopes.scope.timescopeconfiguration.html
add_block('simulink/Sinks/Scope',[sys '/Scope'],'Position',[710    36   820   369]);
myScopeConfiguration = get_param('testModel/Scope','ScopeConfiguration');
myScopeConfiguration.NumInputPorts = num2str(nbSignaux);
myScopeConfiguration.LayoutDimensions = [nbSignaux 1];
for i = 1 : nbSignaux
    add_line(sys,['RAW value to signal ' num2str(i) '/1'],['Scope/' num2str(i)],'autorouting','on')
end

add_block('built-in/Area','testModel/Plot Data Log',...
    'Position',[10 10 900 425])

save_system(sys)
%%


sim(sys);