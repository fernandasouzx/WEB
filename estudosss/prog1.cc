#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <ctime>
using namespace std;


class Pessoa{
    private:
        string nome;
        int idade;
        string cidade;
        string estado;
        int year;
    public:
      Pessoa(const string name, int id, string city, string state, int ano): nome(name),idade(id), cidade(city), estado(state), year(ano){}

    string getDadosFormatados()const {
        time_t t =time(nullptr);
        tm *const pTInfo =localtime(&t);
        int year << 1900 + pTInfo->tm_year;
        int nascimento = year - idade;
        return "Nome: " + nome + ", Idade: " + to_string(idade) + ", Cidade: " + cidade + "-" + estado + "Ano de nascimento: " + to_string(nascimento);

    }

};

int main(){

    //vetor para armazenar os objetos de da classe PESSOA
    vector<Pessoa> pessoas;
    
    ifstream arqEntrada("dados.txt"); //abrindo o arquivo de entrada ("dados.txt")
    if(!arqEntrada){
        cerr << "Erro ao abrir o arquivo de Entrada!"<< endl;
        return 1;
    }
  string linha;

  while(getline(arqEntrada, linha)){
    istringstream ss(linha);
    string nome;
    int idade;
    string cidade, estado;

    ss >> nome >> idade >> cidade >> estado;
    pessoas.emplace_back(nome,idade, cidade, estado);
  }
    arqEntrada.close();
    cout << "Dados lidos com sucesso" << endl;

    ofstream arquivoSaida("resultados.txt");
    if(!arquivoSaida){
        cerr << "Erro ao abrir o arquivo de Saida!"<< endl;
        return 1;
    }
    for (const auto Pessoa : pessoas){
        arquivoSaida << Pessoa.getDadosFormatados() <<endl;
    }
    arquivoSaida.close();
    cout << "Dados Gravados no arquivo formatado: resultados.txt" << endl;

}
