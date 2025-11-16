// C++ Standard Library Headers (C++11/14/17)
#include <algorithm>     // Algorithms
#include <any>           // Type-safe container for single values (C++17)
#include <array>         // Fixed-size arrays
#include <atomic>        // Atomic operations
#include <bitset>        // Bitset container
#include <charconv>      // Low-level character conversions (C++17)
#include <chrono>        // Time utilities
#include <codecvt>       // Code conversion facets (deprecated in C++17)
#include <complex>       // Complex numbers
#include <condition_variable> // Condition variables
#include <deque>         // Double-ended queue
#include <exception>     // Exception handling
#include <execution>     // Parallel execution policies (C++17)
#include <filesystem>    // Filesystem operations (C++17)
#include <forward_list>  // Singly-linked list
#include <fstream>       // File I/O
#include <functional>    // Function objects
#include <future>        // Async operations
#include <initializer_list> // Initializer list support
#include <iomanip>       // I/O manipulators
#include <ios>           // Base I/O classes
#include <iosfwd>        // Forward declarations for I/O
#include <iostream>      // Console I/O
#include <istream>       // Input stream
#include <iterator>      // Iterators
#include <limits>        // Numeric limits
#include <list>          // Doubly linked list
#include <locale>        // Localization
#include <map>           // Associative containers
#include <memory>        // Smart pointers
#include <memory_resource> // Polymorphic allocators (C++17)
#include <mutex>         // Mutex for thread safety
#include <new>           // Dynamic memory
#include <numeric>       // Numeric operations
#include <optional>      // Optional values (C++17)
#include <ostream>       // Output stream
#include <queue>         // Queue container
#include <random>        // Random number generation
#include <ratio>         // Compile-time rational arithmetic
#include <regex>         // Regular expressions
#include <scoped_allocator> // Scoped allocator adaptor
#include <set>           // Set container
#include <shared_mutex>  // Shared mutex
#include <sstream>       // String streams
#include <stack>         // Stack container
#include <stdexcept>     // Standard exceptions
#include <streambuf>     // Stream buffer
#include <string>        // String handling
#include <string_view>   // Non-owning string view (C++17)
#include <system_error>  // System error support
#include <thread>        // Threading
#include <tuple>         // Tuples
#include <type_traits>   // Type traits
#include <typeindex>     // Type index wrapper
#include <typeinfo>      // Type information
#include <unordered_map> // Hash map
#include <unordered_set> // Hash set
#include <utility>       // Pair and utility functions
#include <valarray>      // Value arrays
#include <variant>       // Type-safe union (C++17)
#include <vector>        // Dynamic arrays

// C++20 Headers (requires -std=c++20)
#if __cplusplus >= 202002L
#include <barrier>       // Barrier synchronization primitive
#include <bit>           // Bit manipulation utilities
#include <compare>       // Three-way comparison
#include <concepts>      // Constraints and concepts
#include <coroutine>     // Coroutine support
#include <format>        // Text formatting library
#include <latch>         // Latch synchronization primitive
#include <numbers>       // Mathematical constants
#include <ranges>        // Range algorithms and views
#include <semaphore>     // Semaphore synchronization primitive
#include <source_location> // Source code location
#include <span>          // Non-owning view of contiguous sequence
#include <stop_token>    // Stop tokens for threads
#include <syncstream>    // Synchronized output streams
#include <version>       // Standard library version info
#endif

// C++23 Headers (requires -std=c++23)
#if __cplusplus >= 202302L
#include <expected>      // Expected value or error
#include <flat_map>      // Flat map container adaptor
#include <flat_set>      // Flat set container adaptor
#include <print>         // Formatted output
#include <spanstream>    // Span-based streams
#include <stacktrace>    // Stack trace library
// Note: <mdspan>, <generator>, <stdfloat> not yet widely available in all compilers
#endif

