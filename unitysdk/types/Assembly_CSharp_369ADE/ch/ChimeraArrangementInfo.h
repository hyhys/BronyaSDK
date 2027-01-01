#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAD0D0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ALLCOMMONCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA900)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ALLCOMMONCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA910)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_NEWCOMMONCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA920)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_NEWCOMMONCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA930)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ALLLEADERCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA940)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ALLLEADERCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA950)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_NEWLEADERCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA960)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_NEWLEADERCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAA970)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ARRANGEMENTCOMMON_OFFSET UNITYSDK_OFFSET(0xDDAA980)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ARRANGEMENTCOMMON_OFFSET UNITYSDK_OFFSET(0xDDAA990)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ARRANGEDLEADER_OFFSET UNITYSDK_OFFSET(0xDDAA9A0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ARRANGEDLEADER_OFFSET UNITYSDK_OFFSET(0xDDAA9B0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ISLEADERLOCKED_OFFSET UNITYSDK_OFFSET(0xDDAA9C0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ISLEADERLOCKED_OFFSET UNITYSDK_OFFSET(0xDDAA9D0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_STAGECOMMON_OFFSET UNITYSDK_OFFSET(0xDDAA9E0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_STAGECOMMON_OFFSET UNITYSDK_OFFSET(0xDDAA9F0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_STOCKCOMMON_OFFSET UNITYSDK_OFFSET(0xDDAAA00)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_STOCKCOMMON_OFFSET UNITYSDK_OFFSET(0xDDAAA10)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDDAAA20)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDAAA80)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYCHIMERAUNLOCKINGUPDATE_OFFSET UNITYSDK_OFFSET(0xDDAAAC0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYNORMALWORKROUNDUPDATE_OFFSET UNITYSDK_OFFSET(0xDDABD70)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYDEATHUPDATE_OFFSET UNITYSDK_OFFSET(0xDDAC2E0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_TRYLOADARRANGEMENTFROMUSERPREFS_OFFSET UNITYSDK_OFFSET(0xDDAC560)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEMENT_OFFSET UNITYSDK_OFFSET(0xDDAC6E0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEDCOMMON_OFFSET UNITYSDK_OFFSET(0xDDABDF0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCSTAGEDCOMMON_OFFSET UNITYSDK_OFFSET(0xDDAC100)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEDLEADER_OFFSET UNITYSDK_OFFSET(0xDDAC260)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDAABB0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_REFRESHSTOCKANDSTAGE_OFFSET UNITYSDK_OFFSET(0xDDABB60)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_FILTERARRANGEMENTBYDEATH_OFFSET UNITYSDK_OFFSET(0xDDAC330)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISNEW_OFFSET UNITYSDK_OFFSET(0xDDACA40)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISSTAGEUNMODIFIED_OFFSET UNITYSDK_OFFSET(0xDDACAA0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISCOMMONARRANGED_OFFSET UNITYSDK_OFFSET(0xDDACB50)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISCOMMONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDACBB0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISDEAD_OFFSET UNITYSDK_OFFSET(0xDDAC880)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISDEAD_OFFSET_2 UNITYSDK_OFFSET(0xDDACC10)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GETCOMMONMEMBERSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDAC770)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_GETRECOMMENDEDARRANGEMENTPRESETS_OFFSET UNITYSDK_OFFSET(0xDDACCD0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEMENT_OFFSET UNITYSDK_OFFSET(0xDDACE60)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEDCOMMON_OFFSET UNITYSDK_OFFSET(0xDDACFF0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEDLEADER_OFFSET UNITYSDK_OFFSET(0xDDAD070)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEMENT_OFFSET_2 UNITYSDK_OFFSET(0xDDACEE0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_REFRESHSTOCKANDSTAGE_B_54_0_OFFSET UNITYSDK_OFFSET(0xDDAD180)

