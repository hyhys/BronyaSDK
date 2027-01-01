#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleFailureTipType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEFAILURETIPSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51DD00)
#define RPG_GAMECORE_BATTLEFAILURETIPSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F51D780)

namespace RPG::GameCore {
namespace offsets {
struct BattleFailureTipsConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13303u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazebuffIDList = 0x10u;
    static constexpr ::std::size_t kField_PlayerLevel = 0x18u;
    static constexpr ::std::size_t kField_StageIDForce = 0x20u;
    static constexpr ::std::size_t kField_MainMissionUnfinishForce = 0x28u;
    static constexpr ::std::size_t kField_WorldList = 0x30u;
    static constexpr ::std::size_t kField_StageTypeForce = 0x38u;
    static constexpr ::std::size_t kField_CustomStringList = 0x40u;
    static constexpr ::std::size_t kField_GameModeList = 0x48u;
    static constexpr ::std::size_t kField_MainMissionTakenForce = 0x50u;
    static constexpr ::std::size_t kField_MonsterTemplateIDList = 0x58u;
    static constexpr ::std::size_t kField_MainMissionFinishForce = 0x60u;
    static constexpr ::std::size_t kField_BattleFailureTipID = 0x68u;
    static constexpr ::std::size_t kField_Type = 0x6Cu;
    static constexpr ::std::size_t kField_TipContent = 0x70u;
    static constexpr ::std::size_t kField_Priority = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51DD00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F51D780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleFailureTipsConfigRow_TypeDefinitionIndex = 13303u;
#pragma pack(push, 1)
class BattleFailureTipsConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MazebuffIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* PlayerLevel; // 0x18
    ::Il2CppArray<::System::UInt32>* StageIDForce; // 0x20
    ::Il2CppArray<::System::UInt32>* MainMissionUnfinishForce; // 0x28
    ::Il2CppArray<::System::UInt32>* WorldList; // 0x30
    ::Il2CppArray<::RPG::GameCore::StageType>* StageTypeForce; // 0x38
    ::Il2CppArray<::System::String*>* CustomStringList; // 0x40
    ::Il2CppArray<::RPG::GameCore::GameModeType>* GameModeList; // 0x48
    ::Il2CppArray<::System::UInt32>* MainMissionTakenForce; // 0x50
    ::Il2CppArray<::System::UInt32>* MonsterTemplateIDList; // 0x58
    ::Il2CppArray<::System::UInt32>* MainMissionFinishForce; // 0x60
    ::System::UInt32 BattleFailureTipID; // 0x68
    ::RPG::GameCore::BattleFailureTipType Type; // 0x6C
    ::RPG::Client::TextID TipContent; // 0x70
    ::System::UInt32 Priority; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFAILURETIPSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFAILURETIPSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleFailureTipsConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F51D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleFailureTipsConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFAILURETIPSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleFailureTipsConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFAILURETIPSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleFailureTipsConfigRow) == 0x88, "BattleFailureTipsConfigRow size mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, MazebuffIDList) == 0x10, "BattleFailureTipsConfigRow.MazebuffIDList offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, PlayerLevel) == 0x18, "BattleFailureTipsConfigRow.PlayerLevel offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, StageIDForce) == 0x20, "BattleFailureTipsConfigRow.StageIDForce offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, MainMissionUnfinishForce) == 0x28, "BattleFailureTipsConfigRow.MainMissionUnfinishForce offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, WorldList) == 0x30, "BattleFailureTipsConfigRow.WorldList offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, StageTypeForce) == 0x38, "BattleFailureTipsConfigRow.StageTypeForce offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, CustomStringList) == 0x40, "BattleFailureTipsConfigRow.CustomStringList offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, GameModeList) == 0x48, "BattleFailureTipsConfigRow.GameModeList offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, MainMissionTakenForce) == 0x50, "BattleFailureTipsConfigRow.MainMissionTakenForce offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, MonsterTemplateIDList) == 0x58, "BattleFailureTipsConfigRow.MonsterTemplateIDList offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, MainMissionFinishForce) == 0x60, "BattleFailureTipsConfigRow.MainMissionFinishForce offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, BattleFailureTipID) == 0x68, "BattleFailureTipsConfigRow.BattleFailureTipID offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, Type) == 0x6C, "BattleFailureTipsConfigRow.Type offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, TipContent) == 0x70, "BattleFailureTipsConfigRow.TipContent offset mismatch");
static_assert(offsetof(BattleFailureTipsConfigRow, Priority) == 0x80, "BattleFailureTipsConfigRow.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
