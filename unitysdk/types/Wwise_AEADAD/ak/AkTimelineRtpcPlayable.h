#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define AKTIMELINERTPCPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x217BA450)
#define AKTIMELINERTPCPLAYABLE_SETUPCLIPDISPLAY_OFFSET UNITYSDK_OFFSET(0x217BA240)
#define AKTIMELINERTPCPLAYABLE_GET_OWNINGCLIP_OFFSET UNITYSDK_OFFSET(0x217BA280)
#define AKTIMELINERTPCPLAYABLE_SET_OWNINGCLIP_OFFSET UNITYSDK_OFFSET(0x217BA290)
#define AKTIMELINERTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x217BA2A0)
#define AKTIMELINERTPCPLAYABLE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x217BA2B0)

namespace offsets {
struct AkTimelineRtpcPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46782u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPC = 0x18u;
    static constexpr ::std::size_t kField_setGlobally = 0x20u;
    static constexpr ::std::size_t kField_template_ = 0x28u;
    static constexpr ::std::size_t kField__owningClip_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BA450u;
    static constexpr ::std::uintptr_t kRva_SetupClipDisplay = 0x217BA240u;
    static constexpr ::std::uintptr_t kRva_get_owningClip = 0x217BA280u;
    static constexpr ::std::uintptr_t kRva_set_owningClip = 0x217BA290u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 0x217BA2A0u;
    static constexpr int kSlot_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x217BA2B0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTimelineRtpcPlayable_TypeDefinitionIndex = 46782u;
#pragma pack(push, 1)
class AkTimelineRtpcPlayable : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::AK::Wwise::RTPC* RTPC; // 0x18
    ::System::Boolean setGlobally; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::AkTimelineRtpcPlayableBehaviour* template_; // 0x28
    ::UnityEngine::Timeline::TimelineClip* _owningClip_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupClipDisplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupClipDisplay { static constexpr ::std::uintptr_t rva = 0x217BA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupClipDisplay"; using Fn = Fn_SetupClipDisplay; };
    ::System::Void SetupClipDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLE_SETUPCLIPDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLE_SETUPCLIPDISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_owningClip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_owningClip { static constexpr ::std::uintptr_t rva = 0x217BA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_owningClip"; using Fn = Fn_get_owningClip; };
    ::UnityEngine::Timeline::TimelineClip* get_owningClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLE_GET_OWNINGCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLE_GET_OWNINGCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_owningClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_set_owningClip { static constexpr ::std::uintptr_t rva = 0x217BA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_owningClip"; using Fn = Fn_set_owningClip; };
    ::System::Void set_owningClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLE_SET_OWNINGCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLE_SET_OWNINGCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps { static constexpr ::std::uintptr_t rva = 0x217BA2A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.Timeline.ITimelineClipAsset.get_clipCaps"; using Fn = Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x217BA2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLE_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLE_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTimelineRtpcPlayable) == 0x38, "AkTimelineRtpcPlayable size mismatch");
static_assert(offsetof(AkTimelineRtpcPlayable, RTPC) == 0x18, "AkTimelineRtpcPlayable.RTPC offset mismatch");
static_assert(offsetof(AkTimelineRtpcPlayable, setGlobally) == 0x20, "AkTimelineRtpcPlayable.setGlobally offset mismatch");
static_assert(offsetof(AkTimelineRtpcPlayable, template_) == 0x28, "AkTimelineRtpcPlayable.template_ offset mismatch");
static_assert(offsetof(AkTimelineRtpcPlayable, _owningClip_k_u_BackingField) == 0x30, "AkTimelineRtpcPlayable._owningClip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
