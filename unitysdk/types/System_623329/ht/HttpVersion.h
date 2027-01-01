#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPVERSION_CCTOR_OFFSET UNITYSDK_OFFSET(0x21206FC0)

namespace System::Net {
namespace offsets {
struct HttpVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Version10 = 0x437A0u;
    static constexpr ::std::uint32_t kStatic_Version11 = 0x437A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21206FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpVersion_TypeDefinitionIndex = 2739u;
#pragma pack(push, 1)
class HttpVersion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Version** StaticGet_Version10() noexcept {
        return reinterpret_cast<::System::Version**>(::Il2CppClass::GetStaticFieldFromIndex(HttpVersion_TypeDefinitionIndex, 0x437A0u));
    }
    [[nodiscard]] static ::System::Version** StaticGet_Version11() noexcept {
        return reinterpret_cast<::System::Version**>(::Il2CppClass::GetStaticFieldFromIndex(HttpVersion_TypeDefinitionIndex, 0x437A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21206FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPVERSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPVERSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpVersion) == 0x10, "HttpVersion size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
