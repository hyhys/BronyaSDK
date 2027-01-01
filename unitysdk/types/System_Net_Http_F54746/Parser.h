#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Http::Headers {
namespace offsets {
struct Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser_TypeDefinitionIndex = 3808u;
#pragma pack(push, 1)
class Parser : public ::Il2CppObject {
public:
    using Token = ::System::Net::Http::Headers::Parser__Token;
    using DateTime = ::System::Net::Http::Headers::Parser__DateTime;
    using EmailAddress = ::System::Net::Http::Headers::Parser__EmailAddress;
    using Host = ::System::Net::Http::Headers::Parser__Host;
    using Int = ::System::Net::Http::Headers::Parser__Int;
    using Long = ::System::Net::Http::Headers::Parser__Long;
    using MD5 = ::System::Net::Http::Headers::Parser__MD5;
    using TimeSpanSeconds = ::System::Net::Http::Headers::Parser__TimeSpanSeconds;
    using Uri = ::System::Net::Http::Headers::Parser__Uri;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser) == 0x10, "Parser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
