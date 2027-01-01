#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXAUTHTOKENEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF113C0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxAuthTokenExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8749u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_signature = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF113C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxAuthTokenExtension_TypeDefinitionIndex = 8749u;
#pragma pack(push, 1)
class XboxAuthTokenExtension : public ::Il2CppObject {
public:
    ::System::String* signature; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF113C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXAUTHTOKENEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXAUTHTOKENEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxAuthTokenExtension) == 0x18, "XboxAuthTokenExtension size mismatch");
static_assert(offsetof(XboxAuthTokenExtension, signature) == 0x10, "XboxAuthTokenExtension.signature offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
