%% 频率采样法设计FIR低通滤波器
clear; clc;

wc = pi/2;
N_values = [33, 63];

for i = 1:length(N_values)
    N = N_values(i);
    k = 0:N-1;

    % 频率点对应角频率
    omega = 2 * pi * k / N;

    % 理想频响采样
    H = double(omega <= wc | omega >= 2*pi - wc);  % 共轭对称要求补上 2pi - wc 区域

    h = ifft(H);
    h = fftshift(h);

    % 画频域采样序列
    figure;
    stem(k, H, 'filled');
    title(['频率抽样点 |H[k]| (N = ', num2str(N), ')']);
    xlabel('k'); ylabel('|H[k]|'); grid on;

    % 显示频率响应
    figure;
    freqz(h);
    title(['实际频率响应 (N = ', num2str(N), ')']);
end
