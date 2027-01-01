#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD20E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYREMOVEMEMBER_OFFSET UNITYSDK_OFFSET(0xDDC5180)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYINSERTMEMBER_OFFSET UNITYSDK_OFFSET(0xDDC53A0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYUPDATEMEMBER_OFFSET UNITYSDK_OFFSET(0xDDC5550)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYLINEUPUPDATE_OFFSET UNITYSDK_OFFSET(0xDDC59E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SWAPMEMBERS_OFFSET UNITYSDK_OFFSET(0xDDD11E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_UPGRADEMEMBER_OFFSET UNITYSDK_OFFSET(0xDDD1370)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERS_OFFSET UNITYSDK_OFFSET(0xDDD12C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERSANDUPGRADE_OFFSET UNITYSDK_OFFSET(0xDDD1450)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONCHANGELINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xDDD1980)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERSANDSELL_OFFSET UNITYSDK_OFFSET(0xDDD1A30)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONSELLCHIMERASCRSP_OFFSET UNITYSDK_OFFSET(0xDDD1CF0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SYNCLINEUPCHANGE_OFFSET UNITYSDK_OFFSET(0xDDD0F90)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDD1DC0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDD1DD0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MASTERDATA_OFFSET UNITYSDK_OFFSET(0xDDD1DE0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MEMBERSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD0C70)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD1EF0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_ISSELLFEATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDD1F40)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_REQUIREDMINMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD2040)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDDC1E30)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xDDC2D60)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDC38F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETMEMBERATSLOT_OFFSET UNITYSDK_OFFSET(0xDDCD860)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETMEMBER_OFFSET UNITYSDK_OFFSET(0xDDC52D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYEXPORTMEMBERSNAPSHOTATSLOT_OFFSET UNITYSDK_OFFSET(0xDDD2260)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYEXPORTMEMBERSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDDD2320)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETSLOTOFMEMBER_OFFSET UNITYSDK_OFFSET(0xDDD2520)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_EXPORTALLMEMBERSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDDD25E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_EXPORTLINEUP_OFFSET UNITYSDK_OFFSET(0xDDCD9D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SIMULATEINSERTION_OFFSET UNITYSDK_OFFSET(0xDDCDEE0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65945u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingUpgradeEffect = 0x10u;
    static constexpr ::std::size_t kField_OnSold = 0x18u;
    static constexpr ::std::size_t kField_m_Slotted = 0x20u;
    static constexpr ::std::size_t kField_m_Members = 0x28u;
    static constexpr ::std::size_t kField_m_Dependencies = 0x30u;
    static constexpr ::std::size_t kField_OnChanged = 0x38u;
    static constexpr ::std::size_t kField_m_MasterID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD20E0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyRemoveMember = 0xDDC5180u;
    static constexpr ::std::uintptr_t kRva_OnNotifyInsertMember = 0xDDC53A0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyUpdateMember = 0xDDC5550u;
    static constexpr ::std::uintptr_t kRva_OnNotifyLineupUpdate = 0xDDC59E0u;
    static constexpr ::std::uintptr_t kRva_SwapMembers = 0xDDD11E0u;
    static constexpr ::std::uintptr_t kRva_UpgradeMember = 0xDDD1370u;
    static constexpr ::std::uintptr_t kRva_ReorderMembers = 0xDDD12C0u;
    static constexpr ::std::uintptr_t kRva_ReorderMembersAndUpgrade = 0xDDD1450u;
    static constexpr ::std::uintptr_t kRva_OnChangeLineupScRsp = 0xDDD1980u;
    static constexpr ::std::uintptr_t kRva_ReorderMembersAndSell = 0xDDD1A30u;
    static constexpr ::std::uintptr_t kRva_OnSellChimeraScRsp = 0xDDD1CF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineupChange = 0xDDD0F90u;
    static constexpr ::std::uintptr_t kRva_get_MasterID = 0xDDD1DC0u;
    static constexpr ::std::uintptr_t kRva_set_MasterID = 0xDDD1DD0u;
    static constexpr ::std::uintptr_t kRva_get_MasterData = 0xDDD1DE0u;
    static constexpr ::std::uintptr_t kRva_get_MemberSlotCount = 0xDDD0C70u;
    static constexpr ::std::uintptr_t kRva_get_MemberCount = 0xDDD1EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsSellFeatureUnlocked = 0xDDD1F40u;
    static constexpr ::std::uintptr_t kRva_get_RequiredMinMemberCount = 0xDDD2040u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDC1E30u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xDDC2D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDC38F0u;
    static constexpr ::std::uintptr_t kRva_TryGetMemberAtSlot = 0xDDCD860u;
    static constexpr ::std::uintptr_t kRva_TryGetMember = 0xDDC52D0u;
    static constexpr ::std::uintptr_t kRva_TryExportMemberSnapshotAtSlot = 0xDDD2260u;
    static constexpr ::std::uintptr_t kRva_TryExportMemberSnapshot = 0xDDD2320u;
    static constexpr ::std::uintptr_t kRva_TryGetSlotOfMember = 0xDDD2520u;
    static constexpr ::std::uintptr_t kRva_ExportAllMembersSnapshot = 0xDDD25E0u;
    static constexpr ::std::uintptr_t kRva_ExportLineup = 0xDDCD9D0u;
    static constexpr ::std::uintptr_t kRva_SimulateInsertion = 0xDDCDEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionTeam_TypeDefinitionIndex = 65945u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionTeam : public ::Il2CppObject {
public:
    using m_ExportAllMembersSnapshot_d_u_41 = ::RPG::Client::ChimeraDuelGameSessionTeam__m_ExportAllMembersSnapshot_d_u_41;
    ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder* m_PendingUpgradeEffect; // 0x10
    ::System::Action* OnSold; // 0x18
    ::Il2CppList<::System::UInt32>* m_Slotted; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelGameSessionTeamMember*>* m_Members; // 0x28
    ::AMHPAMHCPHO* m_Dependencies; // 0x30
    ::System::Action* OnChanged; // 0x38
    ::System::UInt32 m_MasterID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMHPAMHCPHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMHPAMHCPHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMHPAMHCPHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyRemoveMember = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnNotifyRemoveMember { static constexpr ::std::uintptr_t rva = 0xDDC5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyRemoveMember"; using Fn = Fn_OnNotifyRemoveMember; };
    ::System::Void OnNotifyRemoveMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYREMOVEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYREMOVEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyInsertMember = ::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*);
    struct Hook_OnNotifyInsertMember { static constexpr ::std::uintptr_t rva = 0xDDC53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyInsertMember"; using Fn = Fn_OnNotifyInsertMember; };
    ::System::Void OnNotifyInsertMember(::NHDGNBKBNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYINSERTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYINSERTMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyUpdateMember = ::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*);
    struct Hook_OnNotifyUpdateMember { static constexpr ::std::uintptr_t rva = 0xDDC5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyUpdateMember"; using Fn = Fn_OnNotifyUpdateMember; };
    ::System::Void OnNotifyUpdateMember(::NHDGNBKBNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYUPDATEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYUPDATEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyLineupUpdate = ::System::Void (*)(void*, ::CJHOCMLPMJD*, const ::MethodInfo*);
    struct Hook_OnNotifyLineupUpdate { static constexpr ::std::uintptr_t rva = 0xDDC59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyLineupUpdate"; using Fn = Fn_OnNotifyLineupUpdate; };
    ::System::Void OnNotifyLineupUpdate(::CJHOCMLPMJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYLINEUPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHOCMLPMJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONNOTIFYLINEUPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwapMembers = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwapMembers { static constexpr ::std::uintptr_t rva = 0xDDD11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapMembers"; using Fn = Fn_SwapMembers; };
    ::System::Void SwapMembers(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SWAPMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SWAPMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpgradeMember = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpgradeMember { static constexpr ::std::uintptr_t rva = 0xDDD1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeMember"; using Fn = Fn_UpgradeMember; };
    ::System::Void UpgradeMember(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_UPGRADEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_UPGRADEMEMBER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReorderMembers = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ReorderMembers { static constexpr ::std::uintptr_t rva = 0xDDD12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderMembers"; using Fn = Fn_ReorderMembers; };
    ::System::Void ReorderMembers(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReorderMembersAndUpgrade = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReorderMembersAndUpgrade { static constexpr ::std::uintptr_t rva = 0xDDD1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderMembersAndUpgrade"; using Fn = Fn_ReorderMembersAndUpgrade; };
    ::System::Void ReorderMembersAndUpgrade(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERSANDUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERSANDUPGRADE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnChangeLineupScRsp = ::System::Void (*)(void*, ::HIFFJEEAFAA*, const ::MethodInfo*);
    struct Hook_OnChangeLineupScRsp { static constexpr ::std::uintptr_t rva = 0xDDD1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeLineupScRsp"; using Fn = Fn_OnChangeLineupScRsp; };
    ::System::Void OnChangeLineupScRsp(::HIFFJEEAFAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONCHANGELINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIFFJEEAFAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONCHANGELINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReorderMembersAndSell = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReorderMembersAndSell { static constexpr ::std::uintptr_t rva = 0xDDD1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderMembersAndSell"; using Fn = Fn_ReorderMembersAndSell; };
    ::System::Void ReorderMembersAndSell(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERSANDSELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_REORDERMEMBERSANDSELL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSellChimeraScRsp = ::System::Void (*)(void*, ::HGEBBOPADLG*, const ::MethodInfo*);
    struct Hook_OnSellChimeraScRsp { static constexpr ::std::uintptr_t rva = 0xDDD1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSellChimeraScRsp"; using Fn = Fn_OnSellChimeraScRsp; };
    ::System::Void OnSellChimeraScRsp(::HGEBBOPADLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONSELLCHIMERASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEBBOPADLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_ONSELLCHIMERASCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLineupChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncLineupChange { static constexpr ::std::uintptr_t rva = 0xDDD0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineupChange"; using Fn = Fn_m_SyncLineupChange; };
    ::System::Void m_SyncLineupChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SYNCLINEUPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SYNCLINEUPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterID { static constexpr ::std::uintptr_t rva = 0xDDD1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterID"; using Fn = Fn_get_MasterID; };
    ::System::UInt32 get_MasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterID { static constexpr ::std::uintptr_t rva = 0xDDD1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterID"; using Fn = Fn_set_MasterID; };
    ::System::Void set_MasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SET_MASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SET_MASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterData = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterData { static constexpr ::std::uintptr_t rva = 0xDDD1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterData"; using Fn = Fn_get_MasterData; };
    ::RPG::Client::ChimeraDuelMasterData* get_MasterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MASTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MASTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberSlotCount { static constexpr ::std::uintptr_t rva = 0xDDD0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberSlotCount"; using Fn = Fn_get_MemberSlotCount; };
    ::System::Int32 get_MemberSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MEMBERSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MEMBERSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberCount { static constexpr ::std::uintptr_t rva = 0xDDD1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberCount"; using Fn = Fn_get_MemberCount; };
    ::System::Int32 get_MemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_MEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSellFeatureUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSellFeatureUnlocked { static constexpr ::std::uintptr_t rva = 0xDDD1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSellFeatureUnlocked"; using Fn = Fn_get_IsSellFeatureUnlocked; };
    ::System::Boolean get_IsSellFeatureUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_ISSELLFEATUREUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_ISSELLFEATUREUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredMinMemberCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredMinMemberCount { static constexpr ::std::uintptr_t rva = 0xDDD2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredMinMemberCount"; using Fn = Fn_get_RequiredMinMemberCount; };
    ::Il2CppObject* get_RequiredMinMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_REQUIREDMINMEMBERCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_GET_REQUIREDMINMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionTeam* (*)(::AMHPAMHCPHO*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDC1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionTeam* Create(::AMHPAMHCPHO* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionTeam* (*)(::AMHPAMHCPHO*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::ChimeraDuelGameSessionTeam* (*)(::AMHPAMHCPHO*, const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xDDC2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::ChimeraDuelGameSessionTeam* CreateFake(::AMHPAMHCPHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionTeam* (*)(::AMHPAMHCPHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_CREATEFAKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDC38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetMemberAtSlot = ::RPG::Client::ChimeraDuelGameSessionTeamMember* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetMemberAtSlot { static constexpr ::std::uintptr_t rva = 0xDDCD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMemberAtSlot"; using Fn = Fn_TryGetMemberAtSlot; };
    ::RPG::Client::ChimeraDuelGameSessionTeamMember* TryGetMemberAtSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETMEMBERATSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionTeamMember* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETMEMBERATSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMember = ::RPG::Client::ChimeraDuelGameSessionTeamMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMember { static constexpr ::std::uintptr_t rva = 0xDDC52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMember"; using Fn = Fn_TryGetMember; };
    ::RPG::Client::ChimeraDuelGameSessionTeamMember* TryGetMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionTeamMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryExportMemberSnapshotAtSlot = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryExportMemberSnapshotAtSlot { static constexpr ::std::uintptr_t rva = 0xDDD2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryExportMemberSnapshotAtSlot"; using Fn = Fn_TryExportMemberSnapshotAtSlot; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* TryExportMemberSnapshotAtSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYEXPORTMEMBERSNAPSHOTATSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYEXPORTMEMBERSNAPSHOTATSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryExportMemberSnapshot = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryExportMemberSnapshot { static constexpr ::std::uintptr_t rva = 0xDDD2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryExportMemberSnapshot"; using Fn = Fn_TryExportMemberSnapshot; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* TryExportMemberSnapshot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYEXPORTMEMBERSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYEXPORTMEMBERSNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSlotOfMember = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSlotOfMember { static constexpr ::std::uintptr_t rva = 0xDDD2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSlotOfMember"; using Fn = Fn_TryGetSlotOfMember; };
    ::System::Int32 TryGetSlotOfMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETSLOTOFMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_TRYGETSLOTOFMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportAllMembersSnapshot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ExportAllMembersSnapshot { static constexpr ::std::uintptr_t rva = 0xDDD25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportAllMembersSnapshot"; using Fn = Fn_ExportAllMembersSnapshot; };
    ::Il2CppObject* ExportAllMembersSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_EXPORTALLMEMBERSSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_EXPORTALLMEMBERSSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExportLineup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ExportLineup { static constexpr ::std::uintptr_t rva = 0xDDCD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportLineup"; using Fn = Fn_ExportLineup; };
    ::Il2CppObject* ExportLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_EXPORTLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_EXPORTLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SimulateInsertion = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SimulateInsertion { static constexpr ::std::uintptr_t rva = 0xDDCDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateInsertion"; using Fn = Fn_SimulateInsertion; };
    static ::System::Void SimulateInsertion(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SIMULATEINSERTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONTEAM_SIMULATEINSERTION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionTeam) == 0x48, "ChimeraDuelGameSessionTeam size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, m_PendingUpgradeEffect) == 0x10, "ChimeraDuelGameSessionTeam.m_PendingUpgradeEffect offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, OnSold) == 0x18, "ChimeraDuelGameSessionTeam.OnSold offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, m_Slotted) == 0x20, "ChimeraDuelGameSessionTeam.m_Slotted offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, m_Members) == 0x28, "ChimeraDuelGameSessionTeam.m_Members offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, m_Dependencies) == 0x30, "ChimeraDuelGameSessionTeam.m_Dependencies offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, OnChanged) == 0x38, "ChimeraDuelGameSessionTeam.OnChanged offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionTeam, m_MasterID_k_u_BackingField) == 0x40, "ChimeraDuelGameSessionTeam.m_MasterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
