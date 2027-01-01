#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8B040)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD8A680)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFD8A730)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_FIIFCMEELPH_OFFSET UNITYSDK_OFFSET(0xFD8A900)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct ActorArrangementTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50694u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8B040u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD8A680u;
    static constexpr int kSlot_CreatePlayable = 35;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFD8A730u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_FIIFCMEELPH = 0xFD8A900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActorArrangementTrack_TypeDefinitionIndex = 50694u;
#pragma pack(push, 1)
class ActorArrangementTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD8A680u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFD8A730u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_FIIFCMEELPH = ::Il2CppDictionary<::System::String*, ::RPGTools::Timeline::OverrideTransform__ControlType>* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIFCMEELPH { static constexpr ::std::uintptr_t rva = 0xFD8A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIFCMEELPH"; using Fn = Fn_FIIFCMEELPH; };
    ::Il2CppDictionary<::System::String*, ::RPGTools::Timeline::OverrideTransform__ControlType>* FIIFCMEELPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_FIIFCMEELPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPGTools::Timeline::OverrideTransform__ControlType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTTRACK_FIIFCMEELPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActorArrangementTrack) == 0xC8, "ActorArrangementTrack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
