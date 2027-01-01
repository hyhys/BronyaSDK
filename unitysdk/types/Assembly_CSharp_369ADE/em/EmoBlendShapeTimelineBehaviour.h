#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9B9E0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINEBEHAVIOUR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xFD9B720)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBlendShapeTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50643u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x10u;
    static constexpr ::std::size_t kField_End = 0x18u;
    static constexpr ::std::size_t kField_EmoParams = 0x20u;
    static constexpr ::std::size_t kField_Controller = 0x28u;
    static constexpr ::std::size_t kField_CurrentEmoParam = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9B9E0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xFD9B720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapeTimelineBehaviour_TypeDefinitionIndex = 50643u;
#pragma pack(push, 1)
class EmoBlendShapeTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Double Start; // 0x10
    ::System::Double End; // 0x18
    ::Il2CppList<::RPGTools::Timeline::Emotion::EmoBlendShapeParam*>* EmoParams; // 0x20
    ::RPG::Client::MonoEmoBlendShapesController* Controller; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::Single>* CurrentEmoParam; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xFD9B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINEBEHAVIOUR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINEBEHAVIOUR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapeTimelineBehaviour) == 0x38, "EmoBlendShapeTimelineBehaviour size mismatch");
static_assert(offsetof(EmoBlendShapeTimelineBehaviour, Start) == 0x10, "EmoBlendShapeTimelineBehaviour.Start offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineBehaviour, End) == 0x18, "EmoBlendShapeTimelineBehaviour.End offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineBehaviour, EmoParams) == 0x20, "EmoBlendShapeTimelineBehaviour.EmoParams offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineBehaviour, Controller) == 0x28, "EmoBlendShapeTimelineBehaviour.Controller offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineBehaviour, CurrentEmoParam) == 0x30, "EmoBlendShapeTimelineBehaviour.CurrentEmoParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
