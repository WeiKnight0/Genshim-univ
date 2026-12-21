%% 窗函数法设计FIR低通滤波器
clear; clc;

% 参数设置
wp = 0.2 * pi;
ws = 0.4 * pi;
alpha_s = 50;

wc = (wp + ws) / 2; % 理想截止频率

% 选择汉明窗
N = ceil(6.6 * pi / (ws - wp)) + 1; %滤波器长度
alpha = (N - 1) / 2; % 群延迟
n = 0:N-1;

% 理想低通滤波器单位脉冲响应：Sa函数
hd = sin(wc * (n - alpha + eps)) ./ (pi * (n - alpha + eps));
% hd(alpha + 1) = wc / pi; % n=alpha时

% 汉明窗
w_hamming = (hamming(N))';

% 实际滤波器单位脉冲响应
h = hd .* w_hamming;

% 绘制曲线
figure;
subplot(3, 1, 1);
stem(n, hd, 'filled');
title('理想单位脉冲序列响应曲线');
subplot(3, 1, 2);
stem(n, w_hamming, 'filled');
title('窗函数曲线');
subplot(3, 1, 3);
stem(n, h, 'filled');
title('实际单位脉冲序列响应曲线');
grid on;

% 幅频和相频响应
[H, freq] = freqz(h, 1, 1024, 'whole');
H = H(1:512); freq = freq(1:512);

figure;
subplot(2, 1, 1);
plot(freq/pi, 20*log10(abs(H))); 
xlabel('归一化频率 (\times\pi rad/sample)');
ylabel('幅度 (dB)'); 
title('FIR低通滤波器的幅频响应曲线');
grid on;

subplot(2, 1, 2);
plot(freq/pi, unwrap(angle(H))); 
xlabel('归一化频率 (\times\pi rad/sample)');
ylabel('相位 (rad)'); 
title('相频响应曲线');
grid on;