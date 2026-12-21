clear;clc;
% 已经调用过recorder来录制声音

% 读取语音文件
[audio_data, fs] = audioread('voice.wav');
audio_data = audio_data(:,1);
t = (0:length(audio_data)-1)/fs;

% 绘制时域波形
figure;
subplot(2,1,1);
plot(t, audio_data);
title('原始语音信号时域波形');
xlabel('时间(s)');
ylabel('幅度');

% 计算并绘制频谱
N = length(audio_data);
f = (0:N-1)*(fs/N); % 频谱轴
audio_fft = abs(fft(audio_data));

subplot(2,1,2);
plot(f(1:N/2), audio_fft(1:N/2)); % 改为线性幅度
title('原始语音信号频谱');
xlabel('频率(Hz)');
ylabel('幅度');

%% 低通滤波器
lp = lpFIR();
audio_lp = conv(audio_data, lp, "same");
audio_lp_fft = abs(fft(audio_lp, N));

% 低通滤波后时域图
figure;
subplot(2,1,1);
plot(t, audio_data, 'b'); hold on;
plot(t, audio_lp, 'r');
title('低通滤波 - 时域对比');
xlabel('时间(s)');
ylabel('幅度');
legend('原始','低通后');

% 低通滤波后频谱图
subplot(2,1,2);
plot(f(1:N/2), audio_fft(1:N/2), 'b'); hold on;
plot(f(1:N/2), audio_lp_fft(1:N/2), 'r');
title('低通滤波 - 频谱对比');
xlabel('频率(Hz)');
ylabel('幅度');
legend('原始','低通后');


%% 高通滤波器
hp = hpFIR();
audio_hp = conv(audio_data, hp, "same");
audio_hp_fft = abs(fft(audio_hp, N));

% 高通滤波后时域图
figure;
subplot(2,1,1);
plot(t, audio_data, 'b'); hold on;
plot(t, audio_hp, 'g');
title('高通滤波 - 时域对比');
xlabel('时间(s)');
ylabel('幅度');
legend('原始','高通后');

% 高通滤波后频谱图
subplot(2,1,2);
plot(f(1:N/2), audio_fft(1:N/2), 'b'); hold on;
plot(f(1:N/2), audio_hp_fft(1:N/2), 'g');
title('高通滤波 - 频谱对比');
xlabel('频率(Hz)');
ylabel('幅度');
legend('原始','高通后');