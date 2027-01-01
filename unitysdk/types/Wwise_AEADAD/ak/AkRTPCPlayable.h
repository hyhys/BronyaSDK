#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define AKRTPCPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2175A700)
#define AKRTPCPLAYABLE_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x2175A4A0)
#define AKRTPCPLAYABLE_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x2175A4B0)
#define AKRTPCPLAYABLE_GET_OWNINGCLIP_OFFSET UNITYSDK_OFFSET(0x2175A4C0)
#define AKRTPCPLAYABLE_SET_OWNINGCLIP_OFFSET UNITYSDK_OFFSET(0x2175A4D0)
#define AKRTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x2175A4E0)
#define AKRTPCPLAYABLE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x2175A4F0)

namespace offsets {
struct AkRTPCPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46843u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideTrackObject = 0x18u;
    static constexpr ::std::size_t kField_RTPCObject = 0x20u;
    static constexpr ::std::size_t kField_setRTPCGlobally = 0x30u;
    static constexpr ::std::size_t kField_template_ = 0x38u;
    static constexpr ::std::size_t kField_m_Parameter_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OwningClip_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2175A700u;
    static constexpr ::std::uintptr_t kRva_get_Parameter = 0x2175A4A0u;
    static constexpr ::std::uintptr_t kRva_set_Parameter = 0x2175A4B0u;
    static constexpr ::std::uintptr_t kRva_get_OwningClip = 0x2175A4C0u;
    static constexpr ::std::uintptr_t kRva_set_OwningClip = 0x2175A4D0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 0x2175A4E0u;
    static constexpr int kSlot_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x2175A4F0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRTPCPlayable_TypeDefinitionIndex = 46843u;
#pragma pack(push, 1)
class AkRTPCPlayable : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean overrideTrackObject; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::std::uint8_t RTPCObject[0x10]; // 0x20 (opaque: UnityEngine.ExposedReference<UnityEngine.GameObject>)
    ::System::Boolean setRTPCGlobally; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::AkRTPCPlayableBehaviour* template_; // 0x38
    ::AK::Wwise::RTPC* m_Parameter_k_u_BackingField; // 0x40
    ::UnityEngine::Timeline::TimelineClip* m_OwningClip_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2175A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameter = ::AK::Wwise::RTPC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameter { static constexpr ::std::uintptr_t rva = 0x2175A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameter"; using Fn = Fn_get_Parameter; };
    ::AK::Wwise::RTPC* get_Parameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_GET_PARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AK::Wwise::RTPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_GET_PARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parameter = ::System::Void (*)(void*, ::AK::Wwise::RTPC*, const ::MethodInfo*);
    struct Hook_set_Parameter { static constexpr ::std::uintptr_t rva = 0x2175A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parameter"; using Fn = Fn_set_Parameter; };
    ::System::Void set_Parameter(::AK::Wwise::RTPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_SET_PARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AK::Wwise::RTPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_SET_PARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwningClip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwningClip { static constexpr ::std::uintptr_t rva = 0x2175A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwningClip"; using Fn = Fn_get_OwningClip; };
    ::UnityEngine::Timeline::TimelineClip* get_OwningClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_GET_OWNINGCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_GET_OWNINGCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwningClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_set_OwningClip { static constexpr ::std::uintptr_t rva = 0x2175A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwningClip"; using Fn = Fn_set_OwningClip; };
    ::System::Void set_OwningClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_SET_OWNINGCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_SET_OWNINGCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps { static constexpr ::std::uintptr_t rva = 0x2175A4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.Timeline.ITimelineClipAsset.get_clipCaps"; using Fn = Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x2175A4F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLE_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLE_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRTPCPlayable) == 0x50, "AkRTPCPlayable size mismatch");
static_assert(offsetof(AkRTPCPlayable, overrideTrackObject) == 0x18, "AkRTPCPlayable.overrideTrackObject offset mismatch");
static_assert(offsetof(AkRTPCPlayable, RTPCObject) == 0x20, "AkRTPCPlayable.RTPCObject offset mismatch");
static_assert(offsetof(AkRTPCPlayable, setRTPCGlobally) == 0x30, "AkRTPCPlayable.setRTPCGlobally offset mismatch");
static_assert(offsetof(AkRTPCPlayable, template_) == 0x38, "AkRTPCPlayable.template_ offset mismatch");
static_assert(offsetof(AkRTPCPlayable, m_Parameter_k_u_BackingField) == 0x40, "AkRTPCPlayable.m_Parameter_k_u_BackingField offset mismatch");
static_assert(offsetof(AkRTPCPlayable, m_OwningClip_k_u_BackingField) == 0x48, "AkRTPCPlayable.m_OwningClip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
