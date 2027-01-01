#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEGRAPHICTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E9DA60)
#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEGRAPHICTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x20E9D410)

namespace Spine::Unity::Playables {
namespace offsets {
struct SpineAnimationStateGraphicTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47766u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trackIndex = 0xC8u;
    static constexpr ::std::size_t kField_unscaledTime = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E9DA60u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0x20E9D410u;
    static constexpr int kSlot_CreateTrackMixer = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAnimationStateGraphicTrack_TypeDefinitionIndex = 47766u;
#pragma pack(push, 1)
class SpineAnimationStateGraphicTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::System::Int32 trackIndex; // 0xC8
    ::System::Boolean unscaledTime; // 0xCC
    ::std::uint8_t _tail_pad_0xCD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E9DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEGRAPHICTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEGRAPHICTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0x20E9D410u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEGRAPHICTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEGRAPHICTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAnimationStateGraphicTrack) == 0xD0, "SpineAnimationStateGraphicTrack size mismatch");
static_assert(offsetof(SpineAnimationStateGraphicTrack, trackIndex) == 0xC8, "SpineAnimationStateGraphicTrack.trackIndex offset mismatch");
static_assert(offsetof(SpineAnimationStateGraphicTrack, unscaledTime) == 0xCC, "SpineAnimationStateGraphicTrack.unscaledTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::Playables
