#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NOMNCJNIHEH.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF317B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CREATE_OFFSET UNITYSDK_OFFSET(0xDF312F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CANASSIGNDICE_OFFSET UNITYSDK_OFFSET(0xDF31890)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_HASASSIGNABLEDICE_OFFSET UNITYSDK_OFFSET(0xDF31C70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ASSIGNDICEASYNC_OFFSET UNITYSDK_OFFSET(0xDF31DD0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET UNITYSDK_OFFSET(0xDF31EF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ISPLAYERQUEUELETHALASYNC_OFFSET UNITYSDK_OFFSET(0xDF31FB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ENDPLAYERTURNASYNC_OFFSET UNITYSDK_OFFSET(0xDF32070)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SETTLEBATTLEANDEXIT_OFFSET UNITYSDK_OFFSET(0xDF32160)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SUSPENDBATTLEANDEXIT_OFFSET UNITYSDK_OFFSET(0xDF324E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDF325D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_TRYTRIGGERNOUSABLESKILLCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xDF32610)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_MAPRESULT_OFFSET UNITYSDK_OFFSET(0xDF32770)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_THROWIFUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDF31B90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_REQUIRESERVICES_OFFSET UNITYSDK_OFFSET(0xDF31690)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_GET_ASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF328F0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBattleCommandService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86225u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleFlowService = 0x10u;
    static constexpr ::std::size_t kField_m_EndPlayerTurn = 0x18u;
    static constexpr ::std::size_t kField_m_FinishBattle = 0x20u;
    static constexpr ::std::size_t kField_m_Services = 0x28u;
    static constexpr ::std::size_t kField_m_ComputeSkillHitPreview = 0x30u;
    static constexpr ::std::size_t kField_m_AssignmentPresentation_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ComputeAssignPreview = 0x40u;
    static constexpr ::std::size_t kField_m_AssignDice = 0x48u;
    static constexpr ::std::size_t kField_m_LevelID = 0x50u;
    static constexpr ::std::size_t kField_m_NodeID = 0x54u;
    static constexpr ::std::size_t kField_m_Disposed = 0x58u;
    static constexpr ::std::size_t kField_m_ShouldSubmitSettlement = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF317B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF312F0u;
    static constexpr ::std::uintptr_t kRva_CanAssignDice = 0xDF31890u;
    static constexpr int kSlot_CanAssignDice = 5;
    static constexpr ::std::uintptr_t kRva_HasAssignableDice = 0xDF31C70u;
    static constexpr int kSlot_HasAssignableDice = 6;
    static constexpr ::std::uintptr_t kRva_AssignDiceAsync = 0xDF31DD0u;
    static constexpr int kSlot_AssignDiceAsync = 8;
    static constexpr ::std::uintptr_t kRva_ComputeAssignDicePreviewAsync = 0xDF31EF0u;
    static constexpr int kSlot_ComputeAssignDicePreviewAsync = 9;
    static constexpr ::std::uintptr_t kRva_IsPlayerQueueLethalAsync = 0xDF31FB0u;
    static constexpr int kSlot_IsPlayerQueueLethalAsync = 7;
    static constexpr ::std::uintptr_t kRva_EndPlayerTurnAsync = 0xDF32070u;
    static constexpr int kSlot_EndPlayerTurnAsync = 10;
    static constexpr ::std::uintptr_t kRva_SettleBattleAndExit = 0xDF32160u;
    static constexpr int kSlot_SettleBattleAndExit = 11;
    static constexpr ::std::uintptr_t kRva_SuspendBattleAndExit = 0xDF324E0u;
    static constexpr int kSlot_SuspendBattleAndExit = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDF325D0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_m_TryTriggerNoUsableSkillCustomString = 0xDF32610u;
    static constexpr ::std::uintptr_t kRva_m_MapResult = 0xDF32770u;
    static constexpr ::std::uintptr_t kRva_m_ThrowIfUnavailable = 0xDF31B90u;
    static constexpr ::std::uintptr_t kRva_m_RequireServices = 0xDF31690u;
    static constexpr ::std::uintptr_t kRva_get_AssignmentPresentation = 0xDF328F0u;
    static constexpr int kSlot_get_AssignmentPresentation = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonBattleCommandService_TypeDefinitionIndex = 86225u;
