#include <iostream>
#include <string>
#include <vector>



class mem{
    public:
        char mem[8196] = {};
        int ptr = 0;
};
/*
explosion .
C0 ,
bum +
buum -
cabum [
kabum ]
boom >
ka-boom <
*/
enum lang{
    eof = -2,
    nn,
    soma,
    sub,
    lpi,
    lpe,
    ptrs,
    ptrm,
    in,
    out
};

lang read(std::string cmd){
    std::string cmdl[8] = {"bum", "buum", "cabum", "kabum", "boom", "ka-boom", "c0", "explosion"};
    for (int i = 0; i < 8; i++) {
        if(cmd == cmdl[i]) return (lang)i;
    }
    return nn;
}

std::vector<lang> sep(std::string cod){
    std::string cmd = "";
    std::vector<lang> ret;
    for (char c : cod) {
        if (c == ' ' || c == '\n' || c == '\0') {
            ret.push_back(read(cmd));
            cmd = "";
            continue;
        }
        cmd += c;
    }
    ret.push_back(eof);
    return ret;
}

void intep(std::string code){
    mem m;
    std::vector<lang> cmds = sep(code);
    for (int pc = 0; cmds[pc] != eof; pc++) {
        switch (cmds[pc]) {
            case soma:
                m.mem[m.ptr]++;
                break;
            case sub:
                m.mem[m.ptr]--;
                break;
            case ptrs:
                if(m.ptr >= 3000) m.ptr = 0;
                else m.ptr++;
                break;
            case ptrm:
                if(m.ptr <= 0) m.ptr = 3000;
                else m.ptr--;
                break;
            case out:
                std::cout<<m.mem[m.ptr];
                break;
            case in:
                std::cin>>m.mem[m.ptr];
                break;
            case lpi:
                if (m.mem[m.ptr] == 0) {
                    while (cmds[pc] != lpe) {
                        pc++; 
                    }
                    break;
                }
                break;
            case lpe:
                if(m.mem[m.ptr] != 0){
                    while (cmds[pc] != lpi) {
                        pc--;
                    }
                    break;
                }
                break;
            default:
                break;
        }
    }
    std::cout<<"\neof\n"<<std::endl;
}

int main(){
    while (true) {
        std::string cod;
        std::getline(std::cin, cod);
        intep(cod);
    }
}