// C Standard Library Headers (C++ versions)
#include <cassert>       // Assertions
#include <cctype>        // Character handling
#include <cerrno>        // Error numbers
#include <cfenv>         // Floating-point environment
#include <cfloat>        // Floating-point limits
#include <cinttypes>     // Integer types
#include <ciso646>       // Alternative operators
#include <climits>       // Integer limits
#include <clocale>       // C localization
#include <cmath>         // Math functions
#include <csetjmp>       // Non-local jumps
#include <csignal>       // Signal handling
#include <cstdarg>       // Variable arguments
#include <cstddef>       // Standard definitions
#include <cstdint>       // Integer types
#include <cstdio>        // C I/O
#include <cstdlib>       // C standard library
#include <cstring>       // C string functions
#include <ctime>         // C time functions
#include <cuchar>        // Unicode character utilities
#include <cwchar>        // Wide character utilities
#include <cwctype>       // Wide character classification

int main() {
    std::cout << "C++ Standard Library Comprehensive Showcase" << std::endl;
    
    // Suppress unused variable warnings - variables are intentionally unused
    #pragma GCC diagnostic push
    #pragma GCC diagnostic ignored "-Wunused-variable"
    #pragma GCC diagnostic ignored "-Wunused-but-set-variable"
    #pragma GCC diagnostic ignored "-Wformat-zero-length"
    #pragma GCC diagnostic ignored "-Wunused-local-typedefs"
    
    // <algorithm> - Return the larger of two values (5)
    int maxVal = std::max(5, 3);
    
    // <any> - Create a type-safe container holding integer 42
    std::any a = 42;
    
    // <array> - Create a fixed-size array with 3 elements
    std::array<int, 3> arr = {1, 2, 3};
    
    // <atomic> - Create an atomic integer initialized to 0
    std::atomic<int> atom(0);
    
    // <bitset> - Create an 8-bit bitset representing 42 (00101010)
    std::bitset<8> bits(42);
    
    // <charconv> - Convert integer to string (C++17)
    char buf[10];
    std::to_chars(buf, buf + 10, 42);
    
    // <chrono> - Get the current system time point
    auto now = std::chrono::system_clock::now();
    
    // <codecvt> - Create a UTF-8 codec for wide characters (deprecated C++17)
    std::codecvt_utf8<wchar_t> codec;
    
    // <complex> - Create a complex number (1.0 + 2.0i)
    std::complex<double> c(1.0, 2.0);
    
    // <condition_variable> - Create a condition variable for thread synchronization
    std::condition_variable cv;
    
    // <deque> - Create an empty double-ended queue
    std::deque<int> dq;
    
    // <exception> - Get the count of uncaught exceptions (0)
    int uncaught = std::uncaught_exceptions();
    
    // <execution> - Define parallel execution policy (C++17)
    auto exec_policy = std::execution::seq;
    
    // <filesystem> - Create a filesystem path representing current directory
    std::filesystem::path p(".");
    
    // <forward_list> - Create an empty singly-linked list
    std::forward_list<int> fl;
    
    // <fstream> - Create an input file stream (not opened)
    std::ifstream file;
    
    // <functional> - Create a function wrapper for a lambda that returns its input
    std::function<int(int)> f = [](int x) { return x; };
    
    // <future> - Create a promise object for async communication
    std::promise<int> prom;
    
    // <initializer_list> - Create an initializer list with values {1, 2, 3}
    std::initializer_list<int> il = {1, 2, 3};
    
    // <iomanip> - Create a stream manipulator for width of 10 characters
    auto width = std::setw(10);
    
    // <ios> - Get the decimal formatting flag
    std::ios_base::fmtflags flags = std::ios_base::dec;
    
    // <iosfwd> - Provides forward declarations (used implicitly)
    // Used implicitly for forward declarations
    
    // <iostream> - Print an empty string to standard output
    std::cout << "";
    
    // <istream> - Get a pointer to the standard input stream
    std::istream* is = &std::cin;
    
    // <iterator> - Calculate distance between iterators (0 for empty vector)
    std::vector<int> v;
    auto dist = std::distance(v.begin(), v.end());
    
    // <limits> - Get the maximum value for int type (2147483647)
    int maxInt = std::numeric_limits<int>::max();
    
    // <list> - Create an empty doubly-linked list
    std::list<int> lst;
    
    // <locale> - Get the classic "C" locale
    std::locale loc = std::locale::classic();
    
    // <map> - Create an empty ordered map
    std::map<int, int> m;
    
    // <memory> - Create a unique pointer managing integer 42
    auto ptr = std::make_unique<int>(42);
    
    // <memory_resource> - Create a monotonic buffer resource allocator
    std::pmr::monotonic_buffer_resource mbr;
    
    // <mutex> - Create a mutual exclusion lock
    std::mutex mtx;
    
    // <new> - Allocate integer with non-throwing new, then delete it
    int* allocated = new(std::nothrow) int;
    delete allocated;
    
    // <numeric> - Sum all elements in range (0 for empty vector)
    int sum = std::accumulate(v.begin(), v.end(), 0);
    
    // <optional> - Create an optional containing integer 42
    std::optional<int> opt = 42;
    
    // <ostream> - Get a pointer to the standard output stream
    std::ostream* os = &std::cout;
    
    // <queue> - Create an empty FIFO queue
    std::queue<int> q;
    
    // <random> - Create a non-deterministic random number generator
    std::random_device rd;
    
    // <ratio> - Define a compile-time rational number (1/2)
    using my_ratio = std::ratio<1, 2>;
    
    // <regex> - Create a regular expression matching one or more digits
    std::regex re("\\d+");
    
    // <scoped_allocator> - Create a scoped allocator adaptor
    std::scoped_allocator_adaptor<std::allocator<int>> sa;
    
    // <set> - Create an empty ordered set
    std::set<int> st;
    
    // <shared_mutex> - Create a shared mutex for reader-writer locks
    std::shared_mutex smtx;
    
    // <sstream> - Create a string stream for in-memory I/O
    std::stringstream ss;
    
    // <stack> - Create an empty LIFO stack
    std::stack<int> stk;
    
    // <stdexcept> - Create a runtime error exception object (not thrown)
    std::runtime_error err("error");
    
    // <streambuf> - Get the stream buffer from cout
    std::streambuf* sb = std::cout.rdbuf();
    
    // <string> - Create a string with value "test"
    std::string s = "test";
    
    // <string_view> - Create a non-owning string view of "view"
    std::string_view sv = "view";
    
    // <system_error> - Create an empty error code object
    std::error_code ec;
    
    // <thread> - Get the number of hardware threads available
    unsigned int cores = std::thread::hardware_concurrency();
    
    // <tuple> - Create a tuple holding (1, 2.0, "three")
    auto t = std::make_tuple(1, 2.0, "three");
    
    // <type_traits> - Check if int is an integral type (true)
    bool is_int = std::is_integral<int>::value;
    
    // <typeindex> - Create a type index wrapper for int type
    std::type_index ti(typeid(int));
    
    // <typeinfo> - Get the type information for int type
    const std::type_info& tinfo = typeid(int);
    
    // <unordered_map> - Create an empty hash map
    std::unordered_map<int, int> um;
    
    // <unordered_set> - Create an empty hash set
    std::unordered_set<int> us;
    
    // <utility> - Create a pair holding (1, 2)
    auto pair = std::make_pair(1, 2);
    
    // <valarray> - Create a value array of size 5
    std::valarray<int> va(5);
    
    // <variant> - Create a variant that can hold int or double, storing 42
    std::variant<int, double> var = 42;
    
    // <vector> - Create an empty dynamic array
    std::vector<int> vec;
    
    // C++20 Features
    #if __cplusplus >= 202002L
    
    // <barrier> - Create a barrier for synchronizing threads
    std::barrier bar(1);
    
    // <bit> - Count leading zeros in binary representation
    int leading_zeros = std::countl_zero(8u);
    
    // <compare> - Three-way comparison result
    auto cmp_result = 5 <=> 3;
    
    // <concepts> - Check if type satisfies integral concept
    bool is_integral_concept = std::integral<int>;
    
    // <coroutine> - Coroutine handle (requires coroutine definition)
    // std::coroutine_handle<> coro;
    
    // <format> - Format a string with arguments
    std::string formatted = std::format("Value: {}", 42);
    
    // <latch> - Create a latch for one-time synchronization
    std::latch lch(1);
    
    // <numbers> - Get the mathematical constant pi
    double pi = std::numbers::pi;
    
    // <ranges> - Create an empty range view
    auto range_view = std::views::empty<int>;
    
    // <semaphore> - Create a counting semaphore
    std::counting_semaphore<1> sem(1);
    
    // <source_location> - Get current source location
    auto location = std::source_location::current();
    
    // <span> - Create a span over array
    std::span<const int> sp(arr);
    
    // <stop_token> - Create a stop source for thread cancellation
    std::stop_source stop_src;
    
    // <syncstream> - Create a synchronized output stream
    std::osyncstream synced_out(std::cout);
    
    // <version> - Contains library version macros (implicit usage)
    // Used for checking feature test macros
    
    #endif
    
    // C++23 Features
    #if __cplusplus >= 202302L
    
    // <expected> - Create an expected value (not an error)
    std::expected<int, std::string> exp_val = 42;
    
    // <flat_map> - Create a flat map (container adaptor)
    std::flat_map<int, int> fmap;
    
    // <flat_set> - Create a flat set (container adaptor)
    std::flat_set<int> fset;
    
    // <print> - Print formatted output to stdout (requires additional linker support)
    // std::print("");
    
    // <spanstream> - Create a span-based output stream
    char span_buf[64] = {};
    std::span<char> buf_span(span_buf);
    std::ospanstream span_stream{buf_span};
    
    // <stacktrace> - Get current stack trace (requires additional linker support)
    // auto trace = std::stacktrace::current();
    
    #endif
    
    // C Standard Library Headers
    
    // <cassert> - Provides assert macro (not used to avoid program abort)
    // assert(true);
    
    // <cctype> - Check if '5' is a digit character (true)
    bool isDigit = std::isdigit('5');
    
    // <cerrno> - Get the error number from last operation
    int error = errno;
    
    // <cfenv> - Get the current floating-point rounding mode
    int rounding = std::fegetround();
    
    // <cfloat> - Get the maximum value for double type
    double dbl_max = DBL_MAX;
    
    // <cinttypes> - Perform integer division 10/3, returning quotient and remainder
    std::imaxdiv_t result = std::imaxdiv(10, 3);
    
    // <ciso646> - Provides alternative operator keywords (implicit usage)
    // Used for alternative operator keywords
    
    // <climits> - Get the maximum value for int type
    int int_max = INT_MAX;
    
    // <clocale> - Query the current locale (returns current locale string)
    char* locale_str = std::setlocale(LC_ALL, nullptr);
    
    // <cmath> - Calculate the square root of 16.0 (returns 4.0)
    double sqrtVal = std::sqrt(16.0);
    
    // <csetjmp> - Provides non-local jump facilities (not used)
    // std::jmp_buf buf;
    
    // <csignal> - Provides signal handling (not used)
    // std::signal(SIGINT, nullptr);
    
    // <cstdarg> - Provides variadic function support (requires variadic function)
    // va_list args;
    
    // <cstddef> - Get the size of int type in bytes
    std::size_t sz = sizeof(int);
    
    // <cstdint> - Create a 32-bit signed integer with value 42
    std::int32_t i32 = 42;
    
    // <cstdio> - Print an empty string using C-style printf
    std::printf("");
    
    // <cstdlib> - Generate a pseudo-random number
    int randNum = std::rand();
    
    // <cstring> - Get the length of C-string "hello" (returns 5)
    size_t len = std::strlen("hello");
    
    // <ctime> - Get the current calendar time as time_t
    std::time_t currentTime = std::time(nullptr);
    
    // <cuchar> - Provides Unicode character utilities (requires proper setup)
    // char16_t c16; std::mbrtoc16(&c16, "a", 1, nullptr);
    
    // <cwchar> - Get the length of wide string L"wide" (returns 4)
    size_t wlen = std::wcslen(L"wide");
    
    // <cwctype> - Check if wide character L'5' is a digit (true)
    bool isWideDigit = std::iswdigit(L'5');
    
    #pragma GCC diagnostic pop
    
    std::cout << "\nShowcase complete! Compiled with C++ standard: " 
              << __cplusplus << std::endl;
    
    return 0;
}
