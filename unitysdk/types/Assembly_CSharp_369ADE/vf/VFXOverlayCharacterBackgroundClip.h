#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vf/VFXOverlayCharacterBackgroundClip__Backgroun.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE48DF0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_EFFECTPREFAB_OFFSET UNITYSDK_OFFSET(0xFE48C20)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_SET_EFFECTPREFAB_OFFSET UNITYSDK_OFFSET(0xFE48C30)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_PARENTTRACK_OFFSET UNITYSDK_OFFSET(0xFE48C40)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_SET_PARENTTRACK_OFFSET UNITYSDK_OFFSET(0xFE48C50)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_ISSINGLEBACKGROUNDMODE_OFFSET UNITYSDK_OFFSET(0xFE48840)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_ISMULTIPLEBACKGROUNDMODE_OFFSET UNITYSDK_OFFSET(0xFE48C60)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_HASBACKGROUNDSWITCHLIST_OFFSET UNITYSDK_OFFSET(0xFE488C0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_KBCBDMMJIEL_OFFSET UNITYSDK_OFFSET(0xFE48850)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE48C70)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE48C80)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50579u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__effectPrefab_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_effectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_DestroyOnClipEnd = 0x30u;
    static constexpr ::std::size_t kField_UseEffectPluginFollow = 0x31u;
    static constexpr ::std::size_t kField__parentTrack_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_ImageMode = 0x40u;
    static constexpr ::std::size_t kField_BackgroundColor = 0x44u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x54u;
    static constexpr ::std::size_t kField_TexturePath = 0x58u;
    static constexpr ::std::size_t kField_TexturePathMale = 0x60u;
    static constexpr ::std::size_t kField_TexturePathFemale = 0x68u;
    static constexpr ::std::size_t kField_BackgroundSwitchList = 0x70u;
    static constexpr ::std::size_t kField_BackgroundAspect = 0x78u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x80u;
    static constexpr ::std::size_t kField_FadeInCurve = 0x88u;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x90u;
    static constexpr ::std::size_t kField_FadeOutCurve = 0x98u;
    static constexpr ::std::size_t kField_UseDissolve = 0xA0u;
    static constexpr ::std::size_t kField_DissolveConfig = 0xA8u;
    static constexpr ::std::size_t kField_template_ = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE48DF0u;
    static constexpr ::std::uintptr_t kRva_get_effectPrefab = 0xFE48C20u;
    static constexpr ::std::uintptr_t kRva_set_effectPrefab = 0xFE48C30u;
    static constexpr ::std::uintptr_t kRva_get_parentTrack = 0xFE48C40u;
    static constexpr ::std::uintptr_t kRva_set_parentTrack = 0xFE48C50u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleBackgroundMode = 0xFE48840u;
    static constexpr ::std::uintptr_t kRva_get_IsMultipleBackgroundMode = 0xFE48C60u;
    static constexpr ::std::uintptr_t kRva_get_HasBackgroundSwitchList = 0xFE488C0u;
    static constexpr ::std::uintptr_t kRva_KBCBDMMJIEL = 0xFE48850u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE48C70u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE48C80u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayCharacterBackgroundClip_TypeDefinitionIndex = 50579u;
