#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOWBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF09B0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceResultWindowBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86996u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BtnExit = 0x18u;
    static constexpr ::std::size_t kField_BtnRestart = 0x20u;
    static constexpr ::std::size_t kField_BtnContinue = 0x28u;
    static constexpr ::std::size_t kField_TextContinue = 0x30u;
    static constexpr ::std::size_t kField_TextIDNextStage = 0x38u;
    static constexpr ::std::size_t kField_TextIDBackToMemory = 0x48u;
    static constexpr ::std::size_t kField_TextIDBackToBoss = 0x58u;
    static constexpr ::std::size_t kField_TextIDBackToStory = 0x68u;
    static constexpr ::std::size_t kField_TextChallengeName = 0x78u;
    static constexpr ::std::size_t kField_TextResult = 0x80u;
    static constexpr ::std::size_t kField_TextIDFinished = 0x88u;
    static constexpr ::std::size_t kField_TextIDSucceeded = 0x98u;
    static constexpr ::std::size_t kField_TextIDFailed = 0xA8u;
    static constexpr ::std::size_t kField_NodeLeftRoundCount = 0xB8u;
    static constexpr ::std::size_t kField_TextLeftRoundCount = 0xC0u;
    static constexpr ::std::size_t kField_NodeObtainedScore = 0xC8u;
    static constexpr ::std::size_t kField_TextObtainedScore = 0xD0u;
    static constexpr ::std::size_t kField_Stages = 0xD8u;
    static constexpr ::std::size_t kField_NodesNewBestRecord = 0xE0u;
    static constexpr ::std::size_t kField_NodeTargetsHeader = 0xE8u;
    static constexpr ::std::size_t kField_TargetList = 0xF0u;
    static constexpr ::std::size_t kField_NodePassTargetHeader = 0xF8u;
    static constexpr ::std::size_t kField_PassTarget = 0x100u;
    static constexpr ::std::size_t kField_TextIDPassTargetBoss = 0x108u;
    static constexpr ::std::size_t kField_TextIDPassTargetStory = 0x118u;
    static constexpr ::std::size_t kField_RewardList = 0x128u;
    static constexpr ::std::size_t kField_FadeAnimation = 0x130u;
    static constexpr ::std::size_t kField_Animation = 0x138u;
    static constexpr ::std::size_t kField_AnimClipFailure = 0x140u;
    static constexpr ::std::size_t kField_ScrollRect = 0x148u;
    static constexpr ::std::size_t kField_InControlBtnContinue = 0x150u;
    static constexpr ::std::size_t kField_InControlTipContinue = 0x158u;
    static constexpr ::std::size_t kField_BtnRewardDetail = 0x160u;
    static constexpr ::std::size_t kField_ActionNameContinue = 0x168u;
    static constexpr ::std::size_t kField_ActionNameReturn = 0x170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF09B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceResultWindowBinder_TypeDefinitionIndex = 86996u;
