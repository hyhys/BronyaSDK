#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE49290)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0xFE48FA0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE49060)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFE49160)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_GET_GENDERTYPE_OFFSET UNITYSDK_OFFSET(0xFE49280)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50582u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__genderType = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE49290u;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0xFE48FA0u;
    static constexpr int kSlot_OnCreateClip = 33;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE49060u;
    static constexpr int kSlot_CreatePlayable = 35;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFE49160u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_get_GenderType = 0xFE49280u;
    static constexpr int kSlot_get_GenderType = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayCharacterBackgroundTrack_TypeDefinitionIndex = 50582u;
#pragma pack(push, 1)
class VFXOverlayCharacterBackgroundTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::RPG::GameCore::GenderType _genderType; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE49290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0xFE48FA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE49060u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFE49160u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_get_GenderType = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenderType { static constexpr ::std::uintptr_t rva = 0xFE49280u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_GenderType"; using Fn = Fn_get_GenderType; };
    ::RPG::GameCore::GenderType get_GenderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_GET_GENDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDTRACK_GET_GENDERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GenderType CallVirtual_get_GenderType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GenderType>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayCharacterBackgroundTrack) == 0xD0, "VFXOverlayCharacterBackgroundTrack size mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundTrack, _genderType) == 0xC8, "VFXOverlayCharacterBackgroundTrack._genderType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
