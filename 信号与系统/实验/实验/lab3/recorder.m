function recorder()
    % 录音程序
    fs = 44100; % 采样频率
    duration = 5;
    recObj = audiorecorder(fs, 16, 1); % 16-bit 单声道
    disp('开始录音');
    recordblocking(recObj, duration);
    disp('录音结束');
    audio_data = getaudiodata(recObj);
    audiowrite('voice.wav', audio_data, fs);
end