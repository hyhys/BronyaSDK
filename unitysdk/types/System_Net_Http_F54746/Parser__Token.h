#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_PARSER_TOKEN_CHECK_OFFSET UNITYSDK_OFFSET(0x20FFE050)
#define SYSTEM_NET_HTTP_HEADERS_PARSER_TOKEN_TRYCHECK_OFFSET UNITYSDK_OFFSET(0x20FFE110)

namespace System::Net::Http::Headers {
namespace offsets {
struct Parser__Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Check = 0x20FFE050u;
    static constexpr ::std::uintptr_t kRva_TryCheck = 0x20FFE110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser__Token_TypeDefinitionIndex = 3809u;
#pragma pack(push, 1)
class Parser__Token : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Check = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0x20FFE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    static ::System::Void Check(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_PARSER_TOKEN_CHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_PARSER_TOKEN_CHECK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCheck = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryCheck { static constexpr ::std::uintptr_t rva = 0x20FFE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCheck"; using Fn = Fn_TryCheck; };
    static ::System::Boolean TryCheck(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_PARSER_TOKEN_TRYCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_PARSER_TOKEN_TRYCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser__Token) == 0x10, "Parser__Token size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
