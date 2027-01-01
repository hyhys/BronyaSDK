#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_CCTOR_OFFSET UNITYSDK_OFFSET(0x21002A60)
#define SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x210029B0)

namespace System::Net::Http::Headers {
namespace offsets {
struct Parser__MD5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ToString = 0x590C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21002A60u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x210029B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser__MD5_TypeDefinitionIndex = 3816u;
#pragma pack(push, 1)
class Parser__MD5 : public ::Il2CppObject {
public:
    using u_u_c = ::System::Net::Http::Headers::Parser__MD5__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ToString() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__MD5_TypeDefinitionIndex, 0x590C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21002A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x210029B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::Il2CppArray<::System::Byte>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser__MD5) == 0x10, "Parser__MD5 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
