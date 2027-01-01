#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD87440)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFD86B30)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_JMNKIDIFMOO_OFFSET UNITYSDK_OFFSET(0xFD87220)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_HDEDIFMNMGI_OFFSET UNITYSDK_OFFSET(0xFD87300)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_GET_USEUNIQUECHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xFD87430)

namespace RPGTools::Timeline {
namespace offsets {
struct CutsceneCameraTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49943u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0xC8u;
    static constexpr ::std::size_t kField_UseUI3DCamera = 0xD4u;
    static constexpr ::std::size_t kField_NearClipPlane = 0xD8u;
    static constexpr ::std::size_t kField_FarClipPlane = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD87440u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFD86B30u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_JMNKIDIFMOO = 0xFD87220u;
    static constexpr ::std::uintptr_t kRva_HDEDIFMNMGI = 0xFD87300u;
    static constexpr ::std::uintptr_t kRva_get_UseUniqueCharacterName = 0xFD87430u;
    static constexpr int kSlot_get_UseUniqueCharacterName = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CutsceneCameraTrack_TypeDefinitionIndex = 49943u;
#pragma pack(push, 1)
class CutsceneCameraTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::UnityEngine::Vector3 Position; // 0xC8
    ::System::Boolean UseUI3DCamera; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::System::Single NearClipPlane; // 0xD8
    ::System::Single FarClipPlane; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD87440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFD86B30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_JMNKIDIFMOO = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_JMNKIDIFMOO { static constexpr ::std::uintptr_t rva = 0xFD87220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNKIDIFMOO"; using Fn = Fn_JMNKIDIFMOO; };
    ::UnityEngine::Timeline::TimelineClip* JMNKIDIFMOO(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_JMNKIDIFMOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_JMNKIDIFMOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDEDIFMNMGI = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_HDEDIFMNMGI { static constexpr ::std::uintptr_t rva = 0xFD87300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEDIFMNMGI"; using Fn = Fn_HDEDIFMNMGI; };
    ::System::Void HDEDIFMNMGI(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_HDEDIFMNMGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_HDEDIFMNMGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_UseUniqueCharacterName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUniqueCharacterName { static constexpr ::std::uintptr_t rva = 0xFD87430u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_UseUniqueCharacterName"; using Fn = Fn_get_UseUniqueCharacterName; };
    ::System::Boolean get_UseUniqueCharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_GET_USEUNIQUECHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERATRACK_GET_USEUNIQUECHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseUniqueCharacterName() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CutsceneCameraTrack) == 0xE0, "CutsceneCameraTrack size mismatch");
static_assert(offsetof(CutsceneCameraTrack, Position) == 0xC8, "CutsceneCameraTrack.Position offset mismatch");
static_assert(offsetof(CutsceneCameraTrack, UseUI3DCamera) == 0xD4, "CutsceneCameraTrack.UseUI3DCamera offset mismatch");
static_assert(offsetof(CutsceneCameraTrack, NearClipPlane) == 0xD8, "CutsceneCameraTrack.NearClipPlane offset mismatch");
static_assert(offsetof(CutsceneCameraTrack, FarClipPlane) == 0xDC, "CutsceneCameraTrack.FarClipPlane offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
