#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ee/EEOMEIAMNMB.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hj/HJCOLMNPKBK.h"

#define RPG_CLIENT_CHESSROGUEDICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD92E00)
#define RPG_CLIENT_CHESSROGUEDICEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD90C10)
#define RPG_CLIENT_CHESSROGUEDICEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD90CA0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_ADDDICEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD90D70)
#define RPG_CLIENT_CHESSROGUEDICEINFO_ADDDICEBRANCHMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD90E80)
#define RPG_CLIENT_CHESSROGUEDICEINFO_RESETDICESTATUS_OFFSET UNITYSDK_OFFSET(0xDD90F80)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SYNCCHESSROGUEDICEINFO_OFFSET UNITYSDK_OFFSET(0xDD90FD0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SYNCDICEPASSIVEACCUMULATEVALUE_OFFSET UNITYSDK_OFFSET(0xDD91650)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETNOUSDICESLOTS_OFFSET UNITYSDK_OFFSET(0xDD916A0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_REFRESHDICEMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD91380)
#define RPG_CLIENT_CHESSROGUEDICEINFO_REFRESHDICEBRANCHMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD914A0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_CREATEDICEITEM_OFFSET UNITYSDK_OFFSET(0xDD91280)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETDICESURFACEDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xDD91750)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETCURDICESURFACEDISPLAYDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD918A0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETCURDICETITLE_OFFSET UNITYSDK_OFFSET(0xDD919F0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETDICEICON_OFFSET UNITYSDK_OFFSET(0xDD91B80)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETSTARTEFFECTTOASTDESC_OFFSET UNITYSDK_OFFSET(0xDD91CE0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xDD91E40)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEDESCEXTRAEFFECT_OFFSET UNITYSDK_OFFSET(0xDD91FA0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETFULLEFFECTDESCWITHEXTRADESC_OFFSET UNITYSDK_OFFSET(0xDD92120)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTCOUNT_OFFSET UNITYSDK_OFFSET(0xDD922E0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTBASEPARAM_OFFSET UNITYSDK_OFFSET(0xDD92430)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTICONPATH_OFFSET UNITYSDK_OFFSET(0xDD92580)
#define RPG_CLIENT_CHESSROGUEDICEINFO_HASPROTECTSPECIALTYPEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD926E0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SYNCROGUENOUSDICEBRANCHDATA_OFFSET UNITYSDK_OFFSET(0xDD92860)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICEMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD928C0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICEMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD928D0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICEBRANCHMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD928E0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICEBRANCHMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD928F0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICETYPE_OFFSET UNITYSDK_OFFSET(0xDD92900)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICETYPE_OFFSET UNITYSDK_OFFSET(0xDD92910)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICESTATUS_OFFSET UNITYSDK_OFFSET(0xDD92920)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_CURDICESTATUS_OFFSET UNITYSDK_OFFSET(0xDD92930)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_ISCHEATROLLUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD92940)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_ISCHEATROLLUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD92950)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CHEATROLLLEFTNUM_OFFSET UNITYSDK_OFFSET(0xDD92960)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_CHEATROLLLEFTNUM_OFFSET UNITYSDK_OFFSET(0xDD92970)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_REROLLLEFTNUM_OFFSET UNITYSDK_OFFSET(0xDD92980)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_REROLLLEFTNUM_OFFSET UNITYSDK_OFFSET(0xDD92990)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CANREROLL_OFFSET UNITYSDK_OFFSET(0xDD929A0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_CANREROLL_OFFSET UNITYSDK_OFFSET(0xDD929B0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_GIVEUPOBTAINCOIN_OFFSET UNITYSDK_OFFSET(0xDD929C0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_GIVEUPOBTAINCOIN_OFFSET UNITYSDK_OFFSET(0xDD929D0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_PASSIVEACCUMULATEVALUE_OFFSET UNITYSDK_OFFSET(0xDD929E0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_PASSIVEACCUMULATEVALUE_OFFSET UNITYSDK_OFFSET(0xDD929F0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURBRANCHID_OFFSET UNITYSDK_OFFSET(0xDD92A00)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURSLOTID_OFFSET UNITYSDK_OFFSET(0xDD92AB0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICEID_OFFSET UNITYSDK_OFFSET(0xDD92B50)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICESURFACEID_OFFSET UNITYSDK_OFFSET(0xDD92BD0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURROLLEDOUTSURFACEIDS_OFFSET UNITYSDK_OFFSET(0xDD92D20)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_CHESSROGUEDICEDATA_OFFSET UNITYSDK_OFFSET(0xDD92DC0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_CHESSROGUEDICEDATA_OFFSET UNITYSDK_OFFSET(0xDD92DD0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_GET_ROGUENOUSDICEDATA_OFFSET UNITYSDK_OFFSET(0xDD92DE0)
#define RPG_CLIENT_CHESSROGUEDICEINFO_SET_ROGUENOUSDICEDATA_OFFSET UNITYSDK_OFFSET(0xDD92DF0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueDiceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70085u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceBranchModifiers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChessRogueDiceData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DiceModifiers_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurDiceItem = 0x28u;
    static constexpr ::std::size_t kField_m_RogueNousDiceData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ReRollLeftNum_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PassiveAccumulateValue_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CanReRoll_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsCheatRollUnlocked_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_CurDiceStatus_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_GiveUpObtainCoin_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DiceType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_CheatRollLeftNum_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD92E00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD90C10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD90CA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddDiceModifier = 0xDD90D70u;
    static constexpr ::std::uintptr_t kRva_AddDiceBranchModifier = 0xDD90E80u;
    static constexpr ::std::uintptr_t kRva_ResetDiceStatus = 0xDD90F80u;
    static constexpr ::std::uintptr_t kRva_SyncChessRogueDiceInfo = 0xDD90FD0u;
    static constexpr ::std::uintptr_t kRva_SyncDicePassiveAccumulateValue = 0xDD91650u;
    static constexpr ::std::uintptr_t kRva_GetNousDiceSlots = 0xDD916A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDiceModifiers = 0xDD91380u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDiceBranchModifiers = 0xDD914A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDiceItem = 0xDD91280u;
    static constexpr ::std::uintptr_t kRva_GetDiceSurfaceDisplayDataList = 0xDD91750u;
    static constexpr ::std::uintptr_t kRva_GetCurDiceSurfaceDisplayDataItem = 0xDD918A0u;
    static constexpr ::std::uintptr_t kRva_GetCurDiceTitle = 0xDD919F0u;
    static constexpr ::std::uintptr_t kRva_GetDiceIcon = 0xDD91B80u;
    static constexpr ::std::uintptr_t kRva_GetStartEffectToastDesc = 0xDD91CE0u;
    static constexpr ::std::uintptr_t kRva_GetPassiveEffectDesc = 0xDD91E40u;
    static constexpr ::std::uintptr_t kRva_GetPassiveDescExtraEffect = 0xDD91FA0u;
    static constexpr ::std::uintptr_t kRva_GetFullEffectDescWithExtraDesc = 0xDD92120u;
    static constexpr ::std::uintptr_t kRva_GetPassiveEffectCount = 0xDD922E0u;
    static constexpr ::std::uintptr_t kRva_GetPassiveEffectBaseParam = 0xDD92430u;
    static constexpr ::std::uintptr_t kRva_GetPassiveEffectIconPath = 0xDD92580u;
    static constexpr ::std::uintptr_t kRva_HasProtectSpecialTypeModifier = 0xDD926E0u;
    static constexpr ::std::uintptr_t kRva_SyncRogueNousDiceBranchData = 0xDD92860u;
    static constexpr ::std::uintptr_t kRva_get_DiceModifiers = 0xDD928C0u;
    static constexpr ::std::uintptr_t kRva_set_DiceModifiers = 0xDD928D0u;
    static constexpr ::std::uintptr_t kRva_get_DiceBranchModifiers = 0xDD928E0u;
    static constexpr ::std::uintptr_t kRva_set_DiceBranchModifiers = 0xDD928F0u;
    static constexpr ::std::uintptr_t kRva_get_DiceType = 0xDD92900u;
    static constexpr ::std::uintptr_t kRva_set_DiceType = 0xDD92910u;
    static constexpr ::std::uintptr_t kRva_get_CurDiceStatus = 0xDD92920u;
    static constexpr ::std::uintptr_t kRva_set_CurDiceStatus = 0xDD92930u;
    static constexpr ::std::uintptr_t kRva_get_IsCheatRollUnlocked = 0xDD92940u;
    static constexpr ::std::uintptr_t kRva_set_IsCheatRollUnlocked = 0xDD92950u;
    static constexpr ::std::uintptr_t kRva_get_CheatRollLeftNum = 0xDD92960u;
    static constexpr ::std::uintptr_t kRva_set_CheatRollLeftNum = 0xDD92970u;
    static constexpr ::std::uintptr_t kRva_get_ReRollLeftNum = 0xDD92980u;
    static constexpr ::std::uintptr_t kRva_set_ReRollLeftNum = 0xDD92990u;
    static constexpr ::std::uintptr_t kRva_get_CanReRoll = 0xDD929A0u;
    static constexpr ::std::uintptr_t kRva_set_CanReRoll = 0xDD929B0u;
    static constexpr ::std::uintptr_t kRva_get_GiveUpObtainCoin = 0xDD929C0u;
    static constexpr ::std::uintptr_t kRva_set_GiveUpObtainCoin = 0xDD929D0u;
    static constexpr ::std::uintptr_t kRva_get_PassiveAccumulateValue = 0xDD929E0u;
    static constexpr ::std::uintptr_t kRva_set_PassiveAccumulateValue = 0xDD929F0u;
    static constexpr ::std::uintptr_t kRva_get_CurBranchID = 0xDD92A00u;
    static constexpr ::std::uintptr_t kRva_get_CurSlotID = 0xDD92AB0u;
    static constexpr ::std::uintptr_t kRva_get_CurDiceID = 0xDD92B50u;
    static constexpr ::std::uintptr_t kRva_get_CurDiceSurfaceID = 0xDD92BD0u;
    static constexpr ::std::uintptr_t kRva_get_CurRolledOutSurfaceIDs = 0xDD92D20u;
    static constexpr ::std::uintptr_t kRva_get_ChessRogueDiceData = 0xDD92DC0u;
    static constexpr ::std::uintptr_t kRva_set_ChessRogueDiceData = 0xDD92DD0u;
    static constexpr ::std::uintptr_t kRva_get_RogueNousDiceData = 0xDD92DE0u;
    static constexpr ::std::uintptr_t kRva_set_RogueNousDiceData = 0xDD92DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueDiceInfo_TypeDefinitionIndex = 70085u;
