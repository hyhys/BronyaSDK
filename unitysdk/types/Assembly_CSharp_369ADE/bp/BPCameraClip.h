#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD63950)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_START_OFFSET UNITYSDK_OFFSET(0xFD63690)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_SET_START_OFFSET UNITYSDK_OFFSET(0xFD636A0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_END_OFFSET UNITYSDK_OFFSET(0xFD636B0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_SET_END_OFFSET UNITYSDK_OFFSET(0xFD636C0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD636D0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xFD636E0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET UNITYSDK_OFFSET(0xFD63760)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD637C0)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCameraClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50701u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_m_Start_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_End_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD63950u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0xFD63690u;
    static constexpr ::std::uintptr_t kRva_set_Start = 0xFD636A0u;
    static constexpr ::std::uintptr_t kRva_get_End = 0xFD636B0u;
    static constexpr ::std::uintptr_t kRva_set_End = 0xFD636C0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD636D0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 0xFD636E0u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 10;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 0xFD63760u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 11;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD637C0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCameraClip_TypeDefinitionIndex = 50701u;
#pragma pack(push, 1)
class BPCameraClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::BattlePerform::BPCameraConfig* Config; // 0x18
    ::System::Double m_Start_k_u_BackingField; // 0x20
    ::System::Double m_End_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD63950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Start = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0xFD63690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::System::Double get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Start = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_Start { static constexpr ::std::uintptr_t rva = 0xFD636A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Start"; using Fn = Fn_set_Start; };
    ::System::Void set_Start(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_SET_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_SET_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_End = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_End { static constexpr ::std::uintptr_t rva = 0xFD636B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_End"; using Fn = Fn_get_End; };
    ::System::Double get_End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_END_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_End = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_End { static constexpr ::std::uintptr_t rva = 0xFD636C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_End"; using Fn = Fn_set_End; };
    ::System::Void set_End(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_SET_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_SET_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD636D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName { static constexpr ::std::uintptr_t rva = 0xFD636E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDisplayName"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration { static constexpr ::std::uintptr_t rva = 0xFD63760u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDuration"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD637C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCameraClip) == 0x30, "BPCameraClip size mismatch");
static_assert(offsetof(BPCameraClip, Config) == 0x18, "BPCameraClip.Config offset mismatch");
static_assert(offsetof(BPCameraClip, m_Start_k_u_BackingField) == 0x20, "BPCameraClip.m_Start_k_u_BackingField offset mismatch");
static_assert(offsetof(BPCameraClip, m_End_k_u_BackingField) == 0x28, "BPCameraClip.m_End_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
