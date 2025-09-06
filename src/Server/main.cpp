#include <httplib.h>
#include <iostream>

int main(){
	httplib::Server svr;
	svr.Get("/hello", [](const httplib::Request& req, httplib::Response& res){
	    res.set_content("<h1>Hello World</h1>", "text/html");
	});

	std::cout << "playease server has launched in port 8000" << std::endl;
	svr.listen("localhost", 8000);

	return 0;
}
