#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_BACKGROUNDSWITCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE48F90)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_BACKGROUNDSWITCHCONFIG_KBCBDMMJIEL_OFFSET UNITYSDK_OFFSET(0xFE48920)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50581u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartTime = 0x10u;
    static constexpr ::std::size_t kField_BackgroundColor = 0x18u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x28u;
    static constexpr ::std::size_t kField_TexturePath = 0x30u;
    static constexpr ::std::size_t kField_TexturePathMale = 0x38u;
    static constexpr ::std::size_t kField_TexturePathFemale = 0x40u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x48u;
    static constexpr ::std::size_t kField_m_IsNotFirst = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE48F90u;
    static constexpr ::std::uintptr_t kRva_KBCBDMMJIEL = 0xFE48920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig_TypeDefinitionIndex = 50581u;
#pragma pack(push, 1)
class VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig : public ::Il2CppObject {
public:
    ::System::Double StartTime; // 0x10
    ::UnityEngine::Color BackgroundColor; // 0x18
    ::System::Boolean IsPlayerInvolved; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* TexturePath; // 0x30
    ::System::String* TexturePathMale; // 0x38
    ::System::String* TexturePathFemale; // 0x40
    ::System::Single FadeInDuration; // 0x48
    ::System::Boolean m_IsNotFirst; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE48F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_BACKGROUNDSWITCHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_BACKGROUNDSWITCHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCBDMMJIEL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KBCBDMMJIEL { static constexpr ::std::uintptr_t rva = 0xFE48920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCBDMMJIEL"; using Fn = Fn_KBCBDMMJIEL; };
    ::System::String* KBCBDMMJIEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_BACKGROUNDSWITCHCONFIG_KBCBDMMJIEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_BACKGROUNDSWITCHCONFIG_KBCBDMMJIEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig) == 0x50, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig size mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, StartTime) == 0x10, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.StartTime offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, BackgroundColor) == 0x18, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.BackgroundColor offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, IsPlayerInvolved) == 0x28, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.IsPlayerInvolved offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, TexturePath) == 0x30, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.TexturePath offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, TexturePathMale) == 0x38, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.TexturePathMale offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, TexturePathFemale) == 0x40, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.TexturePathFemale offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, FadeInDuration) == 0x48, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.FadeInDuration offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig, m_IsNotFirst) == 0x4C, "VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig.m_IsNotFirst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
