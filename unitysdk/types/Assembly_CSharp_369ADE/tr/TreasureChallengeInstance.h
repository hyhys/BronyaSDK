#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ke/KEOAJCCJIAI.h"

#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF77E070)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF77E5F0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_CREATE_OFFSET UNITYSDK_OFFSET(0xF77DFF0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF77E590)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF77EFA0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_ROW_OFFSET UNITYSDK_OFFSET(0xF77F020)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETSTATUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F070)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETSTATUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F080)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETPROGRESSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F090)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETPROGRESSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F0A0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETPROGRESSHINTSTEPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F0B0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETPROGRESSHINTSTEPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F0C0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_INBATTLETARGETPROGRESSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F0D0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_INBATTLETARGETPROGRESSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F0E0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_INBATTLETARGETSTATUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F0F0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_INBATTLETARGETSTATUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF77F100)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_ISTARGETFINISHEDBEFORE_OFFSET UNITYSDK_OFFSET(0xF77F110)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_ISTARGETFINISHEDBEFORE_OFFSET UNITYSDK_OFFSET(0xF77F120)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF77F540)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITEREWARDLIST_OFFSET UNITYSDK_OFFSET(0xF77F5C0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITESNAPSTATUS_OFFSET UNITYSDK_OFFSET(0xF77F610)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITESNAPSHOTPROGRESS_OFFSET UNITYSDK_OFFSET(0xF77F6B0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_UPDATESTATUSONGETRAIDINFORSP_OFFSET UNITYSDK_OFFSET(0xF77F720)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_FORCEUPDATEPROGRESSANDSTATUS_OFFSET UNITYSDK_OFFSET(0xF77F920)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_INITPROGRESSANDSTATUS_OFFSET UNITYSDK_OFFSET(0xF77F130)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONCLIENTRAIDTARGETVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xF77FB10)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONSETCLIENTRAIDTARGETCOUNTSCRSP_OFFSET UNITYSDK_OFFSET(0xF77FE70)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONRAIDINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xF780970)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xF780E70)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF781270)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONMISSIONSYNCED_OFFSET UNITYSDK_OFFSET(0xF781680)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_TRYTRACKFIRSTSTARTMISSION_OFFSET UNITYSDK_OFFSET(0xF781730)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF7819F0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONLEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xF781A40)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONINBATTLEPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xF781B30)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGESTATUS_OFFSET UNITYSDK_OFFSET(0xF77FF30)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGEPROGRESSHINT_OFFSET UNITYSDK_OFFSET(0xF7805D0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGEINBATTLESTATUS_OFFSET UNITYSDK_OFFSET(0xF781C40)

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69916u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreBattleAchievedTarget = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_TargetProgressHintStepSnapShot_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetProgressSnapShot_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InBattleTargetProgressSnapShot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_CachedRewardList = 0x38u;
    static constexpr ::std::size_t kField_m_IsTargetFinishedBefore_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_InBattleTargetStatusSnapShot_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TargetStatusSnapShot_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_CurrentRaidLevel = 0x58u;
    static constexpr ::std::size_t kField_HasUnshownRewards = 0x5Cu;
    static constexpr ::std::size_t kField_TeamHintEnqueued = 0x5Du;
    static constexpr ::std::size_t kField_CurrentRaidID = 0x60u;
    static constexpr ::std::size_t kField_RaidStatus = 0x64u;
    static constexpr ::std::size_t kField_FinishTime = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF77E070u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF77E5F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF77DFF0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF77E590u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF77EFA0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xF77F020u;
    static constexpr ::std::uintptr_t kRva_get_TargetStatusSnapShot = 0xF77F070u;
    static constexpr ::std::uintptr_t kRva_set_TargetStatusSnapShot = 0xF77F080u;
    static constexpr ::std::uintptr_t kRva_get_TargetProgressSnapShot = 0xF77F090u;
    static constexpr ::std::uintptr_t kRva_set_TargetProgressSnapShot = 0xF77F0A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetProgressHintStepSnapShot = 0xF77F0B0u;
    static constexpr ::std::uintptr_t kRva_set_TargetProgressHintStepSnapShot = 0xF77F0C0u;
    static constexpr ::std::uintptr_t kRva_get_InBattleTargetProgressSnapShot = 0xF77F0D0u;
    static constexpr ::std::uintptr_t kRva_set_InBattleTargetProgressSnapShot = 0xF77F0E0u;
    static constexpr ::std::uintptr_t kRva_get_InBattleTargetStatusSnapShot = 0xF77F0F0u;
    static constexpr ::std::uintptr_t kRva_set_InBattleTargetStatusSnapShot = 0xF77F100u;
    static constexpr ::std::uintptr_t kRva_get_IsTargetFinishedBefore = 0xF77F110u;
    static constexpr ::std::uintptr_t kRva_set_IsTargetFinishedBefore = 0xF77F120u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF77F540u;
    static constexpr ::std::uintptr_t kRva_WriteRewardList = 0xF77F5C0u;
    static constexpr ::std::uintptr_t kRva_WriteSnapStatus = 0xF77F610u;
    static constexpr ::std::uintptr_t kRva_WriteSnapShotProgress = 0xF77F6B0u;
    static constexpr ::std::uintptr_t kRva_UpdateStatusOnGetRaidInfoRsp = 0xF77F720u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateProgressAndStatus = 0xF77F920u;
    static constexpr ::std::uintptr_t kRva_InitProgressAndStatus = 0xF77F130u;
    static constexpr ::std::uintptr_t kRva_OnClientRaidTargetValueChanged = 0xF77FB10u;
    static constexpr ::std::uintptr_t kRva_OnSetClientRaidTargetCountScRsp = 0xF77FE70u;
    static constexpr ::std::uintptr_t kRva_OnRaidInfoNotify = 0xF780970u;
    static constexpr ::std::uintptr_t kRva_OnEnterBattle = 0xF780E70u;
    static constexpr ::std::uintptr_t kRva_OnMainMissionFinished = 0xF781270u;
    static constexpr ::std::uintptr_t kRva_OnMissionSynced = 0xF781680u;
    static constexpr ::std::uintptr_t kRva_TryTrackFirstStartMission = 0xF781730u;
    static constexpr ::std::uintptr_t kRva_OnAdventurePhaseEntered = 0xF7819F0u;
    static constexpr ::std::uintptr_t kRva_OnLeaveBattle = 0xF781A40u;
    static constexpr ::std::uintptr_t kRva_OnInBattleProgressChanged = 0xF781B30u;
    static constexpr ::std::uintptr_t kRva_JudgeStatus = 0xF77FF30u;
    static constexpr ::std::uintptr_t kRva_JudgeProgressHint = 0xF7805D0u;
    static constexpr ::std::uintptr_t kRva_JudgeInBattleStatus = 0xF781C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureChallengeInstance_TypeDefinitionIndex = 69916u;
