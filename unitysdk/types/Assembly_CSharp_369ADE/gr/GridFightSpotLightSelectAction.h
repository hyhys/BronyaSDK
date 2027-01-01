#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE62EF60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE62EAC0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE62EAD0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANDIDATES_OFFSET UNITYSDK_OFFSET(0xE62EAE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_REMAININGREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xE62EB20)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_REMAININGREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xE62EB30)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_NEXTREFRESHCOST_OFFSET UNITYSDK_OFFSET(0xE62EB40)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_NEXTREFRESHCOST_OFFSET UNITYSDK_OFFSET(0xE62EB50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_TARGETROLEID_OFFSET UNITYSDK_OFFSET(0xE62EB60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_TARGETROLEID_OFFSET UNITYSDK_OFFSET(0xE62EB70)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_TARGETSPOTLIGHTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE62EB80)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_TARGETSPOTLIGHTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE62EB90)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISUNLIMITEDTIER_OFFSET UNITYSDK_OFFSET(0xE62EBA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISUNLIMITEDTIER_OFFSET UNITYSDK_OFFSET(0xE62EBB0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISGRANT_OFFSET UNITYSDK_OFFSET(0xE62EBC0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISGRANT_OFFSET UNITYSDK_OFFSET(0xE62EBD0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISREPLACEFLOW_OFFSET UNITYSDK_OFFSET(0xE62EBE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISABANDONFORBIDDEN_OFFSET UNITYSDK_OFFSET(0xE62EC40)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISABANDONFORBIDDEN_OFFSET UNITYSDK_OFFSET(0xE62EC50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_REROLLGOLDCOST_OFFSET UNITYSDK_OFFSET(0xE62EC60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISFREEREROLL_OFFSET UNITYSDK_OFFSET(0xE62ECA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANREROLL_OFFSET UNITYSDK_OFFSET(0xE62ECF0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANAFFORDREROLL_OFFSET UNITYSDK_OFFSET(0xE62ED50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE62F550)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE62F590)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE62F610)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE62F680)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SELECTCANDIDATE_OFFSET UNITYSDK_OFFSET(0xE62F810)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_REROLL_OFFSET UNITYSDK_OFFSET(0xE62F8C0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ABANDONREPLACE_OFFSET UNITYSDK_OFFSET(0xE62FAA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_RETURNPREPARATION_OFFSET UNITYSDK_OFFSET(0xE62FC60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE62FDD0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE62FE50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE62EFC0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68176u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Candidates = 0x20u;
    static constexpr ::std::size_t kField_m_TargetRoleId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_NextRefreshCost_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RemainingRefreshCnt_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TargetSpotLightUniqueId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsUnlimitedTier_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_IsGrant_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_IsAbandonForbidden_k_u_BackingField = 0x3Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62EF60u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE62EAC0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE62EAD0u;
    static constexpr ::std::uintptr_t kRva_get_Candidates = 0xE62EAE0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingRefreshCnt = 0xE62EB20u;
    static constexpr ::std::uintptr_t kRva_set_RemainingRefreshCnt = 0xE62EB30u;
    static constexpr ::std::uintptr_t kRva_get_NextRefreshCost = 0xE62EB40u;
    static constexpr ::std::uintptr_t kRva_set_NextRefreshCost = 0xE62EB50u;
    static constexpr ::std::uintptr_t kRva_get_TargetRoleId = 0xE62EB60u;
    static constexpr ::std::uintptr_t kRva_set_TargetRoleId = 0xE62EB70u;
    static constexpr ::std::uintptr_t kRva_get_TargetSpotLightUniqueId = 0xE62EB80u;
    static constexpr ::std::uintptr_t kRva_set_TargetSpotLightUniqueId = 0xE62EB90u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlimitedTier = 0xE62EBA0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlimitedTier = 0xE62EBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsGrant = 0xE62EBC0u;
    static constexpr ::std::uintptr_t kRva_set_IsGrant = 0xE62EBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsReplaceFlow = 0xE62EBE0u;
    static constexpr ::std::uintptr_t kRva_get_IsAbandonForbidden = 0xE62EC40u;
    static constexpr ::std::uintptr_t kRva_set_IsAbandonForbidden = 0xE62EC50u;
    static constexpr ::std::uintptr_t kRva_get_RerollGoldCost = 0xE62EC60u;
    static constexpr ::std::uintptr_t kRva_get_IsFreeReroll = 0xE62ECA0u;
    static constexpr ::std::uintptr_t kRva_get_CanReroll = 0xE62ECF0u;
    static constexpr ::std::uintptr_t kRva_get_CanAffordReroll = 0xE62ED50u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE62F550u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE62F590u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE62F610u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_Select = 0xE62F680u;
    static constexpr ::std::uintptr_t kRva_SelectCandidate = 0xE62F810u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xE62F8C0u;
    static constexpr ::std::uintptr_t kRva_AbandonReplace = 0xE62FAA0u;
    static constexpr ::std::uintptr_t kRva_ReturnPreparation = 0xE62FC60u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE62FDD0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE62FE50u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE62EFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightSelectAction_TypeDefinitionIndex = 68176u;
