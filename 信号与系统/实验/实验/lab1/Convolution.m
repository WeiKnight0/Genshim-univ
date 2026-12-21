x1=[1,2,3,4,5,6,7,8,9,10];
h1=[1,1];
y1=my_cov(x1,h1);

x2=[1,2,3,9,4,5,6,0,7,8];
h2=[-1,2,-1];
y2=my_cov(x2,h2);

x3=[1,2,3,4,5,6,7,8,9,10];
h3=[1,2,3,4,5,6,7,8,9,10];
y3=my_cov(x3,h3);

figure;
subplot(3,1,1);
t1=0:length(y1)-1;
stem(t1,y1,'filled');
disp(y1)

figure;
subplot(3,1,2);
t2=0:length(y2)-1;
stem(t2,y2,'filled');
disp(y2)

figure;
subplot(3,1,3);
t3=0:length(y3)-1;
stem(t3,y3,'filled');
disp(y3)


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