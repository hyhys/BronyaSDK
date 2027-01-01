#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD66340)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD65D90)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD65DA0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD65DB0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_INHEPGFPGGD_OFFSET UNITYSDK_OFFSET(0xFD66100)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCharacterHeadLookAtBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50720u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD66340u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFD65D90u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFD65DA0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD65DB0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_INHEPGFPGGD = 0xFD66100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCharacterHeadLookAtBehaviour_TypeDefinitionIndex = 50720u;
#pragma pack(push, 1)
class BPCharacterHeadLookAtBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD66340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFD65D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFD65DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::BattlePerform::BPCharacterHeadLookAtClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD65DB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_INHEPGFPGGD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_INHEPGFPGGD { static constexpr ::std::uintptr_t rva = 0xFD66100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHEPGFPGGD"; using Fn = Fn_INHEPGFPGGD; };
    ::UnityEngine::Vector3 INHEPGFPGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_INHEPGFPGGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERHEADLOOKATBEHAVIOUR_INHEPGFPGGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCharacterHeadLookAtBehaviour) == 0x18, "BPCharacterHeadLookAtBehaviour size mismatch");
static_assert(offsetof(BPCharacterHeadLookAtBehaviour, m_Clip_k_u_BackingField) == 0x10, "BPCharacterHeadLookAtBehaviour.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
