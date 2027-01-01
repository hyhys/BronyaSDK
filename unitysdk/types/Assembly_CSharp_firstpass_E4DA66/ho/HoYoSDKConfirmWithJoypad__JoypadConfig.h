#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_JOYPADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B8120)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKConfirmWithJoypad__JoypadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_set_joypad_enable = 0x10u;
    static constexpr ::std::size_t kField_set_joypad_type = 0x18u;
    static constexpr ::std::size_t kField_set_joypad_exchange = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B8120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKConfirmWithJoypad__JoypadConfig_TypeDefinitionIndex = 48624u;
#pragma pack(push, 1)
class HoYoSDKConfirmWithJoypad__JoypadConfig : public ::Il2CppObject {
public:
    ::System::Boolean set_joypad_enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* set_joypad_type; // 0x18
    ::System::Boolean set_joypad_exchange; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_JOYPADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_JOYPADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKConfirmWithJoypad__JoypadConfig) == 0x28, "HoYoSDKConfirmWithJoypad__JoypadConfig size mismatch");
static_assert(offsetof(HoYoSDKConfirmWithJoypad__JoypadConfig, set_joypad_enable) == 0x10, "HoYoSDKConfirmWithJoypad__JoypadConfig.set_joypad_enable offset mismatch");
static_assert(offsetof(HoYoSDKConfirmWithJoypad__JoypadConfig, set_joypad_type) == 0x18, "HoYoSDKConfirmWithJoypad__JoypadConfig.set_joypad_type offset mismatch");
static_assert(offsetof(HoYoSDKConfirmWithJoypad__JoypadConfig, set_joypad_exchange) == 0x20, "HoYoSDKConfirmWithJoypad__JoypadConfig.set_joypad_exchange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
