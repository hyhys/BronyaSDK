#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC8780)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xFDC7B30)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDC7C10)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDC8470)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDC8600)

namespace RPGTools::Timeline {
namespace offsets {
struct PlaySimpleTalkBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50120u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigRef = 0x10u;
    static constexpr ::std::size_t kField_StyleRef = 0x18u;
    static constexpr ::std::size_t kField_KeepDisplay = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_BlackMask = 0x28u;
    static constexpr ::std::size_t kField_BlackMaskColor = 0x2Cu;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x30u;
    static constexpr ::std::size_t kField_BlackMaskFadeDuration = 0x34u;
    static constexpr ::std::size_t kField_ProtectByVoice = 0x38u;
    static constexpr ::std::size_t kField_ForceToNextOnProtectEnd = 0x39u;
    static constexpr ::std::size_t kField_AutoEnd = 0x3Au;
    static constexpr ::std::size_t kField_UniqueName = 0x40u;
    static constexpr ::std::size_t kField_Use3DVoice = 0x48u;
    static constexpr ::std::size_t kField_UseDiscussionMouthTalk = 0x49u;
    static constexpr ::std::size_t kField_m_MonoEmoAnimMouthShapeLayerController = 0x50u;
    static constexpr ::std::size_t kField_m_Director = 0x58u;
    static constexpr ::std::size_t kField_m_MonoEmoPlayableGraph = 0x60u;
    static constexpr ::std::size_t kField_m_MonoEmoBlendShapesController = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC8780u;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xFDC7B30u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDC7C10u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDC8470u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDC8600u;
    static constexpr int kSlot_OnGraphStop = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySimpleTalkBehaviour_TypeDefinitionIndex = 50120u;
#pragma pack(push, 1)
class PlaySimpleTalkBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::GameCore::SimpleTalkInfo* ConfigRef; // 0x10
    ::RPG::GameCore::SimpleTalkStyle* StyleRef; // 0x18
    ::System::Boolean KeepDisplay; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single Duration; // 0x24
    ::System::Boolean BlackMask; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::SimpleTalkBlackMaskColor BlackMaskColor; // 0x2C
    ::System::Boolean NeedFadeBlackMask; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single BlackMaskFadeDuration; // 0x34
    ::System::Boolean ProtectByVoice; // 0x38
    ::System::Boolean ForceToNextOnProtectEnd; // 0x39
    ::System::Boolean AutoEnd; // 0x3A
    ::std::uint8_t _pad_0x3B[0x5];
    ::System::String* UniqueName; // 0x40
    ::System::Boolean Use3DVoice; // 0x48
    ::System::Boolean UseDiscussionMouthTalk; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::RPG::Client::MonoEmoAnimMouthShapeLayerController* m_MonoEmoAnimMouthShapeLayerController; // 0x50
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x58
    ::RPG::Client::MonoEmoPlayableGraph* m_MonoEmoPlayableGraph; // 0x60
    ::RPG::Client::MonoEmoBlendShapesController* m_MonoEmoBlendShapesController; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xFDC7B30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDC7C10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDC8470u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDC8600u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySimpleTalkBehaviour) == 0x70, "PlaySimpleTalkBehaviour size mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, ConfigRef) == 0x10, "PlaySimpleTalkBehaviour.ConfigRef offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, StyleRef) == 0x18, "PlaySimpleTalkBehaviour.StyleRef offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, KeepDisplay) == 0x20, "PlaySimpleTalkBehaviour.KeepDisplay offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, Duration) == 0x24, "PlaySimpleTalkBehaviour.Duration offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, BlackMask) == 0x28, "PlaySimpleTalkBehaviour.BlackMask offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, BlackMaskColor) == 0x2C, "PlaySimpleTalkBehaviour.BlackMaskColor offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, NeedFadeBlackMask) == 0x30, "PlaySimpleTalkBehaviour.NeedFadeBlackMask offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, BlackMaskFadeDuration) == 0x34, "PlaySimpleTalkBehaviour.BlackMaskFadeDuration offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, ProtectByVoice) == 0x38, "PlaySimpleTalkBehaviour.ProtectByVoice offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, ForceToNextOnProtectEnd) == 0x39, "PlaySimpleTalkBehaviour.ForceToNextOnProtectEnd offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, AutoEnd) == 0x3A, "PlaySimpleTalkBehaviour.AutoEnd offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, UniqueName) == 0x40, "PlaySimpleTalkBehaviour.UniqueName offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, Use3DVoice) == 0x48, "PlaySimpleTalkBehaviour.Use3DVoice offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, UseDiscussionMouthTalk) == 0x49, "PlaySimpleTalkBehaviour.UseDiscussionMouthTalk offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, m_MonoEmoAnimMouthShapeLayerController) == 0x50, "PlaySimpleTalkBehaviour.m_MonoEmoAnimMouthShapeLayerController offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, m_Director) == 0x58, "PlaySimpleTalkBehaviour.m_Director offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, m_MonoEmoPlayableGraph) == 0x60, "PlaySimpleTalkBehaviour.m_MonoEmoPlayableGraph offset mismatch");
static_assert(offsetof(PlaySimpleTalkBehaviour, m_MonoEmoBlendShapesController) == 0x68, "PlaySimpleTalkBehaviour.m_MonoEmoBlendShapesController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
