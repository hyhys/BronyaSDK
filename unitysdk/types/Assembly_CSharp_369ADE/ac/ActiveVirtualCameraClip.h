#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD58360)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_GET_STREAMINGSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0xFD58040)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_SET_STREAMINGSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0xFD58050)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD58060)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xFD58270)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET UNITYSDK_OFFSET(0xFD582F0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD58350)

namespace RPGTools::Timeline {
namespace offsets {
struct ActiveVirtualCameraClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49693u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x18u;
    static constexpr ::std::size_t kField_End = 0x20u;
    static constexpr ::std::size_t kField_m_StreamingSourceIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_Config = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD58360u;
    static constexpr ::std::uintptr_t kRva_get_StreamingSourceIndex = 0xFD58040u;
    static constexpr ::std::uintptr_t kRva_set_StreamingSourceIndex = 0xFD58050u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD58060u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 0xFD58270u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 10;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 0xFD582F0u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 11;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD58350u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveVirtualCameraClip_TypeDefinitionIndex = 49693u;
#pragma pack(push, 1)
class ActiveVirtualCameraClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Double Start; // 0x18
    ::System::Double End; // 0x20
    ::System::Int32 m_StreamingSourceIndex_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPGTools::Timeline::ActiveVirtualCameraConfig* Config; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD58360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StreamingSourceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingSourceIndex { static constexpr ::std::uintptr_t rva = 0xFD58040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingSourceIndex"; using Fn = Fn_get_StreamingSourceIndex; };
    ::System::Int32 get_StreamingSourceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_GET_STREAMINGSOURCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_GET_STREAMINGSOURCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StreamingSourceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StreamingSourceIndex { static constexpr ::std::uintptr_t rva = 0xFD58050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingSourceIndex"; using Fn = Fn_set_StreamingSourceIndex; };
    ::System::Void set_StreamingSourceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_SET_STREAMINGSOURCEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_SET_STREAMINGSOURCEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD58060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName { static constexpr ::std::uintptr_t rva = 0xFD58270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDisplayName"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration { static constexpr ::std::uintptr_t rva = 0xFD582F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDuration"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD58350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveVirtualCameraClip) == 0x38, "ActiveVirtualCameraClip size mismatch");
static_assert(offsetof(ActiveVirtualCameraClip, Start) == 0x18, "ActiveVirtualCameraClip.Start offset mismatch");
static_assert(offsetof(ActiveVirtualCameraClip, End) == 0x20, "ActiveVirtualCameraClip.End offset mismatch");
static_assert(offsetof(ActiveVirtualCameraClip, m_StreamingSourceIndex_k_u_BackingField) == 0x28, "ActiveVirtualCameraClip.m_StreamingSourceIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveVirtualCameraClip, Config) == 0x30, "ActiveVirtualCameraClip.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
