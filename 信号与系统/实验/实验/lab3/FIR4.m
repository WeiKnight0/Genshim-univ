% 参数
wc = pi/2;
fc = wc / pi;
N_values = [33, 63];

for i = 1:length(N_values)
    N = N_values(i);
    
    % 构造频率采样点（从0到2pi）
    k = 0:N-1;
    omega = 2*pi*k/N;
    
    % 构造理想频率响应的采样（单位圆上的采样）
    H = double(omega <= wc | omega >= 2*pi - wc);  % 对称频响（实数）
    
    % 强制共轭对称，保证ifft得到实数
    H = ifftshift(H);  % 把DC分量移到中心（可选）

    % 反变换得到时域系数
    h = (ifft(H));  % IFFT变换，取实部避免数值误差

    % 时域采样序列图
    figure;
    stem(0:N-1, h, 'filled');
    title(['时域序列 h[n] from 频率抽样法 (N = ' num2str(N) ')']);
    xlabel('n'); ylabel('h[n]'); grid on;

    % 显示频域采样序列
    figure;
    stem(omega, abs(H), 'filled');
    title(['频率抽样点 |H[k]| (N = ' num2str(N) ')']);
    xlabel('\omega'); ylabel('|H[k]|'); grid on;

    % 实际频率响应
    figure;
    freqz(h, 1, 1024);
    title(['实际频率响应 (via IFFT) (N = ' num2str(N) ')']);
end
