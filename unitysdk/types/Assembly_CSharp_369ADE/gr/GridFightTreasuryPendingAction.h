#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJDFGMMMCMI.h"

#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7938C0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_PENDINGITEMPOSITIONS_OFFSET UNITYSDK_OFFSET(0xF793750)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_CLEARPENDINGITEMPOSITIONS_OFFSET UNITYSDK_OFFSET(0xF793760)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_DROPDATAS_OFFSET UNITYSDK_OFFSET(0xF7937C0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_REFRESHCOSTCONTEXT_OFFSET UNITYSDK_OFFSET(0xF793800)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_REFRESHCOSTCONTEXT_OFFSET UNITYSDK_OFFSET(0xF793810)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_REFRESHREMAINTIME_OFFSET UNITYSDK_OFFSET(0xF793820)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_REFRESHREMAINTIME_OFFSET UNITYSDK_OFFSET(0xF793830)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_TREASURYTITLE_OFFSET UNITYSDK_OFFSET(0xF793840)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_TREASURYTITLE_OFFSET UNITYSDK_OFFSET(0xF793850)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xF793860)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xF7938A0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xF7938B0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xF793A40)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_REFRESHTREASURYBYPROTO_OFFSET UNITYSDK_OFFSET(0xF793AF0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_INITTREASURYTITLE_OFFSET UNITYSDK_OFFSET(0xF793BC0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_INITTREASURYDROPDATA_OFFSET UNITYSDK_OFFSET(0xF793C80)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF794320)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xF794410)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWUI_OFFSET UNITYSDK_OFFSET(0xF794460)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWTREASURYPETPAL_OFFSET UNITYSDK_OFFSET(0xF7944D0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWTREASURYTRAIT_OFFSET UNITYSDK_OFFSET(0xF7945D0)
#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xF7946D0)

