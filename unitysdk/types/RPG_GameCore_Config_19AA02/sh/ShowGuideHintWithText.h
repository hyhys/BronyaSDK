#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideDirectionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideHintType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideTextType.h"

#define RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC381D0)
#define RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC38190)
#define RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC381F0)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideHintWithText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25439u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Block = 0x18u;
    static constexpr ::std::size_t kField_TargetEvent = 0x20u;
    static constexpr ::std::size_t kField_NodeIDList = 0x28u;
    static constexpr ::std::size_t kField_IsAutoMatchGuideHintType = 0x30u;
    static constexpr ::std::size_t kField_GuideHintType = 0x34u;
    static constexpr ::std::size_t kField_GuideTextType = 0x38u;
    static constexpr ::std::size_t kField_WeakGuideLifeTime = 0x3Cu;
    static constexpr ::std::size_t kField_GuideText = 0x40u;
    static constexpr ::std::size_t kField_GuideTextPC = 0x48u;
    static constexpr ::std::size_t kField_GuideTextController = 0x50u;
    static constexpr ::std::size_t kField_GuideTalkID = 0x58u;
    static constexpr ::std::size_t kField_GuideTalkIDPC = 0x5Cu;
    static constexpr ::std::size_t kField_GuideTalkIDController = 0x60u;
    static constexpr ::std::size_t kField_ShowKeyMapTip = 0x64u;
    static constexpr ::std::size_t kField_OverrideActionName = 0x68u;
    static constexpr ::std::size_t kField_OverrideHintPrefabPath = 0x70u;
    static constexpr ::std::size_t kField_OverrideTextPrefabPath = 0x78u;
    static constexpr ::std::size_t kField_CustomTextDirection = 0x80u;
    static constexpr ::std::size_t kField_GuideHintShowConfig = 0x88u;
    static constexpr ::std::size_t kField_GuideTextShowConfig = 0x90u;
    static constexpr ::std::size_t kField_GuideUIContextConfig = 0x98u;
    static constexpr ::std::size_t kField_EnableNavigation = 0xA0u;
    static constexpr ::std::size_t kField_EnableSubmit = 0xA1u;
    static constexpr ::std::size_t kField_EnableClickInHintArea = 0xA2u;
    static constexpr ::std::size_t kField_EnableActionList = 0xA8u;
    static constexpr ::std::size_t kField_EnableBattleOperationList = 0xB0u;
    static constexpr ::std::size_t kField_ParamInt = 0xB8u;
    static constexpr ::std::size_t kField_ShowDelay = 0xC0u;
    static constexpr ::std::size_t kField_EnableHotSwitch = 0xC4u;
    static constexpr ::std::size_t kField_DisableBlackMask = 0xC5u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC381D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC38190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC381F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideHintWithText_TypeDefinitionIndex = 25439u;
#pragma pack(push, 1)
class ShowGuideHintWithText : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Block; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TargetEvent; // 0x20
    ::Il2CppArray<::System::String*>* NodeIDList; // 0x28
    ::System::Boolean IsAutoMatchGuideHintType; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::TutorialGuideHintType GuideHintType; // 0x34
    ::RPG::GameCore::TutorialGuideTextType GuideTextType; // 0x38
    ::System::Single WeakGuideLifeTime; // 0x3C
    ::System::String* GuideText; // 0x40
    ::System::String* GuideTextPC; // 0x48
    ::System::String* GuideTextController; // 0x50
    ::System::UInt32 GuideTalkID; // 0x58
    ::System::UInt32 GuideTalkIDPC; // 0x5C
    ::System::UInt32 GuideTalkIDController; // 0x60
    ::System::Boolean ShowKeyMapTip; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::String* OverrideActionName; // 0x68
    ::System::String* OverrideHintPrefabPath; // 0x70
    ::System::String* OverrideTextPrefabPath; // 0x78
    ::RPG::GameCore::TutorialGuideDirectionType CustomTextDirection; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::GameCore::TutorialGuideShowConfig* GuideHintShowConfig; // 0x88
    ::RPG::GameCore::TutorialGuideShowConfig* GuideTextShowConfig; // 0x90
    ::RPG::GameCore::TutorialGuideUIContextConfig* GuideUIContextConfig; // 0x98
    ::System::Boolean EnableNavigation; // 0xA0
    ::System::Boolean EnableSubmit; // 0xA1
    ::System::Boolean EnableClickInHintArea; // 0xA2
    ::std::uint8_t _pad_0xA3[0x5];
    ::Il2CppArray<::System::String*>* EnableActionList; // 0xA8
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* EnableBattleOperationList; // 0xB0
    ::RPG::GameCore::DynamicFloat* ParamInt; // 0xB8
    ::System::Single ShowDelay; // 0xC0
    ::System::Boolean EnableHotSwitch; // 0xC4
    ::System::Boolean DisableBlackMask; // 0xC5
    ::std::uint8_t _tail_pad_0xC6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC381D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideHintWithText**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC38190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideHintWithText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideHintWithText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideHintWithText*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC381F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideHintWithText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideHintWithText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEHINTWITHTEXT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideHintWithText) == 0xC8, "ShowGuideHintWithText size mismatch");
