#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SWITCHBASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB3680)

namespace MiHoYo::SDK {
namespace offsets {
struct SwitchBaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchBaseConfig_TypeDefinitionIndex = 7978u;
#pragma pack(push, 1)
class SwitchBaseConfig : public ::Il2CppObject {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SWITCHBASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SWITCHBASECONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchBaseConfig) == 0x18, "SwitchBaseConfig size mismatch");
static_assert(offsetof(SwitchBaseConfig, enable) == 0x10, "SwitchBaseConfig.enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
