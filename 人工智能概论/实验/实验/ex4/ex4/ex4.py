from llama_cpp import Llama
from nltk.translate.bleu_score import corpus_bleu, SmoothingFunction

'''
XXX ex4
'''

# 创建./result.txt，并清空内容
with open('./result.txt','w') as f:
    pass
# 重写print
_print=print
def myPrint(*args,**kwargs):
    _print(*args,**kwargs)
    with open('./result.txt','a') as f:
        _print(*args,**kwargs,file=f)
print=myPrint

llm = Llama(model_path=\
            "./qwen2.5-3b-instruct-abliterated-q4_k_m.gguf", \
            verbose=False,)# 部署大模型

prompt = "Where is Southeast University located?"
output = llm.create_chat_completion(
    messages=[{
        "role": "user",
        "content": prompt
    }],
    max_tokens=200,
    stream=False,
)
answer = output["choices"][0]["message"]["content"]
print(answer)

'''
翻译
'''
print('='*50+'\n')
def translate(english_sentence):
    instruntion = "please translate the following english sentence to chinese"

    output = llm.create_chat_completion(
        messages=[{
            "role": "user",
            "content": instruntion+" "+english_sentence
        }],
        max_tokens=200,
        stream=False,
    )
    answer = output["choices"][0]["message"]["content"]
    return answer

chinese_dev_list = []
english_dev_list = []
with open("./dev.txt","r",encoding='utf-8') as f:
    for line in f.readlines():
        english,chinese = line.strip().split("\t")
        chinese_dev_list.append(chinese)
        english_dev_list.append(english)

references = []
candidates = []
for i in range(10):
    e_s = english_dev_list[i]
    c_s = chinese_dev_list[i]
    answer = translate(e_s)
    references.append([c_s])
    candidates.append(answer)
    print('reference:', c_s)
    print('candidate:', answer)
    
smoothie = SmoothingFunction().method1
corpus_score = corpus_bleu(
    references,
    candidates,
    smoothing_function=smoothie
)
print(corpus_score)

'''
其他提示词
'''
print('='*50+'\n')
prompt = "Write a poem about autumn"
output = llm.create_chat_completion(
    messages=[{
        "role": "user",
        "content": prompt
    }],
    max_tokens=200,
    stream=False,
)
answer = output["choices"][0]["message"]["content"]
print(answer)

print('='*50+'\n')
prompt = "Describe a main character for a fantasy story in Chinese"
output = llm.create_chat_completion(
    messages=[{
        "role": "user",
        "content": prompt
    }],
    max_tokens=200,
    stream=False,
)
answer = output["choices"][0]["message"]["content"]
print(answer)

print('='*50+'\n')
# 测试中文
prompt = "描述科幻小说的主要角色的特征"
output = llm.create_chat_completion(
    messages=[{
        "role": "user",
        "content": prompt
    }],
    max_tokens=200,
    stream=False,
)
answer = output["choices"][0]["message"]["content"]
print(answer)

print('='*50+'\n')
prompt = "How to calculate x^2+9=-16? In the Complex field"
output = llm.create_chat_completion(
    messages=[{
        "role": "user",
        "content": prompt
    }],
    max_tokens=200,
    stream=False,
)
answer = output["choices"][0]["message"]["content"]
print(answer)

print('='*50+'\n')
# 故意给出的无意义prompt
prompt = "nwevchfejv;qjfqsjc;ascnqvqvjnvjd!"
output = llm.create_chat_completion(
    messages=[{
        "role": "user",
        "content": prompt
    }],
    max_tokens=200,
    stream=False,
)
answer = output["choices"][0]["message"]["content"]
print(answer)