#pragma pack(push, 1)
class ChessRogueDiceInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* m_DiceBranchModifiers_k_u_BackingField; // 0x10
    ::RPG::Client::ChessRogueDiceData* m_ChessRogueDiceData_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* m_DiceModifiers_k_u_BackingField; // 0x20
    ::CCJBBHOBBEC* m_CurDiceItem; // 0x28
    ::RPG::Client::RogueNousDiceData* m_RogueNousDiceData_k_u_BackingField; // 0x30
    ::System::UInt32 m_ReRollLeftNum_k_u_BackingField; // 0x38
    ::System::Int32 m_PassiveAccumulateValue_k_u_BackingField; // 0x3C
    ::System::Boolean m_CanReRoll_k_u_BackingField; // 0x40
    ::System::Boolean m_IsCheatRollUnlocked_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::EEOMEIAMNMB m_CurDiceStatus_k_u_BackingField; // 0x44
    ::System::UInt32 m_GiveUpObtainCoin_k_u_BackingField; // 0x48
    ::HJCOLMNPKBK m_DiceType_k_u_BackingField; // 0x4C
    ::System::UInt32 m_CheatRollLeftNum_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD92E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD90C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD90CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddDiceModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_AddDiceModifier { static constexpr ::std::uintptr_t rva = 0xDD90D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDiceModifier"; using Fn = Fn_AddDiceModifier; };
    ::System::Void AddDiceModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_ADDDICEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_ADDDICEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDiceBranchModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_AddDiceBranchModifier { static constexpr ::std::uintptr_t rva = 0xDD90E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDiceBranchModifier"; using Fn = Fn_AddDiceBranchModifier; };
    ::System::Void AddDiceBranchModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_ADDDICEBRANCHMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_ADDDICEBRANCHMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDiceStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDiceStatus { static constexpr ::std::uintptr_t rva = 0xDD90F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDiceStatus"; using Fn = Fn_ResetDiceStatus; };
    ::System::Void ResetDiceStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_RESETDICESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_RESETDICESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncChessRogueDiceInfo = ::System::Void (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*);
    struct Hook_SyncChessRogueDiceInfo { static constexpr ::std::uintptr_t rva = 0xDD90FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChessRogueDiceInfo"; using Fn = Fn_SyncChessRogueDiceInfo; };
    ::System::Void SyncChessRogueDiceInfo(::KFACLOGFNJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SYNCCHESSROGUEDICEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SYNCCHESSROGUEDICEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDicePassiveAccumulateValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncDicePassiveAccumulateValue { static constexpr ::std::uintptr_t rva = 0xDD91650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDicePassiveAccumulateValue"; using Fn = Fn_SyncDicePassiveAccumulateValue; };
    ::System::Void SyncDicePassiveAccumulateValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SYNCDICEPASSIVEACCUMULATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SYNCDICEPASSIVEACCUMULATEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNousDiceSlots = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSlotDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNousDiceSlots { static constexpr ::std::uintptr_t rva = 0xDD916A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNousDiceSlots"; using Fn = Fn_GetNousDiceSlots; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSlotDataItem*>* GetNousDiceSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETNOUSDICESLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSlotDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETNOUSDICESLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDiceModifiers = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_m_RefreshDiceModifiers { static constexpr ::std::uintptr_t rva = 0xDD91380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDiceModifiers"; using Fn = Fn_m_RefreshDiceModifiers; };
    ::System::Void m_RefreshDiceModifiers(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_REFRESHDICEMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_REFRESHDICEMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDiceBranchModifiers = ::System::Void (*)(void*, ::LMNCBIDKHLF*, const ::MethodInfo*);
    struct Hook_m_RefreshDiceBranchModifiers { static constexpr ::std::uintptr_t rva = 0xDD914A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDiceBranchModifiers"; using Fn = Fn_m_RefreshDiceBranchModifiers; };
    ::System::Void m_RefreshDiceBranchModifiers(::LMNCBIDKHLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_REFRESHDICEBRANCHMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMNCBIDKHLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_REFRESHDICEBRANCHMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateDiceItem = ::CCJBBHOBBEC* (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*);
    struct Hook_m_CreateDiceItem { static constexpr ::std::uintptr_t rva = 0xDD91280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDiceItem"; using Fn = Fn_m_CreateDiceItem; };
    ::CCJBBHOBBEC* m_CreateDiceItem(::KFACLOGFNJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_CREATEDICEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCJBBHOBBEC* (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_CREATEDICEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiceSurfaceDisplayDataList = ::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiceSurfaceDisplayDataList { static constexpr ::std::uintptr_t rva = 0xDD91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiceSurfaceDisplayDataList"; using Fn = Fn_GetDiceSurfaceDisplayDataList; };
    ::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* GetDiceSurfaceDisplayDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETDICESURFACEDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETDICESURFACEDISPLAYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurDiceSurfaceDisplayDataItem = ::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurDiceSurfaceDisplayDataItem { static constexpr ::std::uintptr_t rva = 0xDD918A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurDiceSurfaceDisplayDataItem"; using Fn = Fn_GetCurDiceSurfaceDisplayDataItem; };
    ::RPG::Client::ChessRogueDiceSurfaceDisplayData* GetCurDiceSurfaceDisplayDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETCURDICESURFACEDISPLAYDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETCURDICESURFACEDISPLAYDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurDiceTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurDiceTitle { static constexpr ::std::uintptr_t rva = 0xDD919F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurDiceTitle"; using Fn = Fn_GetCurDiceTitle; };
    ::RPG::Client::TextID GetCurDiceTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETCURDICETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETCURDICETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiceIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiceIcon { static constexpr ::std::uintptr_t rva = 0xDD91B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiceIcon"; using Fn = Fn_GetDiceIcon; };
    ::System::String* GetDiceIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETDICEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETDICEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStartEffectToastDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartEffectToastDesc { static constexpr ::std::uintptr_t rva = 0xDD91CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartEffectToastDesc"; using Fn = Fn_GetStartEffectToastDesc; };
    ::System::String* GetStartEffectToastDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETSTARTEFFECTTOASTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETSTARTEFFECTTOASTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassiveEffectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassiveEffectDesc { static constexpr ::std::uintptr_t rva = 0xDD91E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveEffectDesc"; using Fn = Fn_GetPassiveEffectDesc; };
    ::System::String* GetPassiveEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassiveDescExtraEffect = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassiveDescExtraEffect { static constexpr ::std::uintptr_t rva = 0xDD91FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveDescExtraEffect"; using Fn = Fn_GetPassiveDescExtraEffect; };
    ::Il2CppArray<::System::UInt32>* GetPassiveDescExtraEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEDESCEXTRAEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEDESCEXTRAEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullEffectDescWithExtraDesc = ::System::Void (*)(void*, ::System::String**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_GetFullEffectDescWithExtraDesc { static constexpr ::std::uintptr_t rva = 0xDD92120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullEffectDescWithExtraDesc"; using Fn = Fn_GetFullEffectDescWithExtraDesc; };
    ::System::Void GetFullEffectDescWithExtraDesc(::System::String** a1, ::Il2CppArray<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETFULLEFFECTDESCWITHEXTRADESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETFULLEFFECTDESCWITHEXTRADESC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPassiveEffectCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassiveEffectCount { static constexpr ::std::uintptr_t rva = 0xDD922E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveEffectCount"; using Fn = Fn_GetPassiveEffectCount; };
    ::System::Int32 GetPassiveEffectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassiveEffectBaseParam = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassiveEffectBaseParam { static constexpr ::std::uintptr_t rva = 0xDD92430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveEffectBaseParam"; using Fn = Fn_GetPassiveEffectBaseParam; };
    ::System::Single GetPassiveEffectBaseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTBASEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTBASEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassiveEffectIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassiveEffectIconPath { static constexpr ::std::uintptr_t rva = 0xDD92580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveEffectIconPath"; using Fn = Fn_GetPassiveEffectIconPath; };
    ::System::String* GetPassiveEffectIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GETPASSIVEEFFECTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasProtectSpecialTypeModifier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasProtectSpecialTypeModifier { static constexpr ::std::uintptr_t rva = 0xDD926E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasProtectSpecialTypeModifier"; using Fn = Fn_HasProtectSpecialTypeModifier; };
    ::System::Boolean HasProtectSpecialTypeModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_HASPROTECTSPECIALTYPEMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_HASPROTECTSPECIALTYPEMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncRogueNousDiceBranchData = ::System::Void (*)(void*, ::MOOKMKEKMKC*, const ::MethodInfo*);
    struct Hook_SyncRogueNousDiceBranchData { static constexpr ::std::uintptr_t rva = 0xDD92860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRogueNousDiceBranchData"; using Fn = Fn_SyncRogueNousDiceBranchData; };
    ::System::Void SyncRogueNousDiceBranchData(::MOOKMKEKMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SYNCROGUENOUSDICEBRANCHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOOKMKEKMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SYNCROGUENOUSDICEBRANCHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceModifiers = ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceModifiers { static constexpr ::std::uintptr_t rva = 0xDD928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceModifiers"; using Fn = Fn_get_DiceModifiers; };
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* get_DiceModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICEMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICEMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceModifiers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*);
    struct Hook_set_DiceModifiers { static constexpr ::std::uintptr_t rva = 0xDD928D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceModifiers"; using Fn = Fn_set_DiceModifiers; };
    ::System::Void set_DiceModifiers(::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICEMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICEMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceBranchModifiers = ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceBranchModifiers { static constexpr ::std::uintptr_t rva = 0xDD928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceBranchModifiers"; using Fn = Fn_get_DiceBranchModifiers; };
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* get_DiceBranchModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICEBRANCHMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICEBRANCHMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceBranchModifiers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*);
    struct Hook_set_DiceBranchModifiers { static constexpr ::std::uintptr_t rva = 0xDD928F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceBranchModifiers"; using Fn = Fn_set_DiceBranchModifiers; };
    ::System::Void set_DiceBranchModifiers(::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICEBRANCHMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICEBRANCHMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceType = ::HJCOLMNPKBK (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceType { static constexpr ::std::uintptr_t rva = 0xDD92900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceType"; using Fn = Fn_get_DiceType; };
    ::HJCOLMNPKBK get_DiceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HJCOLMNPKBK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_DICETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceType = ::System::Void (*)(void*, ::HJCOLMNPKBK, const ::MethodInfo*);
    struct Hook_set_DiceType { static constexpr ::std::uintptr_t rva = 0xDD92910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceType"; using Fn = Fn_set_DiceType; };
    ::System::Void set_DiceType(::HJCOLMNPKBK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCOLMNPKBK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_DICETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDiceStatus = ::EEOMEIAMNMB (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDiceStatus { static constexpr ::std::uintptr_t rva = 0xDD92920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDiceStatus"; using Fn = Fn_get_CurDiceStatus; };
    ::EEOMEIAMNMB get_CurDiceStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEOMEIAMNMB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDiceStatus = ::System::Void (*)(void*, ::EEOMEIAMNMB, const ::MethodInfo*);
    struct Hook_set_CurDiceStatus { static constexpr ::std::uintptr_t rva = 0xDD92930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDiceStatus"; using Fn = Fn_set_CurDiceStatus; };
    ::System::Void set_CurDiceStatus(::EEOMEIAMNMB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_CURDICESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEOMEIAMNMB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_CURDICESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCheatRollUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCheatRollUnlocked { static constexpr ::std::uintptr_t rva = 0xDD92940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCheatRollUnlocked"; using Fn = Fn_get_IsCheatRollUnlocked; };
    ::System::Boolean get_IsCheatRollUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_ISCHEATROLLUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_ISCHEATROLLUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCheatRollUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCheatRollUnlocked { static constexpr ::std::uintptr_t rva = 0xDD92950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCheatRollUnlocked"; using Fn = Fn_set_IsCheatRollUnlocked; };
    ::System::Void set_IsCheatRollUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_ISCHEATROLLUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_ISCHEATROLLUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheatRollLeftNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheatRollLeftNum { static constexpr ::std::uintptr_t rva = 0xDD92960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheatRollLeftNum"; using Fn = Fn_get_CheatRollLeftNum; };
    ::System::UInt32 get_CheatRollLeftNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CHEATROLLLEFTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CHEATROLLLEFTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheatRollLeftNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CheatRollLeftNum { static constexpr ::std::uintptr_t rva = 0xDD92970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheatRollLeftNum"; using Fn = Fn_set_CheatRollLeftNum; };
    ::System::Void set_CheatRollLeftNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_CHEATROLLLEFTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_CHEATROLLLEFTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReRollLeftNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReRollLeftNum { static constexpr ::std::uintptr_t rva = 0xDD92980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReRollLeftNum"; using Fn = Fn_get_ReRollLeftNum; };
    ::System::UInt32 get_ReRollLeftNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_REROLLLEFTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_REROLLLEFTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReRollLeftNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReRollLeftNum { static constexpr ::std::uintptr_t rva = 0xDD92990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReRollLeftNum"; using Fn = Fn_set_ReRollLeftNum; };
    ::System::Void set_ReRollLeftNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_REROLLLEFTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_REROLLLEFTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanReRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReRoll { static constexpr ::std::uintptr_t rva = 0xDD929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReRoll"; using Fn = Fn_get_CanReRoll; };
    ::System::Boolean get_CanReRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CANREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CANREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanReRoll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanReRoll { static constexpr ::std::uintptr_t rva = 0xDD929B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanReRoll"; using Fn = Fn_set_CanReRoll; };
    ::System::Void set_CanReRoll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_CANREROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_CANREROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GiveUpObtainCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiveUpObtainCoin { static constexpr ::std::uintptr_t rva = 0xDD929C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiveUpObtainCoin"; using Fn = Fn_get_GiveUpObtainCoin; };
    ::System::UInt32 get_GiveUpObtainCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_GIVEUPOBTAINCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_GIVEUPOBTAINCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GiveUpObtainCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GiveUpObtainCoin { static constexpr ::std::uintptr_t rva = 0xDD929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiveUpObtainCoin"; using Fn = Fn_set_GiveUpObtainCoin; };
    ::System::Void set_GiveUpObtainCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_GIVEUPOBTAINCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_GIVEUPOBTAINCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassiveAccumulateValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveAccumulateValue { static constexpr ::std::uintptr_t rva = 0xDD929E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveAccumulateValue"; using Fn = Fn_get_PassiveAccumulateValue; };
    ::System::Int32 get_PassiveAccumulateValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_PASSIVEACCUMULATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_PASSIVEACCUMULATEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassiveAccumulateValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PassiveAccumulateValue { static constexpr ::std::uintptr_t rva = 0xDD929F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassiveAccumulateValue"; using Fn = Fn_set_PassiveAccumulateValue; };
    ::System::Void set_PassiveAccumulateValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_PASSIVEACCUMULATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_PASSIVEACCUMULATEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurBranchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBranchID { static constexpr ::std::uintptr_t rva = 0xDD92A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBranchID"; using Fn = Fn_get_CurBranchID; };
    ::System::UInt32 get_CurBranchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURBRANCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURBRANCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSlotID { static constexpr ::std::uintptr_t rva = 0xDD92AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSlotID"; using Fn = Fn_get_CurSlotID; };
    ::System::UInt32 get_CurSlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurDiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDiceID { static constexpr ::std::uintptr_t rva = 0xDD92B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDiceID"; using Fn = Fn_get_CurDiceID; };
    ::System::UInt32 get_CurDiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurDiceSurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDiceSurfaceID { static constexpr ::std::uintptr_t rva = 0xDD92BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDiceSurfaceID"; using Fn = Fn_get_CurDiceSurfaceID; };
    ::System::UInt32 get_CurDiceSurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICESURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURDICESURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRolledOutSurfaceIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRolledOutSurfaceIDs { static constexpr ::std::uintptr_t rva = 0xDD92D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRolledOutSurfaceIDs"; using Fn = Fn_get_CurRolledOutSurfaceIDs; };
    ::Il2CppList<::System::UInt32>* get_CurRolledOutSurfaceIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURROLLEDOUTSURFACEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CURROLLEDOUTSURFACEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChessRogueDiceData = ::RPG::Client::ChessRogueDiceData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessRogueDiceData { static constexpr ::std::uintptr_t rva = 0xDD92DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessRogueDiceData"; using Fn = Fn_get_ChessRogueDiceData; };
    ::RPG::Client::ChessRogueDiceData* get_ChessRogueDiceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_CHESSROGUEDICEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDiceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_CHESSROGUEDICEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessRogueDiceData = ::System::Void (*)(void*, ::RPG::Client::ChessRogueDiceData*, const ::MethodInfo*);
    struct Hook_set_ChessRogueDiceData { static constexpr ::std::uintptr_t rva = 0xDD92DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessRogueDiceData"; using Fn = Fn_set_ChessRogueDiceData; };
    ::System::Void set_ChessRogueDiceData(::RPG::Client::ChessRogueDiceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_CHESSROGUEDICEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueDiceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_CHESSROGUEDICEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueNousDiceData = ::RPG::Client::RogueNousDiceData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueNousDiceData { static constexpr ::std::uintptr_t rva = 0xDD92DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueNousDiceData"; using Fn = Fn_get_RogueNousDiceData; };
    ::RPG::Client::RogueNousDiceData* get_RogueNousDiceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_GET_ROGUENOUSDICEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousDiceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_GET_ROGUENOUSDICEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueNousDiceData = ::System::Void (*)(void*, ::RPG::Client::RogueNousDiceData*, const ::MethodInfo*);
    struct Hook_set_RogueNousDiceData { static constexpr ::std::uintptr_t rva = 0xDD92DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueNousDiceData"; using Fn = Fn_set_RogueNousDiceData; };
    ::System::Void set_RogueNousDiceData(::RPG::Client::RogueNousDiceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEINFO_SET_ROGUENOUSDICEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueNousDiceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEINFO_SET_ROGUENOUSDICEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueDiceInfo) == 0x58, "ChessRogueDiceInfo size mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_DiceBranchModifiers_k_u_BackingField) == 0x10, "ChessRogueDiceInfo.m_DiceBranchModifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_ChessRogueDiceData_k_u_BackingField) == 0x18, "ChessRogueDiceInfo.m_ChessRogueDiceData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_DiceModifiers_k_u_BackingField) == 0x20, "ChessRogueDiceInfo.m_DiceModifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_CurDiceItem) == 0x28, "ChessRogueDiceInfo.m_CurDiceItem offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_RogueNousDiceData_k_u_BackingField) == 0x30, "ChessRogueDiceInfo.m_RogueNousDiceData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_ReRollLeftNum_k_u_BackingField) == 0x38, "ChessRogueDiceInfo.m_ReRollLeftNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_PassiveAccumulateValue_k_u_BackingField) == 0x3C, "ChessRogueDiceInfo.m_PassiveAccumulateValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_CanReRoll_k_u_BackingField) == 0x40, "ChessRogueDiceInfo.m_CanReRoll_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_IsCheatRollUnlocked_k_u_BackingField) == 0x41, "ChessRogueDiceInfo.m_IsCheatRollUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_CurDiceStatus_k_u_BackingField) == 0x44, "ChessRogueDiceInfo.m_CurDiceStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_GiveUpObtainCoin_k_u_BackingField) == 0x48, "ChessRogueDiceInfo.m_GiveUpObtainCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_DiceType_k_u_BackingField) == 0x4C, "ChessRogueDiceInfo.m_DiceType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDiceInfo, m_CheatRollLeftNum_k_u_BackingField) == 0x50, "ChessRogueDiceInfo.m_CheatRollLeftNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
