#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/ENpcLookAtMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelAnimatingObjectState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCMonsterPurposeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LEVELMONSTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A0860)
#define RPG_GAMECORE_LEVELMONSTERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8A07C0)
#define RPG_GAMECORE_LEVELMONSTERINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8A08E0)

namespace RPG::GameCore {
namespace offsets {
struct LevelMonsterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18034u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCMonsterID = 0x38u;
    static constexpr ::std::size_t kField_LevelGraph = 0x40u;
    static constexpr ::std::size_t kField_AIConfig = 0x48u;
    static constexpr ::std::size_t kField_AIVariableSource = 0x50u;
    static constexpr ::std::size_t kField_SOConfig = 0x58u;
    static constexpr ::std::size_t kField_LoadOnInitial = 0x60u;
    static constexpr ::std::size_t kField_ValueSource = 0x68u;
    static constexpr ::std::size_t kField_CampID = 0x70u;
    static constexpr ::std::size_t kField_BattleArea = 0x78u;
    static constexpr ::std::size_t kField_Trigger = 0x80u;
    static constexpr ::std::size_t kField_InitialAnimState = 0x88u;
    static constexpr ::std::size_t kField_IsSkipEventID = 0x8Cu;
    static constexpr ::std::size_t kField_EventID = 0x90u;
    static constexpr ::std::size_t kField_PurposeType = 0x94u;
    static constexpr ::std::size_t kField_FarmElementID = 0x98u;
    static constexpr ::std::size_t kField_BoardShowList = 0xA0u;
    static constexpr ::std::size_t kField_IsNeedFade = 0xA8u;
    static constexpr ::std::size_t kField_DefaultLookAtMode = 0xACu;
    static constexpr ::std::size_t kField_DefaultLookAtTargetInfo = 0xB0u;
    static constexpr ::std::size_t kField_DefaultLookAtPositionInfo = 0xB8u;
    static constexpr ::std::size_t kField_NearestTeleportMappingInfoID = 0xC0u;
    static constexpr ::std::size_t kField_IsClientOnly = 0xC4u;
    static constexpr ::std::size_t kField_TagList = 0xC8u;
    static constexpr ::std::size_t kField_Dialog = 0xD0u;
    static constexpr ::std::size_t kField_DialogueTriggerRadius = 0xD8u;
    static constexpr ::std::size_t kField_OverrideNPCName = 0xE0u;
    static constexpr ::std::size_t kField_OverrideNPCTitle = 0xF0u;
    static constexpr ::std::size_t kField_InteractIconType = 0x100u;
    static constexpr ::std::size_t kField_SpawnConfig = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A0860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8A07C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8A08E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelMonsterInfo_TypeDefinitionIndex = 18034u;
#pragma pack(push, 1)
class LevelMonsterInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::UInt32 NPCMonsterID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* LevelGraph; // 0x40
    ::RPG::GameCore::AIConfigInfo* AIConfig; // 0x48
    ::RPG::GameCore::AIVariableValueSource* AIVariableSource; // 0x50
    ::RPG::GameCore::SOConfigInfo* SOConfig; // 0x58
    ::System::Boolean LoadOnInitial; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0x68
    ::System::UInt32 CampID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::BattleAreaReferenceInfo* BattleArea; // 0x78
    ::RPG::GameCore::LevelTriggerInfo* Trigger; // 0x80
    ::RPG::GameCore::LevelAnimatingObjectState InitialAnimState; // 0x88
    ::System::Boolean IsSkipEventID; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::UInt32 EventID; // 0x90
    ::RPG::GameCore::NPCMonsterPurposeType PurposeType; // 0x94
    ::System::UInt32 FarmElementID; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::Il2CppArray<::System::Int32>* BoardShowList; // 0xA0
    ::System::Boolean IsNeedFade; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::RPG::GameCore::ENpcLookAtMode DefaultLookAtMode; // 0xAC
    ::RPG::GameCore::LevelNpcLookAtTargetInfo* DefaultLookAtTargetInfo; // 0xB0
    ::RPG::GameCore::LevelLookAtPositionInfo* DefaultLookAtPositionInfo; // 0xB8
    ::System::UInt32 NearestTeleportMappingInfoID; // 0xC0
    ::System::Boolean IsClientOnly; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::Il2CppArray<::RPG::GameCore::EntityTag>* TagList; // 0xC8
    ::RPG::GameCore::LevelDialogInfo* Dialog; // 0xD0
    ::System::Single DialogueTriggerRadius; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::RPG::Client::TextID OverrideNPCName; // 0xE0
    ::RPG::Client::TextID OverrideNPCTitle; // 0xF0
    ::RPG::GameCore::JsonEnum* InteractIconType; // 0x100
    ::RPG::GameCore::LevelMonsterSpawnConfig* SpawnConfig; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMONSTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMONSTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMonsterInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8A07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMonsterInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMONSTERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMonsterInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMONSTERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMonsterInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8A08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMonsterInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMONSTERINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMonsterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMONSTERINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelMonsterInfo) == 0x110, "LevelMonsterInfo size mismatch");
