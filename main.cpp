#include <iostream>
#include <string>
#include <limits>

using namespace std;

class Usuario
{

private:
	string nome;
	int contato;
	string email;
	string endereco;
	int identificacao;

public:
	Usuario(string nome, int contato, string email, string endereco, int identificacao)
	{
		this->nome = nome;
		this->contato = contato;
		this->email = email;
		this->endereco = endereco;
		this->identificacao = identificacao;
	}

	Usuario()
	{
		this->nome = "";
		this->contato = int();
		this->email = "";
		this->endereco = "";
		this->identificacao = int();
	}

	string getNome()
	{
		return this->nome;
	}
	void setNome(string nome)
	{
		this->nome = nome;
	}

	int getContato()
	{
		return this->contato;
	}
	void setContato(int contato)
	{
		this->contato = contato;
	}

	string getEmail()
	{
		return this->email;
	}
	void setEmail(string email)
	{
		this->email = email;
	}
	string getEndereco()
	{
		return this->endereco;
	}
	void setEndereco(string endereco)
	{
		this->endereco = endereco;
	}

	int getIdentificacao()
	{
		return this->identificacao;
	}
	void setIdentificacao(int identificacao)
	{
		this->identificacao = identificacao;
	}
};
class CadastroQuadra
{

private:
	string nomeQuadra;
	string modalidade;

public:
	CadastroQuadra(string nomeQuadra, string modalidade)
	{
		this->nomeQuadra = nomeQuadra;
		this->modalidade = modalidade;
	}

	CadastroQuadra(string nomeQuadra)
	{
		this->nomeQuadra = nomeQuadra;
	}

	CadastroQuadra()
	{
		this->nomeQuadra = "";
		this->modalidade = "";
	}

	string getNomeQuadra()
	{
		return this->nomeQuadra;
	}
	void setNomeQuadra(string nomeQuadra)
	{
		this->nomeQuadra = nomeQuadra;
	}

	string getModalidade()
	{
		return this->modalidade;
	}
	void setModalidade(string modalidade)
	{
		this->modalidade = modalidade;
	}

	virtual void exibirQuadra()
	{
		cout << "Nome Quadra: " << getNomeQuadra() << endl;
		cout << "Modalidede: " << getModalidade() << endl;
	}

	virtual void imprimeModalidade()
	{
		cout << "Nome Quadra: " << getNomeQuadra() << endl;
		cout << "Modalidede: " << getModalidade() << endl;
	}
};

class ReservaQuadra : public CadastroQuadra
{

private:
	int identificacao;
	string nomeCliente;
	string horario;

public:
	ReservaQuadra(string nomeQuadra, string nomeCliente, string horario) : CadastroQuadra(nomeQuadra)
	{
		this->nomeCliente = nomeCliente;
		this->horario = horario;
	}

	ReservaQuadra()
	{
		this->nomeCliente = "";
		this->horario = "";
	}

	string getNomeCliente()
	{
		return this->nomeCliente;
	}
	void setNomeCliente(string nomeCliente)
	{
		this->nomeCliente = nomeCliente;
	}

	string getHorario()
	{
		return this->horario;
	}
	void setHorario(string horario)
	{
		this->horario = horario;
	}

	void exibirQuadra() override
	{
		cout << "Nome Quadra: " << getNomeQuadra() << endl;
		cout << "Modalidede: " << getModalidade() << endl;
		cout << "Nome do cliente: " << getNomeCliente() << endl;
		cout << "Horario: " << getHorario() << endl;
	}
};

