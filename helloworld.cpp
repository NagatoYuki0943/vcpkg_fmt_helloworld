#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <chrono>
#include <fmt/format.h>
#include <fmt/ranges.h>
#include <fmt/chrono.h>
#include <fmt/os.h>
#include <fmt/color.h>

int main()
{
    // 格式化
    std::string s = fmt::format("The answer is {}.", 42);
    fmt::println("{}", s);
    // The answer is 42.

    // 打印
    fmt::print("Hello, {}! The answer is {}.\n", "World", 42);
    // Hello, World! The answer is 42.

    // 打印行
    fmt::println("I'd rather be {1} than {0}.", "right", "happy");
    // I'd rather be happy than right.

    // 打印时间
    auto now = std::chrono::system_clock::now();
    fmt::println("Date and time: {}", now);
    fmt::println("Time: {:%H:%M}", now);
    // Date and time: 2026-04-14 08:55:53.2896656
    // Time: 08:55

    // 打印容器
    std::vector<int> v = {10, 20, 30};
    fmt::println("Vector: {}", v);
    // Vector: [10, 20, 30]

    // 使用 " | " 作为分隔符
    fmt::print("自定义分隔: {}\n", fmt::join(v, " | "));
    // 输出: 自定义分隔: 10 | 20 | 30

    // 甚至可以结合更复杂的格式控制，比如输出为十六进制：
    fmt::print("十六进制: {:02x}\n", fmt::join(v, ", "));
    // 输出: 十六进制: 0a, 14, 1e

    std::map<std::string, int> m = {{"one", 1}, {"two", 2}};
    fmt::println("Map: {}", m);
    // Map: {"one": 1, "two": 2}

    // 写文件
    auto out = fmt::output_file("guide.txt");
    out.print("Don't {}", "Panic");
    // 会在 guide.txt 文件中写入 Don't Panic

    // 颜色
    fmt::print(fg(fmt::color::crimson) | fmt::emphasis::bold,
               "Hello, {}!\n", "world");
    fmt::print(fg(fmt::color::floral_white) | bg(fmt::color::slate_gray) |
                   fmt::emphasis::underline,
               "Olá, {}!\n", "Mundo");
    fmt::print(fg(fmt::color::steel_blue) | fmt::emphasis::italic,
               "你好{}！\n", "世界");

    return 0;
}
