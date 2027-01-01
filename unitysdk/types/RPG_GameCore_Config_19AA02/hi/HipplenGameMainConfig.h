#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_HIPPLENGAMEMAINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F859290)
#define RPG_GAMECORE_HIPPLENGAMEMAINCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F858B00)

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameMainConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17564u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIConfigPath = 0x10u;
    static constexpr ::std::size_t kField_StartAnchorName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_AreaPath = 0x28u;
    static constexpr ::std::size_t kField_GroupID = 0x30u;
    static constexpr ::std::size_t kField_IdleMotionID = 0x34u;
    static constexpr ::std::size_t kField_ChimeraGameHintWeightConfigs = 0x38u;
    static constexpr ::std::size_t kField_AutoMovingGoodsInterval = 0x40u;
    static constexpr ::std::size_t kField_AutoPickingGoodsInterval = 0x44u;
    static constexpr ::std::size_t kField_AutoPickingGoodsWaitingBubbleRatio = 0x48u;
    static constexpr ::std::size_t kField_ShowerBubbleEffectPath = 0x50u;
    static constexpr ::std::size_t kField_HipplenUniqueName = 0x58u;
    static constexpr ::std::size_t kField_QuizChimeraUniqueName = 0x60u;
    static constexpr ::std::size_t kField_CountingChimeraGameJsonPath = 0x68u;
    static constexpr ::std::size_t kField_MovingGoodsGameJsonPath = 0x70u;
    static constexpr ::std::size_t kField_PickingGoodsGameJsonPath = 0x78u;
    static constexpr ::std::size_t kField_NPCBubbleDefaultOffset = 0x80u;
    static constexpr ::std::size_t kField_CustomHoyoTagName = 0x90u;
    static constexpr ::std::size_t kField_ChimeraStoryCharacterID = 0x98u;
    static constexpr ::std::size_t kField_QuizChimeraStoryCharacterID = 0xA0u;
    static constexpr ::std::size_t kField_OnMainPage = 0xA8u;
    static constexpr ::std::size_t kField_OnRoutinePage = 0xB0u;
    static constexpr ::std::size_t kField_BeforeExam = 0xB8u;
    static constexpr ::std::size_t kField_OnSettlePage = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F859290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F858B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenGameMainConfig_TypeDefinitionIndex = 17564u;
#pragma pack(push, 1)
class HipplenGameMainConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AIConfigPath; // 0x10
    ::System::String* StartAnchorName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::System::String* AreaPath; // 0x28
    ::System::UInt32 GroupID; // 0x30
    ::System::UInt32 IdleMotionID; // 0x34
    ::Il2CppArray<::RPG::GameCore::HipplenHintWeightConfig*>* ChimeraGameHintWeightConfigs; // 0x38
    ::System::Single AutoMovingGoodsInterval; // 0x40
    ::System::Single AutoPickingGoodsInterval; // 0x44
    ::System::Single AutoPickingGoodsWaitingBubbleRatio; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* ShowerBubbleEffectPath; // 0x50
    ::System::String* HipplenUniqueName; // 0x58
    ::System::String* QuizChimeraUniqueName; // 0x60
    ::System::String* CountingChimeraGameJsonPath; // 0x68
    ::System::String* MovingGoodsGameJsonPath; // 0x70
    ::System::String* PickingGoodsGameJsonPath; // 0x78
    ::RPG::MVector3 NPCBubbleDefaultOffset; // 0x80
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::String* CustomHoyoTagName; // 0x90
    ::System::String* ChimeraStoryCharacterID; // 0x98
    ::System::String* QuizChimeraStoryCharacterID; // 0xA0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMainPage; // 0xA8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnRoutinePage; // 0xB0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BeforeExam; // 0xB8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSettlePage; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F859290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEMAINCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEMAINCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameMainConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F858B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenGameMainConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEMAINCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameMainConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEMAINCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenGameMainConfig) == 0xC8, "HipplenGameMainConfig size mismatch");
static_assert(offsetof(HipplenGameMainConfig, AIConfigPath) == 0x10, "HipplenGameMainConfig.AIConfigPath offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, StartAnchorName) == 0x18, "HipplenGameMainConfig.StartAnchorName offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, AnchorName) == 0x20, "HipplenGameMainConfig.AnchorName offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, AreaPath) == 0x28, "HipplenGameMainConfig.AreaPath offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, GroupID) == 0x30, "HipplenGameMainConfig.GroupID offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, IdleMotionID) == 0x34, "HipplenGameMainConfig.IdleMotionID offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, ChimeraGameHintWeightConfigs) == 0x38, "HipplenGameMainConfig.ChimeraGameHintWeightConfigs offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, AutoMovingGoodsInterval) == 0x40, "HipplenGameMainConfig.AutoMovingGoodsInterval offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, AutoPickingGoodsInterval) == 0x44, "HipplenGameMainConfig.AutoPickingGoodsInterval offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, AutoPickingGoodsWaitingBubbleRatio) == 0x48, "HipplenGameMainConfig.AutoPickingGoodsWaitingBubbleRatio offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, ShowerBubbleEffectPath) == 0x50, "HipplenGameMainConfig.ShowerBubbleEffectPath offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, HipplenUniqueName) == 0x58, "HipplenGameMainConfig.HipplenUniqueName offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, QuizChimeraUniqueName) == 0x60, "HipplenGameMainConfig.QuizChimeraUniqueName offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, CountingChimeraGameJsonPath) == 0x68, "HipplenGameMainConfig.CountingChimeraGameJsonPath offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, MovingGoodsGameJsonPath) == 0x70, "HipplenGameMainConfig.MovingGoodsGameJsonPath offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, PickingGoodsGameJsonPath) == 0x78, "HipplenGameMainConfig.PickingGoodsGameJsonPath offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, NPCBubbleDefaultOffset) == 0x80, "HipplenGameMainConfig.NPCBubbleDefaultOffset offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, CustomHoyoTagName) == 0x90, "HipplenGameMainConfig.CustomHoyoTagName offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, ChimeraStoryCharacterID) == 0x98, "HipplenGameMainConfig.ChimeraStoryCharacterID offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, QuizChimeraStoryCharacterID) == 0xA0, "HipplenGameMainConfig.QuizChimeraStoryCharacterID offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, OnMainPage) == 0xA8, "HipplenGameMainConfig.OnMainPage offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, OnRoutinePage) == 0xB0, "HipplenGameMainConfig.OnRoutinePage offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, BeforeExam) == 0xB8, "HipplenGameMainConfig.BeforeExam offset mismatch");
static_assert(offsetof(HipplenGameMainConfig, OnSettlePage) == 0xC0, "HipplenGameMainConfig.OnSettlePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
