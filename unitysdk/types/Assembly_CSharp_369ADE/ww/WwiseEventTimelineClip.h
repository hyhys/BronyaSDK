#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD604D0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_ISPLAYERINVOLVED_OFFSET UNITYSDK_OFFSET(0xFD60310)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_SET_ISPLAYERINVOLVED_OFFSET UNITYSDK_OFFSET(0xFD60320)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD60330)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xFD60340)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD60350)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseEventTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50746u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogueAudio = 0x18u;
    static constexpr ::std::size_t kField_UseExternalSource = 0x19u;
    static constexpr ::std::size_t kField_ClearOnSkip = 0x1Au;
    static constexpr ::std::size_t kField_EventName = 0x20u;
    static constexpr ::std::size_t kField_ExternalSourceName = 0x28u;
    static constexpr ::std::size_t kField_IsExternalSourceVO = 0x30u;
    static constexpr ::std::size_t kField_DialogueStoryID = 0x34u;
    static constexpr ::std::size_t kField_m_IsPlayerInvolved_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AudioDuration = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD604D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerInvolved = 0xFD60310u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerInvolved = 0xFD60320u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD60330u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_get_duration = 0xFD60340u;
    static constexpr int kSlot_get_duration = 7;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD60350u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseEventTimelineClip_TypeDefinitionIndex = 50746u;
#pragma pack(push, 1)
class WwiseEventTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean DialogueAudio; // 0x18
    ::System::Boolean UseExternalSource; // 0x19
    ::System::Boolean ClearOnSkip; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::System::String* EventName; // 0x20
    ::System::String* ExternalSourceName; // 0x28
    ::System::Boolean IsExternalSourceVO; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 DialogueStoryID; // 0x34
    ::System::Boolean m_IsPlayerInvolved_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::Double m_AudioDuration; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD604D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerInvolved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerInvolved { static constexpr ::std::uintptr_t rva = 0xFD60310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerInvolved"; using Fn = Fn_get_IsPlayerInvolved; };
    ::System::Boolean get_IsPlayerInvolved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_ISPLAYERINVOLVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_ISPLAYERINVOLVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerInvolved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerInvolved { static constexpr ::std::uintptr_t rva = 0xFD60320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerInvolved"; using Fn = Fn_set_IsPlayerInvolved; };
    ::System::Void set_IsPlayerInvolved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_SET_ISPLAYERINVOLVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_SET_ISPLAYERINVOLVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD60330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0xFD60340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD60350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEVENTTIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseEventTimelineClip) == 0x48, "WwiseEventTimelineClip size mismatch");
static_assert(offsetof(WwiseEventTimelineClip, DialogueAudio) == 0x18, "WwiseEventTimelineClip.DialogueAudio offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, UseExternalSource) == 0x19, "WwiseEventTimelineClip.UseExternalSource offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, ClearOnSkip) == 0x1A, "WwiseEventTimelineClip.ClearOnSkip offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, EventName) == 0x20, "WwiseEventTimelineClip.EventName offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, ExternalSourceName) == 0x28, "WwiseEventTimelineClip.ExternalSourceName offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, IsExternalSourceVO) == 0x30, "WwiseEventTimelineClip.IsExternalSourceVO offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, DialogueStoryID) == 0x34, "WwiseEventTimelineClip.DialogueStoryID offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, m_IsPlayerInvolved_k_u_BackingField) == 0x38, "WwiseEventTimelineClip.m_IsPlayerInvolved_k_u_BackingField offset mismatch");
static_assert(offsetof(WwiseEventTimelineClip, m_AudioDuration) == 0x40, "WwiseEventTimelineClip.m_AudioDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