#pragma pack(push, 1)
class GridFightSpotLightSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::Il2CppList<::RPG::Client::GridFightSpotLightCandidateItem*>* m_Candidates; // 0x20
    ::System::UInt32 m_TargetRoleId_k_u_BackingField; // 0x28
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_NextRefreshCost_k_u_BackingField; // 0x30
    ::System::UInt32 m_RemainingRefreshCnt_k_u_BackingField; // 0x34
    ::System::UInt32 m_TargetSpotLightUniqueId_k_u_BackingField; // 0x38
    ::System::Boolean m_IsSelected; // 0x3C
    ::System::Boolean m_IsUnlimitedTier_k_u_BackingField; // 0x3D
    ::System::Boolean m_IsGrant_k_u_BackingField; // 0x3E
    ::System::Boolean m_IsAbandonForbidden_k_u_BackingField; // 0x3F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE62EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE62EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Candidates = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Candidates { static constexpr ::std::uintptr_t rva = 0xE62EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Candidates"; using Fn = Fn_get_Candidates; };
    ::Il2CppObject* get_Candidates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANDIDATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingRefreshCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingRefreshCnt { static constexpr ::std::uintptr_t rva = 0xE62EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingRefreshCnt"; using Fn = Fn_get_RemainingRefreshCnt; };
    ::System::UInt32 get_RemainingRefreshCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_REMAININGREFRESHCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_REMAININGREFRESHCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingRefreshCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainingRefreshCnt { static constexpr ::std::uintptr_t rva = 0xE62EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingRefreshCnt"; using Fn = Fn_set_RemainingRefreshCnt; };
    ::System::Void set_RemainingRefreshCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_REMAININGREFRESHCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_REMAININGREFRESHCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextRefreshCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextRefreshCost { static constexpr ::std::uintptr_t rva = 0xE62EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextRefreshCost"; using Fn = Fn_get_NextRefreshCost; };
    ::System::UInt32 get_NextRefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_NEXTREFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_NEXTREFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextRefreshCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextRefreshCost { static constexpr ::std::uintptr_t rva = 0xE62EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextRefreshCost"; using Fn = Fn_set_NextRefreshCost; };
    ::System::Void set_NextRefreshCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_NEXTREFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_NEXTREFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetRoleId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRoleId { static constexpr ::std::uintptr_t rva = 0xE62EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRoleId"; using Fn = Fn_get_TargetRoleId; };
    ::System::UInt32 get_TargetRoleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_TARGETROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_TARGETROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetRoleId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetRoleId { static constexpr ::std::uintptr_t rva = 0xE62EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetRoleId"; using Fn = Fn_set_TargetRoleId; };
    ::System::Void set_TargetRoleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_TARGETROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_TARGETROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetSpotLightUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSpotLightUniqueId { static constexpr ::std::uintptr_t rva = 0xE62EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSpotLightUniqueId"; using Fn = Fn_get_TargetSpotLightUniqueId; };
    ::System::UInt32 get_TargetSpotLightUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_TARGETSPOTLIGHTUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_TARGETSPOTLIGHTUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetSpotLightUniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetSpotLightUniqueId { static constexpr ::std::uintptr_t rva = 0xE62EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetSpotLightUniqueId"; using Fn = Fn_set_TargetSpotLightUniqueId; };
    ::System::Void set_TargetSpotLightUniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_TARGETSPOTLIGHTUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_TARGETSPOTLIGHTUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlimitedTier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlimitedTier { static constexpr ::std::uintptr_t rva = 0xE62EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlimitedTier"; using Fn = Fn_get_IsUnlimitedTier; };
    ::System::Boolean get_IsUnlimitedTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISUNLIMITEDTIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISUNLIMITEDTIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlimitedTier = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlimitedTier { static constexpr ::std::uintptr_t rva = 0xE62EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlimitedTier"; using Fn = Fn_set_IsUnlimitedTier; };
    ::System::Void set_IsUnlimitedTier(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISUNLIMITEDTIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISUNLIMITEDTIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGrant = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrant { static constexpr ::std::uintptr_t rva = 0xE62EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGrant"; using Fn = Fn_get_IsGrant; };
    ::System::Boolean get_IsGrant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISGRANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISGRANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGrant = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGrant { static constexpr ::std::uintptr_t rva = 0xE62EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGrant"; using Fn = Fn_set_IsGrant; };
    ::System::Void set_IsGrant(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISGRANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISGRANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReplaceFlow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplaceFlow { static constexpr ::std::uintptr_t rva = 0xE62EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReplaceFlow"; using Fn = Fn_get_IsReplaceFlow; };
    ::System::Boolean get_IsReplaceFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISREPLACEFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISREPLACEFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAbandonForbidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAbandonForbidden { static constexpr ::std::uintptr_t rva = 0xE62EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAbandonForbidden"; using Fn = Fn_get_IsAbandonForbidden; };
    ::System::Boolean get_IsAbandonForbidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISABANDONFORBIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISABANDONFORBIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAbandonForbidden = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAbandonForbidden { static constexpr ::std::uintptr_t rva = 0xE62EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAbandonForbidden"; using Fn = Fn_set_IsAbandonForbidden; };
    ::System::Void set_IsAbandonForbidden(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISABANDONFORBIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SET_ISABANDONFORBIDDEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RerollGoldCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RerollGoldCost { static constexpr ::std::uintptr_t rva = 0xE62EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RerollGoldCost"; using Fn = Fn_get_RerollGoldCost; };
    ::System::UInt32 get_RerollGoldCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_REROLLGOLDCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_REROLLGOLDCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFreeReroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFreeReroll { static constexpr ::std::uintptr_t rva = 0xE62ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFreeReroll"; using Fn = Fn_get_IsFreeReroll; };
    ::System::Boolean get_IsFreeReroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISFREEREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_ISFREEREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanReroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReroll { static constexpr ::std::uintptr_t rva = 0xE62ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReroll"; using Fn = Fn_get_CanReroll; };
    ::System::Boolean get_CanReroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanAffordReroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanAffordReroll { static constexpr ::std::uintptr_t rva = 0xE62ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanAffordReroll"; using Fn = Fn_get_CanAffordReroll; };
    ::System::Boolean get_CanAffordReroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANAFFORDREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GET_CANAFFORDREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE62F550u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE62F590u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE62F610u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE62F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectCandidate = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectCandidate { static constexpr ::std::uintptr_t rva = 0xE62F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCandidate"; using Fn = Fn_SelectCandidate; };
    ::System::Void SelectCandidate(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SELECTCANDIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SELECTCANDIDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xE62F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_REROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbandonReplace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbandonReplace { static constexpr ::std::uintptr_t rva = 0xE62FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbandonReplace"; using Fn = Fn_AbandonReplace; };
    ::System::Void AbandonReplace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ABANDONREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ABANDONREPLACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReturnPreparation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReturnPreparation { static constexpr ::std::uintptr_t rva = 0xE62FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnPreparation"; using Fn = Fn_ReturnPreparation; };
    ::System::Void ReturnPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_RETURNPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_RETURNPREPARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE62FDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE62FE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE62EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTSELECTACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightSelectAction) == 0x40, "GridFightSpotLightSelectAction size mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_Candidates) == 0x20, "GridFightSpotLightSelectAction.m_Candidates offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_TargetRoleId_k_u_BackingField) == 0x28, "GridFightSpotLightSelectAction.m_TargetRoleId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_ActionID_k_u_BackingField) == 0x2C, "GridFightSpotLightSelectAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_NextRefreshCost_k_u_BackingField) == 0x30, "GridFightSpotLightSelectAction.m_NextRefreshCost_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_RemainingRefreshCnt_k_u_BackingField) == 0x34, "GridFightSpotLightSelectAction.m_RemainingRefreshCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_TargetSpotLightUniqueId_k_u_BackingField) == 0x38, "GridFightSpotLightSelectAction.m_TargetSpotLightUniqueId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_IsSelected) == 0x3C, "GridFightSpotLightSelectAction.m_IsSelected offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_IsUnlimitedTier_k_u_BackingField) == 0x3D, "GridFightSpotLightSelectAction.m_IsUnlimitedTier_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_IsGrant_k_u_BackingField) == 0x3E, "GridFightSpotLightSelectAction.m_IsGrant_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightSelectAction, m_IsAbandonForbidden_k_u_BackingField) == 0x3F, "GridFightSpotLightSelectAction.m_IsAbandonForbidden_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
