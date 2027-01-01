#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_PARSER_LONG_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x21002970)

namespace System::Net::Http::Headers {
namespace offsets {
struct Parser__Long_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x21002970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser__Long_TypeDefinitionIndex = 3815u;
#pragma pack(push, 1)
class Parser__Long : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x21002970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_PARSER_LONG_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_PARSER_LONG_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser__Long) == 0x10, "Parser__Long size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