#pragma pack(push, 1)
class TreasureChallengeInstance : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TreasureChallengeInstance__u_u_c;
    ::Il2CppList<::System::UInt32>* PreBattleAchievedTarget; // 0x10
    ::RPG::GameCore::RaidConfigRow* m_Row; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>* m_TargetProgressHintStepSnapShot_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TargetProgressSnapShot_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_InBattleTargetProgressSnapShot_k_u_BackingField; // 0x30
    ::Proto::ItemList* CachedRewardList; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_IsTargetFinishedBefore_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* m_InBattleTargetStatusSnapShot_k_u_BackingField; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* m_TargetStatusSnapShot_k_u_BackingField; // 0x50
    ::System::UInt32 CurrentRaidLevel; // 0x58
    ::System::Boolean HasUnshownRewards; // 0x5C
    ::System::Boolean TeamHintEnqueued; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::UInt32 CurrentRaidID; // 0x60
    ::KEOAJCCJIAI RaidStatus; // 0x64
    ::System::UInt64 FinishTime; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF77E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF77E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TreasureChallengeInstance* (*)(::System::UInt32, ::System::UInt32, ::KEOAJCCJIAI, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF77DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TreasureChallengeInstance* Create(::System::UInt32 a1, ::System::UInt32 a2, ::KEOAJCCJIAI a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeInstance* (*)(::System::UInt32, ::System::UInt32, ::KEOAJCCJIAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::TreasureChallengeInstance* (*)(::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF77E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::TreasureChallengeInstance* Create_2(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeInstance* (*)(::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF77EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RaidConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xF77F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::RaidConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetStatusSnapShot = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetStatusSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetStatusSnapShot"; using Fn = Fn_get_TargetStatusSnapShot; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* get_TargetStatusSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETSTATUSSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETSTATUSSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetStatusSnapShot = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>*, const ::MethodInfo*);
    struct Hook_set_TargetStatusSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetStatusSnapShot"; using Fn = Fn_set_TargetStatusSnapShot; };
    ::System::Void set_TargetStatusSnapShot(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETSTATUSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETSTATUSSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetProgressSnapShot = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetProgressSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetProgressSnapShot"; using Fn = Fn_get_TargetProgressSnapShot; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_TargetProgressSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETPROGRESSSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETPROGRESSSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetProgressSnapShot = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TargetProgressSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetProgressSnapShot"; using Fn = Fn_set_TargetProgressSnapShot; };
    ::System::Void set_TargetProgressSnapShot(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETPROGRESSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETPROGRESSSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetProgressHintStepSnapShot = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetProgressHintStepSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetProgressHintStepSnapShot"; using Fn = Fn_get_TargetProgressHintStepSnapShot; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>* get_TargetProgressHintStepSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETPROGRESSHINTSTEPSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_TARGETPROGRESSHINTSTEPSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetProgressHintStepSnapShot = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>*, const ::MethodInfo*);
    struct Hook_set_TargetProgressHintStepSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetProgressHintStepSnapShot"; using Fn = Fn_set_TargetProgressHintStepSnapShot; };
    ::System::Void set_TargetProgressHintStepSnapShot(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETPROGRESSHINTSTEPSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::Boolean>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_TARGETPROGRESSHINTSTEPSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleTargetProgressSnapShot = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleTargetProgressSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleTargetProgressSnapShot"; using Fn = Fn_get_InBattleTargetProgressSnapShot; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_InBattleTargetProgressSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_INBATTLETARGETPROGRESSSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_INBATTLETARGETPROGRESSSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattleTargetProgressSnapShot = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_InBattleTargetProgressSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattleTargetProgressSnapShot"; using Fn = Fn_set_InBattleTargetProgressSnapShot; };
    ::System::Void set_InBattleTargetProgressSnapShot(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_INBATTLETARGETPROGRESSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_INBATTLETARGETPROGRESSSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleTargetStatusSnapShot = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleTargetStatusSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleTargetStatusSnapShot"; using Fn = Fn_get_InBattleTargetStatusSnapShot; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* get_InBattleTargetStatusSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_INBATTLETARGETSTATUSSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_INBATTLETARGETSTATUSSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattleTargetStatusSnapShot = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>*, const ::MethodInfo*);
    struct Hook_set_InBattleTargetStatusSnapShot { static constexpr ::std::uintptr_t rva = 0xF77F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattleTargetStatusSnapShot"; using Fn = Fn_set_InBattleTargetStatusSnapShot; };
    ::System::Void set_InBattleTargetStatusSnapShot(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_INBATTLETARGETSTATUSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_INBATTLETARGETSTATUSSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTargetFinishedBefore = ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargetFinishedBefore { static constexpr ::std::uintptr_t rva = 0xF77F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTargetFinishedBefore"; using Fn = Fn_get_IsTargetFinishedBefore; };
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* get_IsTargetFinishedBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_ISTARGETFINISHEDBEFORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_GET_ISTARGETFINISHEDBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTargetFinishedBefore = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_IsTargetFinishedBefore { static constexpr ::std::uintptr_t rva = 0xF77F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTargetFinishedBefore"; using Fn = Fn_set_IsTargetFinishedBefore; };
    ::System::Void set_IsTargetFinishedBefore(::Il2CppDictionary<::System::UInt32, ::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_ISTARGETFINISHEDBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_SET_ISTARGETFINISHEDBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF77F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteRewardList = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_WriteRewardList { static constexpr ::std::uintptr_t rva = 0xF77F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRewardList"; using Fn = Fn_WriteRewardList; };
    ::System::Void WriteRewardList(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITEREWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITEREWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteSnapStatus = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus, const ::MethodInfo*);
    struct Hook_WriteSnapStatus { static constexpr ::std::uintptr_t rva = 0xF77F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSnapStatus"; using Fn = Fn_WriteSnapStatus; };
    ::System::Void WriteSnapStatus(::System::UInt32 a1, ::RPG::Client::TreasureChallengeTargetStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITESNAPSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITESNAPSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteSnapShotProgress = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteSnapShotProgress { static constexpr ::std::uintptr_t rva = 0xF77F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSnapShotProgress"; using Fn = Fn_WriteSnapShotProgress; };
    ::System::Void WriteSnapShotProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITESNAPSHOTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_WRITESNAPSHOTPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateStatusOnGetRaidInfoRsp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStatusOnGetRaidInfoRsp { static constexpr ::std::uintptr_t rva = 0xF77F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatusOnGetRaidInfoRsp"; using Fn = Fn_UpdateStatusOnGetRaidInfoRsp; };
    ::System::Void UpdateStatusOnGetRaidInfoRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_UPDATESTATUSONGETRAIDINFORSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_UPDATESTATUSONGETRAIDINFORSP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdateProgressAndStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateProgressAndStatus { static constexpr ::std::uintptr_t rva = 0xF77F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateProgressAndStatus"; using Fn = Fn_ForceUpdateProgressAndStatus; };
    ::System::Void ForceUpdateProgressAndStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_FORCEUPDATEPROGRESSANDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_FORCEUPDATEPROGRESSANDSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitProgressAndStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitProgressAndStatus { static constexpr ::std::uintptr_t rva = 0xF77F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitProgressAndStatus"; using Fn = Fn_InitProgressAndStatus; };
    ::System::Void InitProgressAndStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_INITPROGRESSANDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_INITPROGRESSANDSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnClientRaidTargetValueChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnClientRaidTargetValueChanged { static constexpr ::std::uintptr_t rva = 0xF77FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClientRaidTargetValueChanged"; using Fn = Fn_OnClientRaidTargetValueChanged; };
    ::System::Void OnClientRaidTargetValueChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONCLIENTRAIDTARGETVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONCLIENTRAIDTARGETVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSetClientRaidTargetCountScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSetClientRaidTargetCountScRsp { static constexpr ::std::uintptr_t rva = 0xF77FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetClientRaidTargetCountScRsp"; using Fn = Fn_OnSetClientRaidTargetCountScRsp; };
    ::System::Void OnSetClientRaidTargetCountScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONSETCLIENTRAIDTARGETCOUNTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONSETCLIENTRAIDTARGETCOUNTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRaidInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRaidInfoNotify { static constexpr ::std::uintptr_t rva = 0xF780970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRaidInfoNotify"; using Fn = Fn_OnRaidInfoNotify; };
    ::System::Void OnRaidInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONRAIDINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONRAIDINFONOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnterBattle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnterBattle { static constexpr ::std::uintptr_t rva = 0xF780E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterBattle"; using Fn = Fn_OnEnterBattle; };
    ::System::Void OnEnterBattle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONENTERBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMainMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xF781270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMainMissionFinished"; using Fn = Fn_OnMainMissionFinished; };
    ::System::Void OnMainMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONMAINMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONMAINMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMissionSynced = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnMissionSynced { static constexpr ::std::uintptr_t rva = 0xF781680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMissionSynced"; using Fn = Fn_OnMissionSynced; };
    ::System::Void OnMissionSynced(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONMISSIONSYNCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONMISSIONSYNCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTrackFirstStartMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryTrackFirstStartMission { static constexpr ::std::uintptr_t rva = 0xF781730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTrackFirstStartMission"; using Fn = Fn_TryTrackFirstStartMission; };
    ::System::Void TryTrackFirstStartMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_TRYTRACKFIRSTSTARTMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_TRYTRACKFIRSTSTARTMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF7819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdventurePhaseEntered"; using Fn = Fn_OnAdventurePhaseEntered; };
    ::System::Void OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLeaveBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeaveBattle { static constexpr ::std::uintptr_t rva = 0xF781A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLeaveBattle"; using Fn = Fn_OnLeaveBattle; };
    ::System::Void OnLeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONLEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONLEAVEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInBattleProgressChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInBattleProgressChanged { static constexpr ::std::uintptr_t rva = 0xF781B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInBattleProgressChanged"; using Fn = Fn_OnInBattleProgressChanged; };
    ::System::Void OnInBattleProgressChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONINBATTLEPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_ONINBATTLEPROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JudgeStatus = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JudgeStatus { static constexpr ::std::uintptr_t rva = 0xF77FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JudgeStatus"; using Fn = Fn_JudgeStatus; };
    ::System::Void JudgeStatus(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGESTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JudgeProgressHint = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JudgeProgressHint { static constexpr ::std::uintptr_t rva = 0xF7805D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JudgeProgressHint"; using Fn = Fn_JudgeProgressHint; };
    ::System::Void JudgeProgressHint(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGEPROGRESSHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGEPROGRESSHINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JudgeInBattleStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JudgeInBattleStatus { static constexpr ::std::uintptr_t rva = 0xF781C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JudgeInBattleStatus"; using Fn = Fn_JudgeInBattleStatus; };
    ::System::Void JudgeInBattleStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGEINBATTLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_JUDGEINBATTLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureChallengeInstance) == 0x70, "TreasureChallengeInstance size mismatch");
static_assert(offsetof(TreasureChallengeInstance, PreBattleAchievedTarget) == 0x10, "TreasureChallengeInstance.PreBattleAchievedTarget offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_Row) == 0x18, "TreasureChallengeInstance.m_Row offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_TargetProgressHintStepSnapShot_k_u_BackingField) == 0x20, "TreasureChallengeInstance.m_TargetProgressHintStepSnapShot_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_TargetProgressSnapShot_k_u_BackingField) == 0x28, "TreasureChallengeInstance.m_TargetProgressSnapShot_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_InBattleTargetProgressSnapShot_k_u_BackingField) == 0x30, "TreasureChallengeInstance.m_InBattleTargetProgressSnapShot_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, CachedRewardList) == 0x38, "TreasureChallengeInstance.CachedRewardList offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_IsTargetFinishedBefore_k_u_BackingField) == 0x40, "TreasureChallengeInstance.m_IsTargetFinishedBefore_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_InBattleTargetStatusSnapShot_k_u_BackingField) == 0x48, "TreasureChallengeInstance.m_InBattleTargetStatusSnapShot_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, m_TargetStatusSnapShot_k_u_BackingField) == 0x50, "TreasureChallengeInstance.m_TargetStatusSnapShot_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, CurrentRaidLevel) == 0x58, "TreasureChallengeInstance.CurrentRaidLevel offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, HasUnshownRewards) == 0x5C, "TreasureChallengeInstance.HasUnshownRewards offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, TeamHintEnqueued) == 0x5D, "TreasureChallengeInstance.TeamHintEnqueued offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, CurrentRaidID) == 0x60, "TreasureChallengeInstance.CurrentRaidID offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, RaidStatus) == 0x64, "TreasureChallengeInstance.RaidStatus offset mismatch");
static_assert(offsetof(TreasureChallengeInstance, FinishTime) == 0x68, "TreasureChallengeInstance.FinishTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
