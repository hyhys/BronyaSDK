#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOLWITHJOYPAD_JOYPADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB9BD0E0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKProtocolWithJoypad__JoypadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48639u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_joypad_enable = 0x10u;
    static constexpr ::std::size_t kField_joypad_type = 0x18u;
    static constexpr ::std::size_t kField_joypad_exchange = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9BD0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKProtocolWithJoypad__JoypadConfig_TypeDefinitionIndex = 48639u;
#pragma pack(push, 1)
class HoYoSDKProtocolWithJoypad__JoypadConfig : public ::Il2CppObject {
public:
    ::System::Boolean joypad_enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* joypad_type; // 0x18
    ::System::Boolean joypad_exchange; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9BD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOLWITHJOYPAD_JOYPADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOLWITHJOYPAD_JOYPADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKProtocolWithJoypad__JoypadConfig) == 0x28, "HoYoSDKProtocolWithJoypad__JoypadConfig size mismatch");
static_assert(offsetof(HoYoSDKProtocolWithJoypad__JoypadConfig, joypad_enable) == 0x10, "HoYoSDKProtocolWithJoypad__JoypadConfig.joypad_enable offset mismatch");
static_assert(offsetof(HoYoSDKProtocolWithJoypad__JoypadConfig, joypad_type) == 0x18, "HoYoSDKProtocolWithJoypad__JoypadConfig.joypad_type offset mismatch");
static_assert(offsetof(HoYoSDKProtocolWithJoypad__JoypadConfig, joypad_exchange) == 0x20, "HoYoSDKProtocolWithJoypad__JoypadConfig.joypad_exchange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
