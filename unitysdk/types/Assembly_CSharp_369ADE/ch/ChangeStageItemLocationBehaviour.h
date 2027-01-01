#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD720C0)
#define RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_GET_TRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFD71F70)
#define RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_SET_TRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFD71F80)
#define RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD71F90)

namespace RPGTools::Timeline {
namespace offsets {
struct ChangeStageItemLocationBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49801u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x10u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::size_t kField_m_TrackMixer_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD720C0u;
    static constexpr ::std::uintptr_t kRva_get_TrackMixer = 0xFD71F70u;
    static constexpr ::std::uintptr_t kRva_set_TrackMixer = 0xFD71F80u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD71F90u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeStageItemLocationBehaviour_TypeDefinitionIndex = 49801u;
#pragma pack(push, 1)
class ChangeStageItemLocationBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* BlockAlias; // 0x10
    ::System::String* PrefabAlias; // 0x18
    ::UnityEngine::Vector3 Position; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::GDLANOHKANB* m_TrackMixer_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD720C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackMixer = ::GDLANOHKANB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackMixer { static constexpr ::std::uintptr_t rva = 0xFD71F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackMixer"; using Fn = Fn_get_TrackMixer; };
    ::GDLANOHKANB* get_TrackMixer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_GET_TRACKMIXER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDLANOHKANB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_GET_TRACKMIXER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackMixer = ::System::Void (*)(void*, ::GDLANOHKANB*, const ::MethodInfo*);
    struct Hook_set_TrackMixer { static constexpr ::std::uintptr_t rva = 0xFD71F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackMixer"; using Fn = Fn_set_TrackMixer; };
    ::System::Void set_TrackMixer(::GDLANOHKANB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_SET_TRACKMIXER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDLANOHKANB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_SET_TRACKMIXER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD71F90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHANGESTAGEITEMLOCATIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeStageItemLocationBehaviour) == 0x38, "ChangeStageItemLocationBehaviour size mismatch");
static_assert(offsetof(ChangeStageItemLocationBehaviour, BlockAlias) == 0x10, "ChangeStageItemLocationBehaviour.BlockAlias offset mismatch");
static_assert(offsetof(ChangeStageItemLocationBehaviour, PrefabAlias) == 0x18, "ChangeStageItemLocationBehaviour.PrefabAlias offset mismatch");
static_assert(offsetof(ChangeStageItemLocationBehaviour, Position) == 0x20, "ChangeStageItemLocationBehaviour.Position offset mismatch");
static_assert(offsetof(ChangeStageItemLocationBehaviour, m_TrackMixer_k_u_BackingField) == 0x30, "ChangeStageItemLocationBehaviour.m_TrackMixer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
