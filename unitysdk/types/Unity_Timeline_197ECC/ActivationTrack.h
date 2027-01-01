#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ActivationTrack__PostPlaybackState.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21522610)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GET_USEUNIQUECHARACTERNAME_OFFSET UNITYSDK_OFFSET(0x21522110)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CANCOMPILECLIPS_OFFSET UNITYSDK_OFFSET(0x21522120)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GET_POSTPLAYBACKSTATE_OFFSET UNITYSDK_OFFSET(0x215221A0)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_SET_POSTPLAYBACKSTATE_OFFSET UNITYSDK_OFFSET(0x215221B0)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x215221F0)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_UPDATETRACKMODE_OFFSET UNITYSDK_OFFSET(0x215221D0)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21522380)
#define UNITYENGINE_TIMELINE_ACTIVATIONTRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0x215225D0)

namespace UnityEngine::Timeline {
namespace offsets {
struct ActivationTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40354u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostPlaybackState = 0xC8u;
    static constexpr ::std::size_t kField_m_ActivationMixer = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21522610u;
    static constexpr ::std::uintptr_t kRva_get_UseUniqueCharacterName = 0x21522110u;
    static constexpr int kSlot_get_UseUniqueCharacterName = 24;
    static constexpr ::std::uintptr_t kRva_CanCompileClips = 0x21522120u;
    static constexpr int kSlot_CanCompileClips = 36;
    static constexpr ::std::uintptr_t kRva_get_postPlaybackState = 0x215221A0u;
    static constexpr ::std::uintptr_t kRva_set_postPlaybackState = 0x215221B0u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0x215221F0u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_UpdateTrackMode = 0x215221D0u;
    static constexpr ::std::uintptr_t kRva_GatherProperties = 0x21522380u;
    static constexpr int kSlot_GatherProperties = 32;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0x215225D0u;
    static constexpr int kSlot_OnCreateClip = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivationTrack_TypeDefinitionIndex = 40354u;
#pragma pack(push, 1)
class ActivationTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    using PostPlaybackState = ::UnityEngine::Timeline::ActivationTrack__PostPlaybackState;
    ::UnityEngine::Timeline::ActivationTrack__PostPlaybackState m_PostPlaybackState; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::Timeline::ActivationMixerPlayable* m_ActivationMixer; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21522610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseUniqueCharacterName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUniqueCharacterName { static constexpr ::std::uintptr_t rva = 0x21522110u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_UseUniqueCharacterName"; using Fn = Fn_get_UseUniqueCharacterName; };
    ::System::Boolean get_UseUniqueCharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GET_USEUNIQUECHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GET_USEUNIQUECHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseUniqueCharacterName() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_CanCompileClips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompileClips { static constexpr ::std::uintptr_t rva = 0x21522120u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CanCompileClips"; using Fn = Fn_CanCompileClips; };
    ::System::Boolean CanCompileClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CANCOMPILECLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CANCOMPILECLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCompileClips() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_postPlaybackState = ::UnityEngine::Timeline::ActivationTrack__PostPlaybackState (*)(void*, const ::MethodInfo*);
    struct Hook_get_postPlaybackState { static constexpr ::std::uintptr_t rva = 0x215221A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_postPlaybackState"; using Fn = Fn_get_postPlaybackState; };
    ::UnityEngine::Timeline::ActivationTrack__PostPlaybackState get_postPlaybackState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GET_POSTPLAYBACKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ActivationTrack__PostPlaybackState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GET_POSTPLAYBACKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_postPlaybackState = ::System::Void (*)(void*, ::UnityEngine::Timeline::ActivationTrack__PostPlaybackState, const ::MethodInfo*);
    struct Hook_set_postPlaybackState { static constexpr ::std::uintptr_t rva = 0x215221B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_postPlaybackState"; using Fn = Fn_set_postPlaybackState; };
    ::System::Void set_postPlaybackState(::UnityEngine::Timeline::ActivationTrack__PostPlaybackState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_SET_POSTPLAYBACKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::ActivationTrack__PostPlaybackState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_SET_POSTPLAYBACKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0x215221F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_UpdateTrackMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTrackMode { static constexpr ::std::uintptr_t rva = 0x215221D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrackMode"; using Fn = Fn_UpdateTrackMode; };
    ::System::Void UpdateTrackMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_UPDATETRACKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_UPDATETRACKMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GatherProperties = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*);
    struct Hook_GatherProperties { static constexpr ::std::uintptr_t rva = 0x21522380u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GatherProperties"; using Fn = Fn_GatherProperties; };
    ::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GATHERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_GATHERPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0x215225D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ACTIVATIONTRACK_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ACTIVATIONTRACK_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivationTrack) == 0xD8, "ActivationTrack size mismatch");
static_assert(offsetof(ActivationTrack, m_PostPlaybackState) == 0xC8, "ActivationTrack.m_PostPlaybackState offset mismatch");
static_assert(offsetof(ActivationTrack, m_ActivationMixer) == 0xD0, "ActivationTrack.m_ActivationMixer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
