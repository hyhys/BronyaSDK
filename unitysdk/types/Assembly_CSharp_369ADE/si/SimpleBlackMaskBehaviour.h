#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEC7B0)
#define RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDEC490)
#define RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_EMDEHBNCHOC_OFFSET UNITYSDK_OFFSET(0xFDEC720)

namespace RPGTools::Timeline {
namespace offsets {
struct SimpleBlackMaskBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50206u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeColor = 0x10u;
    static constexpr ::std::size_t kField_InitialAlpha = 0x14u;
    static constexpr ::std::size_t kField_NeedFadeIn = 0x18u;
    static constexpr ::std::size_t kField_NeedFadeStay = 0x19u;
    static constexpr ::std::size_t kField_NeedFadeOut = 0x1Au;
    static constexpr ::std::size_t kField_FadeInDuration = 0x1Cu;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x20u;
    static constexpr ::std::size_t kField_FadeStayDuration = 0x24u;
    static constexpr ::std::size_t kField_m_FinialAlha = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEC7B0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDEC490u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_EMDEHBNCHOC = 0xFDEC720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleBlackMaskBehaviour_TypeDefinitionIndex = 50206u;
#pragma pack(push, 1)
class SimpleBlackMaskBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::GameCore::SimpleTalkBlackMaskColor FadeColor; // 0x10
    ::System::Int32 InitialAlpha; // 0x14
    ::System::Boolean NeedFadeIn; // 0x18
    ::System::Boolean NeedFadeStay; // 0x19
    ::System::Boolean NeedFadeOut; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Single FadeInDuration; // 0x1C
    ::System::Single FadeOutDuration; // 0x20
    ::System::Single FadeStayDuration; // 0x24
    ::System::Single m_FinialAlha; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDEC490u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_EMDEHBNCHOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EMDEHBNCHOC { static constexpr ::std::uintptr_t rva = 0xFDEC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMDEHBNCHOC"; using Fn = Fn_EMDEHBNCHOC; };
    ::System::Void EMDEHBNCHOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_EMDEHBNCHOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLEBLACKMASKBEHAVIOUR_EMDEHBNCHOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleBlackMaskBehaviour) == 0x30, "SimpleBlackMaskBehaviour size mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, FadeColor) == 0x10, "SimpleBlackMaskBehaviour.FadeColor offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, InitialAlpha) == 0x14, "SimpleBlackMaskBehaviour.InitialAlpha offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, NeedFadeIn) == 0x18, "SimpleBlackMaskBehaviour.NeedFadeIn offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, NeedFadeStay) == 0x19, "SimpleBlackMaskBehaviour.NeedFadeStay offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, NeedFadeOut) == 0x1A, "SimpleBlackMaskBehaviour.NeedFadeOut offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, FadeInDuration) == 0x1C, "SimpleBlackMaskBehaviour.FadeInDuration offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, FadeOutDuration) == 0x20, "SimpleBlackMaskBehaviour.FadeOutDuration offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, FadeStayDuration) == 0x24, "SimpleBlackMaskBehaviour.FadeStayDuration offset mismatch");
static_assert(offsetof(SimpleBlackMaskBehaviour, m_FinialAlha) == 0x28, "SimpleBlackMaskBehaviour.m_FinialAlha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
