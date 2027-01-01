#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GAMELEVELHEARTDIALDIALOGUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B18C0)
#define RPG_GAMECORE_GAMELEVELHEARTDIALDIALOGUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B1570)

namespace RPG::GameCore {
namespace offsets {
struct GameLevelHeartDialDialogueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18206u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogueID = 0x10u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x18u;
    static constexpr ::std::size_t kField_FreeStyleID = 0x20u;
    static constexpr ::std::size_t kField_StartPerformance = 0x28u;
    static constexpr ::std::size_t kField_StartPerformanceOnFinish = 0x30u;
    static constexpr ::std::size_t kField_Dialog = 0x38u;
    static constexpr ::std::size_t kField_CustomGroupID = 0x40u;
    static constexpr ::std::size_t kField_CameraIndex = 0x44u;
    static constexpr ::std::size_t kField_BlendShapeConfigName = 0x48u;
    static constexpr ::std::size_t kField_IsOverrideFreeStyleAndBlendShape = 0x50u;
    static constexpr ::std::size_t kField_IsShowToastAfterPerformance = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B18C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B1570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameLevelHeartDialDialogueConfig_TypeDefinitionIndex = 18206u;
#pragma pack(push, 1)
class GameLevelHeartDialDialogueConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 DialogueID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ConfigEntityPath; // 0x18
    ::System::UInt32 FreeStyleID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::GameLevelHeartDialPerformance* StartPerformance; // 0x28
    ::RPG::GameCore::GameLevelHeartDialPerformance* StartPerformanceOnFinish; // 0x30
    ::RPG::GameCore::LevelDialogInfo* Dialog; // 0x38
    ::System::UInt32 CustomGroupID; // 0x40
    ::System::UInt32 CameraIndex; // 0x44
    ::System::String* BlendShapeConfigName; // 0x48
    ::System::Boolean IsOverrideFreeStyleAndBlendShape; // 0x50
    ::System::Boolean IsShowToastAfterPerformance; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMELEVELHEARTDIALDIALOGUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMELEVELHEARTDIALDIALOGUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameLevelHeartDialDialogueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameLevelHeartDialDialogueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMELEVELHEARTDIALDIALOGUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameLevelHeartDialDialogueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMELEVELHEARTDIALDIALOGUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameLevelHeartDialDialogueConfig) == 0x58, "GameLevelHeartDialDialogueConfig size mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, DialogueID) == 0x10, "GameLevelHeartDialDialogueConfig.DialogueID offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, ConfigEntityPath) == 0x18, "GameLevelHeartDialDialogueConfig.ConfigEntityPath offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, FreeStyleID) == 0x20, "GameLevelHeartDialDialogueConfig.FreeStyleID offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, StartPerformance) == 0x28, "GameLevelHeartDialDialogueConfig.StartPerformance offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, StartPerformanceOnFinish) == 0x30, "GameLevelHeartDialDialogueConfig.StartPerformanceOnFinish offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, Dialog) == 0x38, "GameLevelHeartDialDialogueConfig.Dialog offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, CustomGroupID) == 0x40, "GameLevelHeartDialDialogueConfig.CustomGroupID offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, CameraIndex) == 0x44, "GameLevelHeartDialDialogueConfig.CameraIndex offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, BlendShapeConfigName) == 0x48, "GameLevelHeartDialDialogueConfig.BlendShapeConfigName offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, IsOverrideFreeStyleAndBlendShape) == 0x50, "GameLevelHeartDialDialogueConfig.IsOverrideFreeStyleAndBlendShape offset mismatch");
static_assert(offsetof(GameLevelHeartDialDialogueConfig, IsShowToastAfterPerformance) == 0x51, "GameLevelHeartDialDialogueConfig.IsShowToastAfterPerformance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
