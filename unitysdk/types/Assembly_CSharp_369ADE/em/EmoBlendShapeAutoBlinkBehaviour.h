#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOBLINKBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD99950)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOBLINKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD99860)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBlendShapeAutoBlinkBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50638u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x10u;
    static constexpr ::std::size_t kField_End = 0x18u;
    static constexpr ::std::size_t kField_EmoParams = 0x20u;
    static constexpr ::std::size_t kField_Controller = 0x28u;
    static constexpr ::std::size_t kField_EnableAutoBlink = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD99950u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD99860u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapeAutoBlinkBehaviour_TypeDefinitionIndex = 50638u;
#pragma pack(push, 1)
class EmoBlendShapeAutoBlinkBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Double Start; // 0x10
    ::System::Double End; // 0x18
    ::Il2CppList<::RPGTools::Timeline::Emotion::EmoBlendShapeParam*>* EmoParams; // 0x20
    ::RPG::Client::MonoEmoBlendShapesController* Controller; // 0x28
    ::System::Boolean EnableAutoBlink; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD99950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOBLINKBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOBLINKBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD99860u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOBLINKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOBLINKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapeAutoBlinkBehaviour) == 0x38, "EmoBlendShapeAutoBlinkBehaviour size mismatch");
static_assert(offsetof(EmoBlendShapeAutoBlinkBehaviour, Start) == 0x10, "EmoBlendShapeAutoBlinkBehaviour.Start offset mismatch");
static_assert(offsetof(EmoBlendShapeAutoBlinkBehaviour, End) == 0x18, "EmoBlendShapeAutoBlinkBehaviour.End offset mismatch");
static_assert(offsetof(EmoBlendShapeAutoBlinkBehaviour, EmoParams) == 0x20, "EmoBlendShapeAutoBlinkBehaviour.EmoParams offset mismatch");
static_assert(offsetof(EmoBlendShapeAutoBlinkBehaviour, Controller) == 0x28, "EmoBlendShapeAutoBlinkBehaviour.Controller offset mismatch");
static_assert(offsetof(EmoBlendShapeAutoBlinkBehaviour, EnableAutoBlink) == 0x30, "EmoBlendShapeAutoBlinkBehaviour.EnableAutoBlink offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