static_assert(offsetof(LevelMonsterInfo, NPCMonsterID) == 0x38, "LevelMonsterInfo.NPCMonsterID offset mismatch");
static_assert(offsetof(LevelMonsterInfo, LevelGraph) == 0x40, "LevelMonsterInfo.LevelGraph offset mismatch");
static_assert(offsetof(LevelMonsterInfo, AIConfig) == 0x48, "LevelMonsterInfo.AIConfig offset mismatch");
static_assert(offsetof(LevelMonsterInfo, AIVariableSource) == 0x50, "LevelMonsterInfo.AIVariableSource offset mismatch");
static_assert(offsetof(LevelMonsterInfo, SOConfig) == 0x58, "LevelMonsterInfo.SOConfig offset mismatch");
static_assert(offsetof(LevelMonsterInfo, LoadOnInitial) == 0x60, "LevelMonsterInfo.LoadOnInitial offset mismatch");
static_assert(offsetof(LevelMonsterInfo, ValueSource) == 0x68, "LevelMonsterInfo.ValueSource offset mismatch");
static_assert(offsetof(LevelMonsterInfo, CampID) == 0x70, "LevelMonsterInfo.CampID offset mismatch");
static_assert(offsetof(LevelMonsterInfo, BattleArea) == 0x78, "LevelMonsterInfo.BattleArea offset mismatch");
static_assert(offsetof(LevelMonsterInfo, Trigger) == 0x80, "LevelMonsterInfo.Trigger offset mismatch");
static_assert(offsetof(LevelMonsterInfo, InitialAnimState) == 0x88, "LevelMonsterInfo.InitialAnimState offset mismatch");
static_assert(offsetof(LevelMonsterInfo, IsSkipEventID) == 0x8C, "LevelMonsterInfo.IsSkipEventID offset mismatch");
static_assert(offsetof(LevelMonsterInfo, EventID) == 0x90, "LevelMonsterInfo.EventID offset mismatch");
static_assert(offsetof(LevelMonsterInfo, PurposeType) == 0x94, "LevelMonsterInfo.PurposeType offset mismatch");
static_assert(offsetof(LevelMonsterInfo, FarmElementID) == 0x98, "LevelMonsterInfo.FarmElementID offset mismatch");
static_assert(offsetof(LevelMonsterInfo, BoardShowList) == 0xA0, "LevelMonsterInfo.BoardShowList offset mismatch");
static_assert(offsetof(LevelMonsterInfo, IsNeedFade) == 0xA8, "LevelMonsterInfo.IsNeedFade offset mismatch");
static_assert(offsetof(LevelMonsterInfo, DefaultLookAtMode) == 0xAC, "LevelMonsterInfo.DefaultLookAtMode offset mismatch");
static_assert(offsetof(LevelMonsterInfo, DefaultLookAtTargetInfo) == 0xB0, "LevelMonsterInfo.DefaultLookAtTargetInfo offset mismatch");
static_assert(offsetof(LevelMonsterInfo, DefaultLookAtPositionInfo) == 0xB8, "LevelMonsterInfo.DefaultLookAtPositionInfo offset mismatch");
static_assert(offsetof(LevelMonsterInfo, NearestTeleportMappingInfoID) == 0xC0, "LevelMonsterInfo.NearestTeleportMappingInfoID offset mismatch");
static_assert(offsetof(LevelMonsterInfo, IsClientOnly) == 0xC4, "LevelMonsterInfo.IsClientOnly offset mismatch");
static_assert(offsetof(LevelMonsterInfo, TagList) == 0xC8, "LevelMonsterInfo.TagList offset mismatch");
static_assert(offsetof(LevelMonsterInfo, Dialog) == 0xD0, "LevelMonsterInfo.Dialog offset mismatch");
static_assert(offsetof(LevelMonsterInfo, DialogueTriggerRadius) == 0xD8, "LevelMonsterInfo.DialogueTriggerRadius offset mismatch");
static_assert(offsetof(LevelMonsterInfo, OverrideNPCName) == 0xE0, "LevelMonsterInfo.OverrideNPCName offset mismatch");
static_assert(offsetof(LevelMonsterInfo, OverrideNPCTitle) == 0xF0, "LevelMonsterInfo.OverrideNPCTitle offset mismatch");
static_assert(offsetof(LevelMonsterInfo, InteractIconType) == 0x100, "LevelMonsterInfo.InteractIconType offset mismatch");
static_assert(offsetof(LevelMonsterInfo, SpawnConfig) == 0x108, "LevelMonsterInfo.SpawnConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