#pragma pack(push, 1)
class DiceyDungeonBattleCommandService : public ::Il2CppObject {
public:
    using m_AssignDiceAsync_d_u_4 = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4;
    using m_EndPlayerTurnAsync_d_u_7 = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService__m_EndPlayerTurnAsync_d_u_7;
    using m_IsPlayerQueueLethalAsync_d_u_6 = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService__m_IsPlayerQueueLethalAsync_d_u_6;
    ::DLNJIEKDFFA* m_BattleFlowService; // 0x10
    ::Il2CppObject* m_EndPlayerTurn; // 0x18
    ::System::Action* m_FinishBattle; // 0x20
    ::IMPIEEHBDPL* m_Services; // 0x28
    ::Il2CppObject* m_ComputeSkillHitPreview; // 0x30
    ::CCPMBMBJFIB* m_AssignmentPresentation_k_u_BackingField; // 0x38
    ::Il2CppObject* m_ComputeAssignPreview; // 0x40
    ::Il2CppObject* m_AssignDice; // 0x48
    ::System::UInt32 m_LevelID; // 0x50
    ::System::UInt32 m_NodeID; // 0x54
    ::System::Boolean m_Disposed; // 0x58
    ::System::Boolean m_ShouldSubmitSettlement; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NOMNCJNIHEH, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF317B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NOMNCJNIHEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOMNCJNIHEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::DLNJIEKDFFA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF312F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* Create(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a1, ::DLNJIEKDFFA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::DLNJIEKDFFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanAssignDice = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanAssignDice { static constexpr ::std::uintptr_t rva = 0xDF31890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanAssignDice"; using Fn = Fn_CanAssignDice; };
    ::System::Boolean CanAssignDice(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CANASSIGNDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CANASSIGNDICE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanAssignDice(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HasAssignableDice = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasAssignableDice { static constexpr ::std::uintptr_t rva = 0xDF31C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HasAssignableDice"; using Fn = Fn_HasAssignableDice; };
    ::System::Boolean HasAssignableDice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_HASASSIGNABLEDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_HASASSIGNABLEDICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasAssignableDice(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AssignDiceAsync = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AssignDiceAsync { static constexpr ::std::uintptr_t rva = 0xDF31DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AssignDiceAsync"; using Fn = Fn_AssignDiceAsync; };
    ::Il2CppObject* AssignDiceAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ASSIGNDICEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ASSIGNDICEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AssignDiceAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_ComputeAssignDicePreviewAsync = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ComputeAssignDicePreviewAsync { static constexpr ::std::uintptr_t rva = 0xDF31EF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ComputeAssignDicePreviewAsync"; using Fn = Fn_ComputeAssignDicePreviewAsync; };
    ::Il2CppObject* ComputeAssignDicePreviewAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ComputeAssignDicePreviewAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_IsPlayerQueueLethalAsync = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IsPlayerQueueLethalAsync { static constexpr ::std::uintptr_t rva = 0xDF31FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsPlayerQueueLethalAsync"; using Fn = Fn_IsPlayerQueueLethalAsync; };
    ::Il2CppObject* IsPlayerQueueLethalAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ISPLAYERQUEUELETHALASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ISPLAYERQUEUELETHALASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IsPlayerQueueLethalAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EndPlayerTurnAsync = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EndPlayerTurnAsync { static constexpr ::std::uintptr_t rva = 0xDF32070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EndPlayerTurnAsync"; using Fn = Fn_EndPlayerTurnAsync; };
    ::Il2CppObject* EndPlayerTurnAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ENDPLAYERTURNASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ENDPLAYERTURNASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EndPlayerTurnAsync(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SettleBattleAndExit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SettleBattleAndExit { static constexpr ::std::uintptr_t rva = 0xDF32160u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SettleBattleAndExit"; using Fn = Fn_SettleBattleAndExit; };
    ::System::Void SettleBattleAndExit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SETTLEBATTLEANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SETTLEBATTLEANDEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SettleBattleAndExit(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SuspendBattleAndExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SuspendBattleAndExit { static constexpr ::std::uintptr_t rva = 0xDF324E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SuspendBattleAndExit"; using Fn = Fn_SuspendBattleAndExit; };
    ::System::Void SuspendBattleAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SUSPENDBATTLEANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SUSPENDBATTLEANDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SuspendBattleAndExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDF325D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_TryTriggerNoUsableSkillCustomString = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryTriggerNoUsableSkillCustomString { static constexpr ::std::uintptr_t rva = 0xDF32610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryTriggerNoUsableSkillCustomString"; using Fn = Fn_m_TryTriggerNoUsableSkillCustomString; };
    ::System::Void m_TryTriggerNoUsableSkillCustomString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_TRYTRIGGERNOUSABLESKILLCUSTOMSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_TRYTRIGGERNOUSABLESKILLCUSTOMSTRING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MapResult = ::JFGLAMDBCCH* (*)(::FMLNOJNCHOE*, const ::MethodInfo*);
    struct Hook_m_MapResult { static constexpr ::std::uintptr_t rva = 0xDF32770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MapResult"; using Fn = Fn_m_MapResult; };
    static ::JFGLAMDBCCH* m_MapResult(::FMLNOJNCHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_MAPRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFGLAMDBCCH* (*)(::FMLNOJNCHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_MAPRESULT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ThrowIfUnavailable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ThrowIfUnavailable { static constexpr ::std::uintptr_t rva = 0xDF31B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ThrowIfUnavailable"; using Fn = Fn_m_ThrowIfUnavailable; };
    ::System::Void m_ThrowIfUnavailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_THROWIFUNAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_THROWIFUNAVAILABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequireServices = ::IMPIEEHBDPL* (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, const ::MethodInfo*);
    struct Hook_m_RequireServices { static constexpr ::std::uintptr_t rva = 0xDF31690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequireServices"; using Fn = Fn_m_RequireServices; };
    static ::IMPIEEHBDPL* m_RequireServices(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_REQUIRESERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_REQUIRESERVICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AssignmentPresentation = ::CCPMBMBJFIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDF328F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AssignmentPresentation"; using Fn = Fn_get_AssignmentPresentation; };
    ::CCPMBMBJFIB* get_AssignmentPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_GET_ASSIGNMENTPRESENTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPMBMBJFIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_GET_ASSIGNMENTPRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CCPMBMBJFIB* CallVirtual_get_AssignmentPresentation() {
        return ::unitysdk::invoke_virtual<::CCPMBMBJFIB*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonBattleCommandService) == 0x60, "DiceyDungeonBattleCommandService size mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_BattleFlowService) == 0x10, "DiceyDungeonBattleCommandService.m_BattleFlowService offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_EndPlayerTurn) == 0x18, "DiceyDungeonBattleCommandService.m_EndPlayerTurn offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_FinishBattle) == 0x20, "DiceyDungeonBattleCommandService.m_FinishBattle offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_Services) == 0x28, "DiceyDungeonBattleCommandService.m_Services offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_ComputeSkillHitPreview) == 0x30, "DiceyDungeonBattleCommandService.m_ComputeSkillHitPreview offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_AssignmentPresentation_k_u_BackingField) == 0x38, "DiceyDungeonBattleCommandService.m_AssignmentPresentation_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_ComputeAssignPreview) == 0x40, "DiceyDungeonBattleCommandService.m_ComputeAssignPreview offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_AssignDice) == 0x48, "DiceyDungeonBattleCommandService.m_AssignDice offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_LevelID) == 0x50, "DiceyDungeonBattleCommandService.m_LevelID offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_NodeID) == 0x54, "DiceyDungeonBattleCommandService.m_NodeID offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_Disposed) == 0x58, "DiceyDungeonBattleCommandService.m_Disposed offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService, m_ShouldSubmitSettlement) == 0x59, "DiceyDungeonBattleCommandService.m_ShouldSubmitSettlement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