static_assert(offsetof(ShowGuideHintWithText, Block) == 0x18, "ShowGuideHintWithText.Block offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, TargetEvent) == 0x20, "ShowGuideHintWithText.TargetEvent offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, NodeIDList) == 0x28, "ShowGuideHintWithText.NodeIDList offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, IsAutoMatchGuideHintType) == 0x30, "ShowGuideHintWithText.IsAutoMatchGuideHintType offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideHintType) == 0x34, "ShowGuideHintWithText.GuideHintType offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTextType) == 0x38, "ShowGuideHintWithText.GuideTextType offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, WeakGuideLifeTime) == 0x3C, "ShowGuideHintWithText.WeakGuideLifeTime offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideText) == 0x40, "ShowGuideHintWithText.GuideText offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTextPC) == 0x48, "ShowGuideHintWithText.GuideTextPC offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTextController) == 0x50, "ShowGuideHintWithText.GuideTextController offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTalkID) == 0x58, "ShowGuideHintWithText.GuideTalkID offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTalkIDPC) == 0x5C, "ShowGuideHintWithText.GuideTalkIDPC offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTalkIDController) == 0x60, "ShowGuideHintWithText.GuideTalkIDController offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, ShowKeyMapTip) == 0x64, "ShowGuideHintWithText.ShowKeyMapTip offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, OverrideActionName) == 0x68, "ShowGuideHintWithText.OverrideActionName offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, OverrideHintPrefabPath) == 0x70, "ShowGuideHintWithText.OverrideHintPrefabPath offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, OverrideTextPrefabPath) == 0x78, "ShowGuideHintWithText.OverrideTextPrefabPath offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, CustomTextDirection) == 0x80, "ShowGuideHintWithText.CustomTextDirection offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideHintShowConfig) == 0x88, "ShowGuideHintWithText.GuideHintShowConfig offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideTextShowConfig) == 0x90, "ShowGuideHintWithText.GuideTextShowConfig offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, GuideUIContextConfig) == 0x98, "ShowGuideHintWithText.GuideUIContextConfig offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, EnableNavigation) == 0xA0, "ShowGuideHintWithText.EnableNavigation offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, EnableSubmit) == 0xA1, "ShowGuideHintWithText.EnableSubmit offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, EnableClickInHintArea) == 0xA2, "ShowGuideHintWithText.EnableClickInHintArea offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, EnableActionList) == 0xA8, "ShowGuideHintWithText.EnableActionList offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, EnableBattleOperationList) == 0xB0, "ShowGuideHintWithText.EnableBattleOperationList offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, ParamInt) == 0xB8, "ShowGuideHintWithText.ParamInt offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, ShowDelay) == 0xC0, "ShowGuideHintWithText.ShowDelay offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, EnableHotSwitch) == 0xC4, "ShowGuideHintWithText.EnableHotSwitch offset mismatch");
static_assert(offsetof(ShowGuideHintWithText, DisableBlackMask) == 0xC5, "ShowGuideHintWithText.DisableBlackMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