namespace RPG::Client::Treasury {
namespace offsets {
struct GridFightTreasuryPendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78146u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GridFightBonusDropDatas = 0x20u;
    static constexpr ::std::size_t kField_m_RefreshCostContext_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TreasurySelectDialog = 0x30u;
    static constexpr ::std::size_t kField_m_PendingItemPositions_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RefreshRemainTime_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_SourceType = 0x48u;
    static constexpr ::std::size_t kField_m_TreasuryID = 0x4Cu;
    static constexpr ::std::size_t kField_m_TreasuryTitle_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7938C0u;
    static constexpr ::std::uintptr_t kRva_get_PendingItemPositions = 0xF793750u;
    static constexpr ::std::uintptr_t kRva_ClearPendingItemPositions = 0xF793760u;
    static constexpr ::std::uintptr_t kRva_get_DropDatas = 0xF7937C0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCostContext = 0xF793800u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCostContext = 0xF793810u;
    static constexpr ::std::uintptr_t kRva_get_RefreshRemainTime = 0xF793820u;
    static constexpr ::std::uintptr_t kRva_set_RefreshRemainTime = 0xF793830u;
    static constexpr ::std::uintptr_t kRva_get_TreasuryTitle = 0xF793840u;
    static constexpr ::std::uintptr_t kRva_set_TreasuryTitle = 0xF793850u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xF793860u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xF7938A0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xF7938B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xF793A40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTreasuryByProto = 0xF793AF0u;
    static constexpr ::std::uintptr_t kRva_m_InitTreasuryTitle = 0xF793BC0u;
    static constexpr ::std::uintptr_t kRva_m_InitTreasuryDropData = 0xF793C80u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF794320u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xF794410u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_ShowUI = 0xF794460u;
    static constexpr ::std::uintptr_t kRva_m_ShowTreasuryPetPal = 0xF7944D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowTreasuryTrait = 0xF7945D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xF7946D0u;
    static constexpr int kSlot_m_OnFinish = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTreasuryPendingAction_TypeDefinitionIndex = 78146u;
#pragma pack(push, 1)
class GridFightTreasuryPendingAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_GridFightBonusDropDatas; // 0x20
    ::RPG::Client::GridFightCostContext* m_RefreshCostContext_k_u_BackingField; // 0x28
    ::RPG::Client::LuaUIController* m_TreasurySelectDialog; // 0x30
    ::Il2CppList<::UnityEngine::Vector3>* m_PendingItemPositions_k_u_BackingField; // 0x38
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x40
    ::System::Int32 m_RefreshRemainTime_k_u_BackingField; // 0x44
    ::JJDFGMMMCMI m_SourceType; // 0x48
    ::System::UInt32 m_TreasuryID; // 0x4C
    ::RPG::Client::TextID m_TreasuryTitle_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7938C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingItemPositions = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingItemPositions { static constexpr ::std::uintptr_t rva = 0xF793750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingItemPositions"; using Fn = Fn_get_PendingItemPositions; };
    ::Il2CppList<::UnityEngine::Vector3>* get_PendingItemPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_PENDINGITEMPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_PENDINGITEMPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPendingItemPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPendingItemPositions { static constexpr ::std::uintptr_t rva = 0xF793760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPendingItemPositions"; using Fn = Fn_ClearPendingItemPositions; };
    ::System::Void ClearPendingItemPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_CLEARPENDINGITEMPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_CLEARPENDINGITEMPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DropDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropDatas { static constexpr ::std::uintptr_t rva = 0xF7937C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropDatas"; using Fn = Fn_get_DropDatas; };
    ::Il2CppObject* get_DropDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_DROPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_DROPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefreshCostContext = ::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCostContext { static constexpr ::std::uintptr_t rva = 0xF793800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCostContext"; using Fn = Fn_get_RefreshCostContext; };
    ::RPG::Client::GridFightCostContext* get_RefreshCostContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_REFRESHCOSTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_REFRESHCOSTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCostContext = ::System::Void (*)(void*, ::RPG::Client::GridFightCostContext*, const ::MethodInfo*);
    struct Hook_set_RefreshCostContext { static constexpr ::std::uintptr_t rva = 0xF793810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCostContext"; using Fn = Fn_set_RefreshCostContext; };
    ::System::Void set_RefreshCostContext(::RPG::Client::GridFightCostContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_REFRESHCOSTCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightCostContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_REFRESHCOSTCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshRemainTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshRemainTime { static constexpr ::std::uintptr_t rva = 0xF793820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshRemainTime"; using Fn = Fn_get_RefreshRemainTime; };
    ::System::Int32 get_RefreshRemainTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_REFRESHREMAINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_REFRESHREMAINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshRemainTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RefreshRemainTime { static constexpr ::std::uintptr_t rva = 0xF793830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshRemainTime"; using Fn = Fn_set_RefreshRemainTime; };
    ::System::Void set_RefreshRemainTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_REFRESHREMAINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_REFRESHREMAINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TreasuryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TreasuryTitle { static constexpr ::std::uintptr_t rva = 0xF793840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TreasuryTitle"; using Fn = Fn_get_TreasuryTitle; };
    ::RPG::Client::TextID get_TreasuryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_TREASURYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_TREASURYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TreasuryTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TreasuryTitle { static constexpr ::std::uintptr_t rva = 0xF793850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TreasuryTitle"; using Fn = Fn_set_TreasuryTitle; };
    ::System::Void set_TreasuryTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_TREASURYTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_TREASURYTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xF793860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xF7938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xF7938B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xF793A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTreasuryByProto = ::System::Void (*)(void*, ::HADBACOKEJN*, const ::MethodInfo*);
    struct Hook_m_RefreshTreasuryByProto { static constexpr ::std::uintptr_t rva = 0xF793AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTreasuryByProto"; using Fn = Fn_m_RefreshTreasuryByProto; };
    ::System::Void m_RefreshTreasuryByProto(::HADBACOKEJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_REFRESHTREASURYBYPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HADBACOKEJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_REFRESHTREASURYBYPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTreasuryTitle = ::System::Void (*)(void*, ::System::UInt32, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_m_InitTreasuryTitle { static constexpr ::std::uintptr_t rva = 0xF793BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTreasuryTitle"; using Fn = Fn_m_InitTreasuryTitle; };
    ::System::Void m_InitTreasuryTitle(::System::UInt32 a1, ::JJDFGMMMCMI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_INITTREASURYTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_INITTREASURYTITLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitTreasuryDropData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitTreasuryDropData { static constexpr ::std::uintptr_t rva = 0xF793C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTreasuryDropData"; using Fn = Fn_m_InitTreasuryDropData; };
    ::System::Void m_InitTreasuryDropData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_INITTREASURYDROPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_INITTREASURYDROPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF794320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xF794410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_ShowUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUI { static constexpr ::std::uintptr_t rva = 0xF794460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowUI"; using Fn = Fn_m_ShowUI; };
    ::System::Void m_ShowUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTreasuryPetPal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTreasuryPetPal { static constexpr ::std::uintptr_t rva = 0xF7944D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTreasuryPetPal"; using Fn = Fn_m_ShowTreasuryPetPal; };
    ::System::Void m_ShowTreasuryPetPal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWTREASURYPETPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWTREASURYPETPAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTreasuryTrait = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTreasuryTrait { static constexpr ::std::uintptr_t rva = 0xF7945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTreasuryTrait"; using Fn = Fn_m_ShowTreasuryTrait; };
    ::System::Void m_ShowTreasuryTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWTREASURYTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_SHOWTREASURYTRAIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xF7946D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTreasuryPendingAction) == 0x60, "GridFightTreasuryPendingAction size mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_GridFightBonusDropDatas) == 0x20, "GridFightTreasuryPendingAction.m_GridFightBonusDropDatas offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_RefreshCostContext_k_u_BackingField) == 0x28, "GridFightTreasuryPendingAction.m_RefreshCostContext_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_TreasurySelectDialog) == 0x30, "GridFightTreasuryPendingAction.m_TreasurySelectDialog offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_PendingItemPositions_k_u_BackingField) == 0x38, "GridFightTreasuryPendingAction.m_PendingItemPositions_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_ActionID_k_u_BackingField) == 0x40, "GridFightTreasuryPendingAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_RefreshRemainTime_k_u_BackingField) == 0x44, "GridFightTreasuryPendingAction.m_RefreshRemainTime_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_SourceType) == 0x48, "GridFightTreasuryPendingAction.m_SourceType offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_TreasuryID) == 0x4C, "GridFightTreasuryPendingAction.m_TreasuryID offset mismatch");
static_assert(offsetof(GridFightTreasuryPendingAction, m_TreasuryTitle_k_u_BackingField) == 0x50, "GridFightTreasuryPendingAction.m_TreasuryTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Treasury
