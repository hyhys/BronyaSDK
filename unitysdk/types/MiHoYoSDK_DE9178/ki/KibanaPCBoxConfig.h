#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ki/KibanaLogLevel.h"

#define MIHOYO_SDK_KIBANAPCBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4AA10)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaPCBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_modules = 0x18u;
    static constexpr ::std::size_t kField_level = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4AA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaPCBoxConfig_TypeDefinitionIndex = 7966u;
#pragma pack(push, 1)
class KibanaPCBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::System::String*>* modules; // 0x18
    ::MiHoYo::SDK::KibanaLogLevel level; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAPCBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAPCBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaPCBoxConfig) == 0x28, "KibanaPCBoxConfig size mismatch");
static_assert(offsetof(KibanaPCBoxConfig, enable) == 0x10, "KibanaPCBoxConfig.enable offset mismatch");
static_assert(offsetof(KibanaPCBoxConfig, modules) == 0x18, "KibanaPCBoxConfig.modules offset mismatch");
static_assert(offsetof(KibanaPCBoxConfig, level) == 0x20, "KibanaPCBoxConfig.level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