namespace RPG::Client {
namespace offsets {
struct ChimeraArrangementInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66024u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsCommonUnlocked = 0x10u;
    static constexpr ::std::size_t kField_m_IsNew = 0x18u;
    static constexpr ::std::size_t kField_m_WorkRoundInfo = 0x20u;
    static constexpr ::std::size_t kField_m_StockCommon_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AllCommonChimeras_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EndlessManager = 0x38u;
    static constexpr ::std::size_t kField_m_StageCommon_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NewLeaderChimeras_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NewCommonChimeras_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AllLeaderChimeras_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsCommonArranged = 0x60u;
    static constexpr ::std::size_t kField_m_ArrangementCommon_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsLeaderLocked_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_ArrangedLeader_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAD0D0u;
    static constexpr ::std::uintptr_t kRva_get_AllCommonChimeras = 0xDDAA900u;
    static constexpr ::std::uintptr_t kRva_set_AllCommonChimeras = 0xDDAA910u;
    static constexpr ::std::uintptr_t kRva_get_NewCommonChimeras = 0xDDAA920u;
    static constexpr ::std::uintptr_t kRva_set_NewCommonChimeras = 0xDDAA930u;
    static constexpr ::std::uintptr_t kRva_get_AllLeaderChimeras = 0xDDAA940u;
    static constexpr ::std::uintptr_t kRva_set_AllLeaderChimeras = 0xDDAA950u;
    static constexpr ::std::uintptr_t kRva_get_NewLeaderChimeras = 0xDDAA960u;
    static constexpr ::std::uintptr_t kRva_set_NewLeaderChimeras = 0xDDAA970u;
    static constexpr ::std::uintptr_t kRva_get_ArrangementCommon = 0xDDAA980u;
    static constexpr ::std::uintptr_t kRva_set_ArrangementCommon = 0xDDAA990u;
    static constexpr ::std::uintptr_t kRva_get_ArrangedLeader = 0xDDAA9A0u;
    static constexpr ::std::uintptr_t kRva_set_ArrangedLeader = 0xDDAA9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeaderLocked = 0xDDAA9C0u;
    static constexpr ::std::uintptr_t kRva_set_IsLeaderLocked = 0xDDAA9D0u;
    static constexpr ::std::uintptr_t kRva_get_StageCommon = 0xDDAA9E0u;
    static constexpr ::std::uintptr_t kRva_set_StageCommon = 0xDDAA9F0u;
    static constexpr ::std::uintptr_t kRva_get_StockCommon = 0xDDAAA00u;
    static constexpr ::std::uintptr_t kRva_set_StockCommon = 0xDDAAA10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDAAA20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDAAA80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NotifyChimeraUnlockingUpdate = 0xDDAAAC0u;
    static constexpr ::std::uintptr_t kRva_NotifyNormalWorkRoundUpdate = 0xDDABD70u;
    static constexpr ::std::uintptr_t kRva_NotifyDeathUpdate = 0xDDAC2E0u;
    static constexpr ::std::uintptr_t kRva_TryLoadArrangementFromUserPrefs = 0xDDAC560u;
    static constexpr ::std::uintptr_t kRva_SyncArrangement = 0xDDAC6E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncArrangedCommon = 0xDDABDF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncStagedCommon = 0xDDAC100u;
    static constexpr ::std::uintptr_t kRva_m_SyncArrangedLeader = 0xDDAC260u;
    static constexpr ::std::uintptr_t kRva_m_SyncUnlockedChimeras = 0xDDAABB0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStockAndStage = 0xDDABB60u;
    static constexpr ::std::uintptr_t kRva_m_FilterArrangementByDeath = 0xDDAC330u;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xDDACA40u;
    static constexpr ::std::uintptr_t kRva_IsStageUnmodified = 0xDDACAA0u;
    static constexpr ::std::uintptr_t kRva_IsCommonArranged = 0xDDACB50u;
    static constexpr ::std::uintptr_t kRva_IsCommonUnlocked = 0xDDACBB0u;
    static constexpr ::std::uintptr_t kRva_IsDead = 0xDDAC880u;
    static constexpr ::std::uintptr_t kRva_IsDead_2 = 0xDDACC10u;
    static constexpr ::std::uintptr_t kRva_GetCommonMemberSlotCount = 0xDDAC770u;
    static constexpr ::std::uintptr_t kRva_GetRecommendedArrangementPresets = 0xDDACCD0u;
    static constexpr ::std::uintptr_t kRva_SaveArrangement = 0xDDACE60u;
    static constexpr ::std::uintptr_t kRva_SaveArrangedCommon = 0xDDACFF0u;
    static constexpr ::std::uintptr_t kRva_SaveArrangedLeader = 0xDDAD070u;
    static constexpr ::std::uintptr_t kRva_m_SaveArrangement = 0xDDACEE0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshStockAndStage_b_u_54_0 = 0xDDAD180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementInfo_TypeDefinitionIndex = 66024u;
#pragma pack(push, 1)
class ChimeraArrangementInfo : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ChimeraArrangementInfo__u_u_O;
    using u_u_c = ::RPG::Client::ChimeraArrangementInfo__u_u_c;
    ::Il2CppObject* m_IsCommonUnlocked; // 0x10
    ::Il2CppObject* m_IsNew; // 0x18
    ::RPG::Client::ChimeraWorkRoundInfo* m_WorkRoundInfo; // 0x20
    ::Il2CppArray<::System::UInt32>* m_StockCommon_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_AllCommonChimeras_k_u_BackingField; // 0x30
    ::RPG::Client::ChimeraEndlessManager* m_EndlessManager; // 0x38
    ::Il2CppArray<::System::UInt32>* m_StageCommon_k_u_BackingField; // 0x40
    ::Il2CppArray<::System::UInt32>* m_NewLeaderChimeras_k_u_BackingField; // 0x48
    ::Il2CppArray<::System::UInt32>* m_NewCommonChimeras_k_u_BackingField; // 0x50
    ::Il2CppArray<::System::UInt32>* m_AllLeaderChimeras_k_u_BackingField; // 0x58
    ::Il2CppObject* m_IsCommonArranged; // 0x60
    ::Il2CppArray<::System::UInt32>* m_ArrangementCommon_k_u_BackingField; // 0x68
    ::System::Boolean m_IsLeaderLocked_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 m_ArrangedLeader_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllCommonChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllCommonChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllCommonChimeras"; using Fn = Fn_get_AllCommonChimeras; };
    ::Il2CppArray<::System::UInt32>* get_AllCommonChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ALLCOMMONCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ALLCOMMONCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllCommonChimeras = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AllCommonChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllCommonChimeras"; using Fn = Fn_set_AllCommonChimeras; };
    ::System::Void set_AllCommonChimeras(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ALLCOMMONCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ALLCOMMONCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewCommonChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewCommonChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewCommonChimeras"; using Fn = Fn_get_NewCommonChimeras; };
    ::Il2CppArray<::System::UInt32>* get_NewCommonChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_NEWCOMMONCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_NEWCOMMONCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewCommonChimeras = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewCommonChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewCommonChimeras"; using Fn = Fn_set_NewCommonChimeras; };
    ::System::Void set_NewCommonChimeras(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_NEWCOMMONCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_NEWCOMMONCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllLeaderChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLeaderChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLeaderChimeras"; using Fn = Fn_get_AllLeaderChimeras; };
    ::Il2CppArray<::System::UInt32>* get_AllLeaderChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ALLLEADERCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ALLLEADERCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllLeaderChimeras = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AllLeaderChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllLeaderChimeras"; using Fn = Fn_set_AllLeaderChimeras; };
    ::System::Void set_AllLeaderChimeras(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ALLLEADERCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ALLLEADERCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewLeaderChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewLeaderChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewLeaderChimeras"; using Fn = Fn_get_NewLeaderChimeras; };
    ::Il2CppArray<::System::UInt32>* get_NewLeaderChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_NEWLEADERCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_NEWLEADERCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewLeaderChimeras = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewLeaderChimeras { static constexpr ::std::uintptr_t rva = 0xDDAA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewLeaderChimeras"; using Fn = Fn_set_NewLeaderChimeras; };
    ::System::Void set_NewLeaderChimeras(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_NEWLEADERCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_NEWLEADERCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArrangementCommon = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangementCommon { static constexpr ::std::uintptr_t rva = 0xDDAA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangementCommon"; using Fn = Fn_get_ArrangementCommon; };
    ::Il2CppArray<::System::UInt32>* get_ArrangementCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ARRANGEMENTCOMMON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ARRANGEMENTCOMMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangementCommon = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ArrangementCommon { static constexpr ::std::uintptr_t rva = 0xDDAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangementCommon"; using Fn = Fn_set_ArrangementCommon; };
    ::System::Void set_ArrangementCommon(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ARRANGEMENTCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ARRANGEMENTCOMMON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArrangedLeader = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangedLeader { static constexpr ::std::uintptr_t rva = 0xDDAA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangedLeader"; using Fn = Fn_get_ArrangedLeader; };
    ::System::UInt32 get_ArrangedLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ARRANGEDLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ARRANGEDLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangedLeader = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ArrangedLeader { static constexpr ::std::uintptr_t rva = 0xDDAA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangedLeader"; using Fn = Fn_set_ArrangedLeader; };
    ::System::Void set_ArrangedLeader(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ARRANGEDLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ARRANGEDLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLeaderLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeaderLocked { static constexpr ::std::uintptr_t rva = 0xDDAA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeaderLocked"; using Fn = Fn_get_IsLeaderLocked; };
    ::System::Boolean get_IsLeaderLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ISLEADERLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_ISLEADERLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLeaderLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLeaderLocked { static constexpr ::std::uintptr_t rva = 0xDDAA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLeaderLocked"; using Fn = Fn_set_IsLeaderLocked; };
    ::System::Void set_IsLeaderLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ISLEADERLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_ISLEADERLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageCommon = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageCommon { static constexpr ::std::uintptr_t rva = 0xDDAA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageCommon"; using Fn = Fn_get_StageCommon; };
    ::Il2CppArray<::System::UInt32>* get_StageCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_STAGECOMMON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_STAGECOMMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageCommon = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StageCommon { static constexpr ::std::uintptr_t rva = 0xDDAA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageCommon"; using Fn = Fn_set_StageCommon; };
    ::System::Void set_StageCommon(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_STAGECOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_STAGECOMMON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StockCommon = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StockCommon { static constexpr ::std::uintptr_t rva = 0xDDAAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StockCommon"; using Fn = Fn_get_StockCommon; };
    ::Il2CppArray<::System::UInt32>* get_StockCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_STOCKCOMMON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GET_STOCKCOMMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StockCommon = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StockCommon { static constexpr ::std::uintptr_t rva = 0xDDAAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StockCommon"; using Fn = Fn_set_StockCommon; };
    ::System::Void set_StockCommon(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_STOCKCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SET_STOCKCOMMON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundInfo*, ::RPG::Client::ChimeraEndlessManager*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDAAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ChimeraWorkRoundInfo* a1, ::RPG::Client::ChimeraEndlessManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundInfo*, ::RPG::Client::ChimeraEndlessManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDAAA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NotifyChimeraUnlockingUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyChimeraUnlockingUpdate { static constexpr ::std::uintptr_t rva = 0xDDAAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyChimeraUnlockingUpdate"; using Fn = Fn_NotifyChimeraUnlockingUpdate; };
    ::System::Void NotifyChimeraUnlockingUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYCHIMERAUNLOCKINGUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYCHIMERAUNLOCKINGUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyNormalWorkRoundUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyNormalWorkRoundUpdate { static constexpr ::std::uintptr_t rva = 0xDDABD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyNormalWorkRoundUpdate"; using Fn = Fn_NotifyNormalWorkRoundUpdate; };
    ::System::Void NotifyNormalWorkRoundUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYNORMALWORKROUNDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYNORMALWORKROUNDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyDeathUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyDeathUpdate { static constexpr ::std::uintptr_t rva = 0xDDAC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDeathUpdate"; using Fn = Fn_NotifyDeathUpdate; };
    ::System::Void NotifyDeathUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYDEATHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_NOTIFYDEATHUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLoadArrangementFromUserPrefs = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryLoadArrangementFromUserPrefs { static constexpr ::std::uintptr_t rva = 0xDDAC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadArrangementFromUserPrefs"; using Fn = Fn_TryLoadArrangementFromUserPrefs; };
    ::System::Boolean TryLoadArrangementFromUserPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_TRYLOADARRANGEMENTFROMUSERPREFS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_TRYLOADARRANGEMENTFROMUSERPREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncArrangement = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncArrangement { static constexpr ::std::uintptr_t rva = 0xDDAC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncArrangement"; using Fn = Fn_SyncArrangement; };
    ::System::Void SyncArrangement(::Il2CppObject* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncArrangedCommon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncArrangedCommon { static constexpr ::std::uintptr_t rva = 0xDDABDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncArrangedCommon"; using Fn = Fn_m_SyncArrangedCommon; };
    ::System::Void m_SyncArrangedCommon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEDCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEDCOMMON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncStagedCommon = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncStagedCommon { static constexpr ::std::uintptr_t rva = 0xDDAC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStagedCommon"; using Fn = Fn_m_SyncStagedCommon; };
    ::System::Void m_SyncStagedCommon(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCSTAGEDCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCSTAGEDCOMMON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncArrangedLeader = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncArrangedLeader { static constexpr ::std::uintptr_t rva = 0xDDAC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncArrangedLeader"; using Fn = Fn_m_SyncArrangedLeader; };
    ::System::Void m_SyncArrangedLeader(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEDLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCARRANGEDLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncUnlockedChimeras = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDDAABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncUnlockedChimeras"; using Fn = Fn_m_SyncUnlockedChimeras; };
    ::System::Void m_SyncUnlockedChimeras(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCUNLOCKEDCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SYNCUNLOCKEDCHIMERAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshStockAndStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStockAndStage { static constexpr ::std::uintptr_t rva = 0xDDABB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStockAndStage"; using Fn = Fn_m_RefreshStockAndStage; };
    ::System::Void m_RefreshStockAndStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_REFRESHSTOCKANDSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_REFRESHSTOCKANDSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilterArrangementByDeath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FilterArrangementByDeath { static constexpr ::std::uintptr_t rva = 0xDDAC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterArrangementByDeath"; using Fn = Fn_m_FilterArrangementByDeath; };
    ::System::Void m_FilterArrangementByDeath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_FILTERARRANGEMENTBYDEATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_FILTERARRANGEMENTBYDEATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xDDACA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStageUnmodified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStageUnmodified { static constexpr ::std::uintptr_t rva = 0xDDACAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageUnmodified"; using Fn = Fn_IsStageUnmodified; };
    ::System::Boolean IsStageUnmodified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISSTAGEUNMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISSTAGEUNMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCommonArranged = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCommonArranged { static constexpr ::std::uintptr_t rva = 0xDDACB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCommonArranged"; using Fn = Fn_IsCommonArranged; };
    ::System::Boolean IsCommonArranged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISCOMMONARRANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISCOMMONARRANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCommonUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCommonUnlocked { static constexpr ::std::uintptr_t rva = 0xDDACBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCommonUnlocked"; using Fn = Fn_IsCommonUnlocked; };
    ::System::Boolean IsCommonUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISCOMMONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISCOMMONUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDead = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDead { static constexpr ::std::uintptr_t rva = 0xDDAC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDead"; using Fn = Fn_IsDead; };
    ::System::Boolean IsDead(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISDEAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDead_2 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraData*, const ::MethodInfo*);
    struct Hook_IsDead_2 { static constexpr ::std::uintptr_t rva = 0xDDACC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDead"; using Fn = Fn_IsDead_2; };
    ::System::Boolean IsDead_2(::RPG::Client::ChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISDEAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_ISDEAD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCommonMemberSlotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommonMemberSlotCount { static constexpr ::std::uintptr_t rva = 0xDDAC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommonMemberSlotCount"; using Fn = Fn_GetCommonMemberSlotCount; };
    ::System::UInt32 GetCommonMemberSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GETCOMMONMEMBERSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GETCOMMONMEMBERSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendedArrangementPresets = ::Il2CppArray<::RPG::Client::ChimeraArrangementPresetData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendedArrangementPresets { static constexpr ::std::uintptr_t rva = 0xDDACCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendedArrangementPresets"; using Fn = Fn_GetRecommendedArrangementPresets; };
    ::Il2CppArray<::RPG::Client::ChimeraArrangementPresetData*>* GetRecommendedArrangementPresets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_GETRECOMMENDEDARRANGEMENTPRESETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ChimeraArrangementPresetData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_GETRECOMMENDEDARRANGEMENTPRESETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveArrangement = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveArrangement { static constexpr ::std::uintptr_t rva = 0xDDACE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveArrangement"; using Fn = Fn_SaveArrangement; };
    ::System::Void SaveArrangement(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SaveArrangedCommon = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveArrangedCommon { static constexpr ::std::uintptr_t rva = 0xDDACFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveArrangedCommon"; using Fn = Fn_SaveArrangedCommon; };
    ::System::Void SaveArrangedCommon(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEDCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEDCOMMON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveArrangedLeader = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveArrangedLeader { static constexpr ::std::uintptr_t rva = 0xDDAD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveArrangedLeader"; using Fn = Fn_SaveArrangedLeader; };
    ::System::Void SaveArrangedLeader(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEDLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEDLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SaveArrangement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveArrangement { static constexpr ::std::uintptr_t rva = 0xDDACEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveArrangement"; using Fn = Fn_m_SaveArrangement; };
    ::System::Void m_SaveArrangement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEMENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_SAVEARRANGEMENT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshStockAndStage_b_u_54_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_RefreshStockAndStage_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xDDAD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshStockAndStage>b__54_0"; using Fn = Fn_u_u_RefreshStockAndStage_b_u_54_0; };
    ::System::Boolean u_u_RefreshStockAndStage_b_u_54_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_REFRESHSTOCKANDSTAGE_B_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_REFRESHSTOCKANDSTAGE_B_54_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementInfo) == 0x78, "ChimeraArrangementInfo size mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_IsCommonUnlocked) == 0x10, "ChimeraArrangementInfo.m_IsCommonUnlocked offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_IsNew) == 0x18, "ChimeraArrangementInfo.m_IsNew offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_WorkRoundInfo) == 0x20, "ChimeraArrangementInfo.m_WorkRoundInfo offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_StockCommon_k_u_BackingField) == 0x28, "ChimeraArrangementInfo.m_StockCommon_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_AllCommonChimeras_k_u_BackingField) == 0x30, "ChimeraArrangementInfo.m_AllCommonChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_EndlessManager) == 0x38, "ChimeraArrangementInfo.m_EndlessManager offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_StageCommon_k_u_BackingField) == 0x40, "ChimeraArrangementInfo.m_StageCommon_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_NewLeaderChimeras_k_u_BackingField) == 0x48, "ChimeraArrangementInfo.m_NewLeaderChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_NewCommonChimeras_k_u_BackingField) == 0x50, "ChimeraArrangementInfo.m_NewCommonChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_AllLeaderChimeras_k_u_BackingField) == 0x58, "ChimeraArrangementInfo.m_AllLeaderChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_IsCommonArranged) == 0x60, "ChimeraArrangementInfo.m_IsCommonArranged offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_ArrangementCommon_k_u_BackingField) == 0x68, "ChimeraArrangementInfo.m_ArrangementCommon_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_IsLeaderLocked_k_u_BackingField) == 0x70, "ChimeraArrangementInfo.m_IsLeaderLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraArrangementInfo, m_ArrangedLeader_k_u_BackingField) == 0x74, "ChimeraArrangementInfo.m_ArrangedLeader_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
