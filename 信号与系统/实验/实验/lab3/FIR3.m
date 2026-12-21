clear; clc;

wc = pi/2;
N = 33;
num_insert = [1, 2];

for idx = 1:length(num_insert)
    num = num_insert(idx);
    k = 0:N-1;
    
    % 频率点对应角频率
    omega = 2 * pi * k / N;
    
    % 理想频响采样
    H = double(omega <= wc | omega >= 2*pi - wc);
    
    % 添加过渡点
    transition_width = 2*pi/N * (num+1);
    for i = 1:length(omega)
        if omega(i) > wc && omega(i) < 2*pi - wc
            H(i) = 0.5 + 0.5*cos(pi*(omega(i) - wc)/transition_width);
            if num == 2
                H(i + 1) = 0.5 + 0.5*cos(pi*(omega(i + 1) - wc)/transition_width);
            end
            break
        end
    end
    for i = length(omega):-1:1
         if  omega(i) > wc && omega(i) < (2*pi - wc)
            H(i) = 0.5 + 0.5*cos(pi*((2*pi - wc) - omega(i))/transition_width);
            if num == 2
                H(i-1) = 0.5 + 0.5*cos(pi*((2*pi - wc) - omega(i - 1))/transition_width);
            end
            break
         end
    end
    
    h = ifft(H);
    h = fftshift(h);
    
    % 显示频率响应
    figure;
    freqz(h);
    title(['实际频率响应 (N = ', num2str(N), ', 过渡点数 = ', num2str(num), ')']);
    grid on;
end