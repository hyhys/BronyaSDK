#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4F3F0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE4F1A0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFE4F2F0)

namespace RPGTools::Timeline {
namespace offsets {
struct VirtualCameraSampleAnimationTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49714u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0xC8u;
    static constexpr ::std::size_t kField_NearClipPlane = 0xD4u;
    static constexpr ::std::size_t kField_FarClipPlane = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4F3F0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE4F1A0u;
    static constexpr int kSlot_CreatePlayable = 35;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFE4F2F0u;
    static constexpr int kSlot_CreateTrackMixer = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraSampleAnimationTrack_TypeDefinitionIndex = 49714u;
#pragma pack(push, 1)
class VirtualCameraSampleAnimationTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::UnityEngine::Vector3 Position; // 0xC8
    ::System::Single NearClipPlane; // 0xD4
    ::System::Single FarClipPlane; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE4F1A0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFE4F2F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraSampleAnimationTrack) == 0xE0, "VirtualCameraSampleAnimationTrack size mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationTrack, Position) == 0xC8, "VirtualCameraSampleAnimationTrack.Position offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationTrack, NearClipPlane) == 0xD4, "VirtualCameraSampleAnimationTrack.NearClipPlane offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationTrack, FarClipPlane) == 0xD8, "VirtualCameraSampleAnimationTrack.FarClipPlane offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