#pragma pack(push, 1)
class VFXOverlayCharacterBackgroundClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using BackgroundImageMode = ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip__BackgroundImageMode;
    using BackgroundSwitchConfig = ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig;
    ::UnityEngine::GameObject* _effectPrefab_k_u_BackingField; // 0x18
    ::System::String* effectPath; // 0x20
    ::System::String* UniqueName; // 0x28
    ::System::Boolean DestroyOnClipEnd; // 0x30
    ::System::Boolean UseEffectPluginFollow; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::UnityEngine::Timeline::TrackAsset* _parentTrack_k_u_BackingField; // 0x38
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip__BackgroundImageMode ImageMode; // 0x40
    ::UnityEngine::Color BackgroundColor; // 0x44
    ::System::Boolean IsPlayerInvolved; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::String* TexturePath; // 0x58
    ::System::String* TexturePathMale; // 0x60
    ::System::String* TexturePathFemale; // 0x68
    ::Il2CppList<::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip__BackgroundSwitchConfig*>* BackgroundSwitchList; // 0x70
    ::UnityEngine::Vector2 BackgroundAspect; // 0x78
    ::System::Single FadeInDuration; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* FadeInCurve; // 0x88
    ::System::Single FadeOutDuration; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::AnimationCurve* FadeOutCurve; // 0x98
    ::System::Boolean UseDissolve; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::RPGTools::Timeline::VFX::VFXOverlayDissolveConfig* DissolveConfig; // 0xA8
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundBehaviour* template_; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE48DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_effectPrefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectPrefab { static constexpr ::std::uintptr_t rva = 0xFE48C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectPrefab"; using Fn = Fn_get_effectPrefab; };
    ::UnityEngine::GameObject* get_effectPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_EFFECTPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_EFFECTPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_effectPrefab = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_effectPrefab { static constexpr ::std::uintptr_t rva = 0xFE48C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_effectPrefab"; using Fn = Fn_set_effectPrefab; };
    ::System::Void set_effectPrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_SET_EFFECTPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_SET_EFFECTPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parentTrack = ::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parentTrack { static constexpr ::std::uintptr_t rva = 0xFE48C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parentTrack"; using Fn = Fn_get_parentTrack; };
    ::UnityEngine::Timeline::TrackAsset* get_parentTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_PARENTTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_PARENTTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parentTrack = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_set_parentTrack { static constexpr ::std::uintptr_t rva = 0xFE48C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parentTrack"; using Fn = Fn_set_parentTrack; };
    ::System::Void set_parentTrack(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_SET_PARENTTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_SET_PARENTTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSingleBackgroundMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleBackgroundMode { static constexpr ::std::uintptr_t rva = 0xFE48840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleBackgroundMode"; using Fn = Fn_get_IsSingleBackgroundMode; };
    ::System::Boolean get_IsSingleBackgroundMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_ISSINGLEBACKGROUNDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_ISSINGLEBACKGROUNDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMultipleBackgroundMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultipleBackgroundMode { static constexpr ::std::uintptr_t rva = 0xFE48C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultipleBackgroundMode"; using Fn = Fn_get_IsMultipleBackgroundMode; };
    ::System::Boolean get_IsMultipleBackgroundMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_ISMULTIPLEBACKGROUNDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_ISMULTIPLEBACKGROUNDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBackgroundSwitchList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBackgroundSwitchList { static constexpr ::std::uintptr_t rva = 0xFE488C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBackgroundSwitchList"; using Fn = Fn_get_HasBackgroundSwitchList; };
    ::System::Boolean get_HasBackgroundSwitchList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_HASBACKGROUNDSWITCHLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_HASBACKGROUNDSWITCHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCBDMMJIEL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KBCBDMMJIEL { static constexpr ::std::uintptr_t rva = 0xFE48850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCBDMMJIEL"; using Fn = Fn_KBCBDMMJIEL; };
    ::System::String* KBCBDMMJIEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_KBCBDMMJIEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_KBCBDMMJIEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE48C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE48C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayCharacterBackgroundClip) == 0xB8, "VFXOverlayCharacterBackgroundClip size mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, _effectPrefab_k_u_BackingField) == 0x18, "VFXOverlayCharacterBackgroundClip._effectPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, effectPath) == 0x20, "VFXOverlayCharacterBackgroundClip.effectPath offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, UniqueName) == 0x28, "VFXOverlayCharacterBackgroundClip.UniqueName offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, DestroyOnClipEnd) == 0x30, "VFXOverlayCharacterBackgroundClip.DestroyOnClipEnd offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, UseEffectPluginFollow) == 0x31, "VFXOverlayCharacterBackgroundClip.UseEffectPluginFollow offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, _parentTrack_k_u_BackingField) == 0x38, "VFXOverlayCharacterBackgroundClip._parentTrack_k_u_BackingField offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, ImageMode) == 0x40, "VFXOverlayCharacterBackgroundClip.ImageMode offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, BackgroundColor) == 0x44, "VFXOverlayCharacterBackgroundClip.BackgroundColor offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, IsPlayerInvolved) == 0x54, "VFXOverlayCharacterBackgroundClip.IsPlayerInvolved offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, TexturePath) == 0x58, "VFXOverlayCharacterBackgroundClip.TexturePath offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, TexturePathMale) == 0x60, "VFXOverlayCharacterBackgroundClip.TexturePathMale offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, TexturePathFemale) == 0x68, "VFXOverlayCharacterBackgroundClip.TexturePathFemale offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, BackgroundSwitchList) == 0x70, "VFXOverlayCharacterBackgroundClip.BackgroundSwitchList offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, BackgroundAspect) == 0x78, "VFXOverlayCharacterBackgroundClip.BackgroundAspect offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, FadeInDuration) == 0x80, "VFXOverlayCharacterBackgroundClip.FadeInDuration offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, FadeInCurve) == 0x88, "VFXOverlayCharacterBackgroundClip.FadeInCurve offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, FadeOutDuration) == 0x90, "VFXOverlayCharacterBackgroundClip.FadeOutDuration offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, FadeOutCurve) == 0x98, "VFXOverlayCharacterBackgroundClip.FadeOutCurve offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, UseDissolve) == 0xA0, "VFXOverlayCharacterBackgroundClip.UseDissolve offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, DissolveConfig) == 0xA8, "VFXOverlayCharacterBackgroundClip.DissolveConfig offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundClip, template_) == 0xB0, "VFXOverlayCharacterBackgroundClip.template_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
