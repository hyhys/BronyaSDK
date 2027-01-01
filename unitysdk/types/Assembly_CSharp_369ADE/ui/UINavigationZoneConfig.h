#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_UINAVIGATION_UINAVIGATIONZONECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3C610)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationZoneConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53912u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnterOnEnable = 0x10u;
    static constexpr ::std::size_t kField_EnterOnInControlButtonClick = 0x18u;
    static constexpr ::std::size_t kField_GamepadZone = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD3C610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationZoneConfig_TypeDefinitionIndex = 53912u;
#pragma pack(push, 1)
class UINavigationZoneConfig : public ::Il2CppObject {
public:
    ::System::Boolean EnterOnEnable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::Client::MonoInControlButton* EnterOnInControlButtonClick; // 0x18
    ::System::Boolean GamepadZone; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD3C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationZoneConfig) == 0x28, "UINavigationZoneConfig size mismatch");
static_assert(offsetof(UINavigationZoneConfig, EnterOnEnable) == 0x10, "UINavigationZoneConfig.EnterOnEnable offset mismatch");
static_assert(offsetof(UINavigationZoneConfig, EnterOnInControlButtonClick) == 0x18, "UINavigationZoneConfig.EnterOnInControlButtonClick offset mismatch");
static_assert(offsetof(UINavigationZoneConfig, GamepadZone) == 0x20, "UINavigationZoneConfig.GamepadZone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
