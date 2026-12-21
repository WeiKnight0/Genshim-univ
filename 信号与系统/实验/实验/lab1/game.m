game_x=[1,1,1];
game_h=[5,4,3,2,1];

game_y=my_cov(game_x,game_h);
game_sum=zeros(1,length(game_y));
for i=1:length(game_y)
    if i==1
        game_sum(i)=game_y(i);
    else
        game_sum(i)=game_sum(i-1)+game_y(i);
    end
end
        

disp(game_sum)

%绘制折线图
plot(game_sum,'-o')
grid on

function y=my_cov(x,h)
    x_l=length(x);
    h_l=length(h);
   
    y=zeros(1,x_l+h_l-1);
    for i=1:length(y)
        %计算卷积
        for k=1:i
            if k>x_l
                x_=0;
            else
                x_=x(k);
            end
            if i-k+1>h_l
               h_=0;
            else
               h_=h(i-k+1);
            end
            y(i)=y(i)+x_*h_;
        end
    end
end