#pragma pack(push, 1)
class ChallengeTierceResultWindowBinder : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AnimatorButton* BtnExit; // 0x18
    ::RPG::Client::AnimatorButton* BtnRestart; // 0x20
    ::RPG::Client::AnimatorButton* BtnContinue; // 0x28
    ::RPG::Client::LocalizedText* TextContinue; // 0x30
    ::RPG::Client::TextID TextIDNextStage; // 0x38
    ::RPG::Client::TextID TextIDBackToMemory; // 0x48
    ::RPG::Client::TextID TextIDBackToBoss; // 0x58
    ::RPG::Client::TextID TextIDBackToStory; // 0x68
    ::RPG::Client::LocalizedText* TextChallengeName; // 0x78
    ::RPG::Client::LocalizedText* TextResult; // 0x80
    ::RPG::Client::TextID TextIDFinished; // 0x88
    ::RPG::Client::TextID TextIDSucceeded; // 0x98
    ::RPG::Client::TextID TextIDFailed; // 0xA8
    ::UnityEngine::RectTransform* NodeLeftRoundCount; // 0xB8
    ::RPG::Client::LocalizedText* TextLeftRoundCount; // 0xC0
    ::UnityEngine::RectTransform* NodeObtainedScore; // 0xC8
    ::RPG::Client::LocalizedText* TextObtainedScore; // 0xD0
    ::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceResultStageControl*>* Stages; // 0xD8
    ::Il2CppList<::UnityEngine::RectTransform*>* NodesNewBestRecord; // 0xE0
    ::UnityEngine::RectTransform* NodeTargetsHeader; // 0xE8
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetListControl* TargetList; // 0xF0
    ::UnityEngine::RectTransform* NodePassTargetHeader; // 0xF8
    ::RPG::Client::Challenge::ChallengeTargetInfoRowControl* PassTarget; // 0x100
    ::RPG::Client::TextID TextIDPassTargetBoss; // 0x108
    ::RPG::Client::TextID TextIDPassTargetStory; // 0x118
    ::RPG::Client::Challenge::ChallengeResultRewardListControl* RewardList; // 0x128
    ::RPG::Client::RPGFadeAnimation* FadeAnimation; // 0x130
    ::UnityEngine::Animation* Animation; // 0x138
    ::UnityEngine::AnimationClip* AnimClipFailure; // 0x140
    ::UnityEngine::UI::ScrollRect* ScrollRect; // 0x148
    ::RPG::Client::MonoInControlButton* InControlBtnContinue; // 0x150
    ::RPG::Client::MonoInControlTip* InControlTipContinue; // 0x158
    ::RPG::Client::AnimatorButton* BtnRewardDetail; // 0x160
    ::System::String* ActionNameContinue; // 0x168
    ::System::String* ActionNameReturn; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOWBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOWBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceResultWindowBinder) == 0x178, "ChallengeTierceResultWindowBinder size mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, BtnExit) == 0x18, "ChallengeTierceResultWindowBinder.BtnExit offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, BtnRestart) == 0x20, "ChallengeTierceResultWindowBinder.BtnRestart offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, BtnContinue) == 0x28, "ChallengeTierceResultWindowBinder.BtnContinue offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextContinue) == 0x30, "ChallengeTierceResultWindowBinder.TextContinue offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDNextStage) == 0x38, "ChallengeTierceResultWindowBinder.TextIDNextStage offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDBackToMemory) == 0x48, "ChallengeTierceResultWindowBinder.TextIDBackToMemory offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDBackToBoss) == 0x58, "ChallengeTierceResultWindowBinder.TextIDBackToBoss offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDBackToStory) == 0x68, "ChallengeTierceResultWindowBinder.TextIDBackToStory offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextChallengeName) == 0x78, "ChallengeTierceResultWindowBinder.TextChallengeName offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextResult) == 0x80, "ChallengeTierceResultWindowBinder.TextResult offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDFinished) == 0x88, "ChallengeTierceResultWindowBinder.TextIDFinished offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDSucceeded) == 0x98, "ChallengeTierceResultWindowBinder.TextIDSucceeded offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDFailed) == 0xA8, "ChallengeTierceResultWindowBinder.TextIDFailed offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, NodeLeftRoundCount) == 0xB8, "ChallengeTierceResultWindowBinder.NodeLeftRoundCount offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextLeftRoundCount) == 0xC0, "ChallengeTierceResultWindowBinder.TextLeftRoundCount offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, NodeObtainedScore) == 0xC8, "ChallengeTierceResultWindowBinder.NodeObtainedScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextObtainedScore) == 0xD0, "ChallengeTierceResultWindowBinder.TextObtainedScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, Stages) == 0xD8, "ChallengeTierceResultWindowBinder.Stages offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, NodesNewBestRecord) == 0xE0, "ChallengeTierceResultWindowBinder.NodesNewBestRecord offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, NodeTargetsHeader) == 0xE8, "ChallengeTierceResultWindowBinder.NodeTargetsHeader offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TargetList) == 0xF0, "ChallengeTierceResultWindowBinder.TargetList offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, NodePassTargetHeader) == 0xF8, "ChallengeTierceResultWindowBinder.NodePassTargetHeader offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, PassTarget) == 0x100, "ChallengeTierceResultWindowBinder.PassTarget offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDPassTargetBoss) == 0x108, "ChallengeTierceResultWindowBinder.TextIDPassTargetBoss offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, TextIDPassTargetStory) == 0x118, "ChallengeTierceResultWindowBinder.TextIDPassTargetStory offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, RewardList) == 0x128, "ChallengeTierceResultWindowBinder.RewardList offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, FadeAnimation) == 0x130, "ChallengeTierceResultWindowBinder.FadeAnimation offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, Animation) == 0x138, "ChallengeTierceResultWindowBinder.Animation offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, AnimClipFailure) == 0x140, "ChallengeTierceResultWindowBinder.AnimClipFailure offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, ScrollRect) == 0x148, "ChallengeTierceResultWindowBinder.ScrollRect offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, InControlBtnContinue) == 0x150, "ChallengeTierceResultWindowBinder.InControlBtnContinue offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, InControlTipContinue) == 0x158, "ChallengeTierceResultWindowBinder.InControlTipContinue offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, BtnRewardDetail) == 0x160, "ChallengeTierceResultWindowBinder.BtnRewardDetail offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, ActionNameContinue) == 0x168, "ChallengeTierceResultWindowBinder.ActionNameContinue offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindowBinder, ActionNameReturn) == 0x170, "ChallengeTierceResultWindowBinder.ActionNameReturn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