int main()
{
	int contato, identificacao, opcao, contUsuario = 0, memoriaQuadra = 0, memoriaReserva = 0, cancelReserv, escolhaReserva = 0, opcaoReserva = 0, escolhaReservaMemoria = 0;
	string nome, email, endereco, nomeQuadra, modalidade, nomeCliente, horario;

	// arrays:

	Usuario usuario;
	Usuario listaUsuario[100];

	CadastroQuadra quadra;
	CadastroQuadra listaQuadra[100];

	ReservaQuadra reserva;
	ReservaQuadra listaReserva[100];

	do
	{
		cout << "=============== Bem vindo!! ===============" << endl;
		cout << "OPCAO 1: Cadastrar usuario" << endl;
		cout << "OPCAO 2: Cadastrar quadra" << endl;
		cout << "OPCAO 3: Realizar reserva de quadra" << endl;
		cout << "OPCAO 4: Cancelar reserva de quadra" << endl;
		cout << "OPCAO 5: Listar quadras cadastradas" << endl;
		cout << "OPCAO 6: Listar as quadras por modalidade" << endl;
		cout << "OPCAO 7: Listar todas as reservas" << endl;
		cout << "OPCAO 8: Listar reservas de um usuario" << endl;
		cout << "OPCAO 9: Encerrar programa" << endl;
		cout << "===========================================" << endl;

		/* isso aqui foi uma resenha insana q eu fiz e tive q pesquisa afu e usar o gmeini pra ver como fazia
		basicamente serve pra não aceitar nada q n seja um INT, aí o programa n buga, tive que, por consequencia,
		inciar todos os CASE com um cin.ignore(), mas a principio não interferiu em nada e ficou zicao do baile,
		eu n quis fazer pra todo o resto do código pq a gente pede poucos INT, ent acho q fica bonitinho só aq
		como um extra tlg?
		BTW, ele utiliza uma biblioteca chamada <limits> */

		while (!(cin >> opcao))
		{

			cout << "Entrada inválida. Digite um número inteiro: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}


		switch (opcao)
		{
		case 1: // Cadastrar usuario
			cin.ignore();
			cout << "Digite o nome do usuario:" << endl;
			getline(cin, nome);
			cout << "Digite contato do usuario:" << endl;
			cin.ignore();
			cin >> contato;
			cin.ignore();
			cout << "Digite o email do usuario:" << endl;
			getline(cin, email);
			cout << "Digite o endereco do usuario:" << endl;
			getline(cin, endereco);
			cout << "Digite a identificacao do usuario:" << endl;
			cin >> identificacao;
			cin.ignore();

			usuario.setNome(nome);
			usuario.setContato(contato);
			usuario.setEmail(email);
			usuario.setEndereco(endereco);
			usuario.setIdentificacao(identificacao);

			listaUsuario[contUsuario] = usuario;
			contUsuario++;

			break;

		case 2: // Cadastrar quadra
			cin.ignore();
			cout << "Digite o nome da quadra: " << endl;
			getline(cin, nomeQuadra);

			cout << "Digite a modalidade do esporte: " << endl;
			getline(cin, modalidade);

			while (modalidade != "futebol" && modalidade != "volei") // isso aq faz q o codigo só aceite quando um dos dois for valido
			{

				cout << "Desculpe, so trabalhamos com quadras de futebol e volei no momento." << endl;
				cout << "Se voce digitou uma dessas opcoes, certifique-se que esteja escrito em letras minusculas e sem acentuacao" << endl;
				cout << "Digite novamente a modalidade: " << endl;
				getline(cin, modalidade);
			}

			quadra.setNomeQuadra(nomeQuadra);
			quadra.setModalidade(modalidade);

			listaQuadra[memoriaQuadra] = quadra;
			memoriaQuadra++;

			break;

		case 3: // Realizar reserva de quadra
			cin.ignore();
			if (memoriaQuadra == 0)
			{
				cout << "Nao ha quadras disponiveis para reserva." << endl;
				break;
			}
			else
			{
				cout << "Escolha o indice da quadra: " << endl;
				for (int i = 0; i < memoriaQuadra; i++)
				{

					cout << i << " ) " << endl;
					listaQuadra[i].imprimeModalidade();
					cout << endl;
				}
				cin >> escolhaReserva;
				cin.ignore();
				nomeQuadra = listaQuadra[escolhaReserva].getNomeQuadra();
				modalidade = listaQuadra[escolhaReserva].getModalidade();
				cout << "Digite o nome do cliente: " << endl;
				getline(cin, nomeCliente);
				cout << "Digite o horario da reserva (manha, tarde, noite): " << endl;
				getline(cin, horario);

				/* tive que tirar o negocio q prevenia marcar o mesmo horario, pq tava bugando,
				basicamente eu n tava conseguindo pegar o indice do horario e da lista ao mesmo tempo
				pq se tu loopa só pelo horario ele vai pegar só o último que foi digitado ou algo assim,
				se quiser eu posso enviar oq eu tinha feito antes pra tu ver se dá pra arrumar, tava quase
				fungando, eu só n tava conseguindo colocaro incremento direito no loop*/

				reserva.setNomeQuadra(nomeQuadra);
				reserva.setModalidade(modalidade);
				reserva.setNomeCliente(nomeCliente);
				reserva.setHorario(horario);

				listaReserva[memoriaReserva] = reserva;
				memoriaReserva++;
			}

			break;

		case 4: // Cancelar reserva de quadra
			cin.ignore();
			cout << "Qual reserva deseja cancelar? " << endl;
			for (int i = 0; i < memoriaReserva; i++)
			{
				cout << "------------------------------" << endl;
				cout << "Identificacao da reserva: " << i << endl;
				listaReserva[i].exibirQuadra();
			}
			cout << "----------------------------------------------------" << endl;
			cout << "Digite a identificao da reserva que deseja cancelar:" << endl;
			cin >> cancelReserv;
			cin.ignore();
			listaReserva[cancelReserv].setHorario("cancelado");
			listaReserva[cancelReserv].setModalidade("cancelado");
			listaReserva[cancelReserv].setNomeCliente("cancelado");
			listaReserva[cancelReserv].setNomeQuadra("cancelado");

			// achei mais fácil só trocar tudo pra cancelado, nada de erase nem nd tava fungando

			break;

		case 5: // Listar quadras cadastradas
			cin.ignore();
			for (int i = 0; i < memoriaQuadra; i++)
			{
				cout << "------------------------------" << endl;
				listaQuadra[i].exibirQuadra();
			}

			break;

		case 6: // Listar as quadras por modalidade
			cin.ignore();
			int elemento;

			cout << "Digite qual esporte visualizar" << endl;
			cout << "1 = futebol" << endl;
			cout << "2 = volei" << endl;

			cin >> elemento;

			if (elemento == 1)
			{
				for (int i = 0; i < memoriaQuadra; i++)
				{

					if (listaQuadra[i].getModalidade() == "futebol")
					{
						listaQuadra[i].imprimeModalidade();
					}
				}
			}
			else if (elemento == 2)
			{
				for (int i = 0; i < memoriaQuadra; i++)
				{
					if (listaQuadra[i].getModalidade() == "volei")
					{
						listaQuadra[i].imprimeModalidade();
					}
				}
			}

			else if (elemento != 1 && elemento != 2)
			{
				cout << "ERRO" << endl;
			};

			break;

		case 7: // Listar todas as reservas
			cin.ignore();
			for (int i = 0; i < memoriaReserva; i++)
			{
				cout << "------------------------------" << endl;
				cout << "Identificacao da reserva: " << i << endl;
				listaReserva[i].exibirQuadra();
			}
			if (memoriaReserva == 0)
			{
				cout << "Nao foram feitas reservas hoje." << endl;
			}

			break;

		case 8: // Listar reservas de um usuario
			cin.ignore();
			if (memoriaReserva > 0)
			{

				cout << "Qual nome de usuario vc deseja consultar? " << endl;
				for (int i = 0; i < memoriaReserva; i++)
				{
					cout << "Reserva numero " << i << ": " << listaReserva[i].getNomeCliente() << endl;
				}
				cin >> opcaoReserva;
				cin.ignore();
				listaReserva[opcaoReserva].exibirQuadra();
			}
			else
			{
				cout << "Nao ha reservas. " << endl;
			}

			break;

		case 9: // Encerrar programa
			cin.ignore();

			cout << "Aplicativo encerrado";

			break;

		default:
			cout << "Opcao invalida" << endl;
		}
	} while (opcao != 9);
}