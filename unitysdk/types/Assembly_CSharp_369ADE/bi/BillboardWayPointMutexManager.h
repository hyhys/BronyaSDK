#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BillboardShowType.h"

#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1F770)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB1F950)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xDB1FA20)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SETGLOBALBOARDSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xDB1FB00)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CANBILLBOARDSHOW_OFFSET UNITYSDK_OFFSET(0xDB1FB80)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CANWAYPOINTSHOW_OFFSET UNITYSDK_OFFSET(0xDB1FC10)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GETENTITYMUTEXSTATUS_OFFSET UNITYSDK_OFFSET(0xDB1FCB0)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ONMUTEXSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xDB1FEB0)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ONBILLBOARDVISIBLECHANGE_OFFSET UNITYSDK_OFFSET(0xDB200D0)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xDB20130)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_NOTIFYMUTEXSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xDB1FFA0)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CREATEMUTEXCONFIG_OFFSET UNITYSDK_OFFSET(0xDB202B0)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_TICKBILLBOARD_OFFSET UNITYSDK_OFFSET(0xDB1FAA0)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ADJUSTBILLBOARDINDEX_OFFSET UNITYSDK_OFFSET(0xDB20320)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_COMPAREBILLBOARDSBYCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xDB20550)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SORTBILLBOARDS_OFFSET UNITYSDK_OFFSET(0xDB20480)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_BOARDSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xDB20620)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_GLOBALSHOW_OFFSET UNITYSDK_OFFSET(0xDB20630)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SET_GLOBALSHOW_OFFSET UNITYSDK_OFFSET(0xDB20640)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xDB20650)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xDB20660)

namespace RPG::Client {
namespace offsets {
struct BillboardWayPointMutexManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62943u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortedBillboards = 0x10u;
    static constexpr ::std::size_t kField_ActiveBillboards = 0x18u;
    static constexpr ::std::size_t kField_m_MutexConfig = 0x20u;
    static constexpr ::std::size_t kField_m_MutexStatus = 0x28u;
    static constexpr ::std::size_t kField_m_SortBillboardsByCameraDistance = 0x30u;
    static constexpr ::std::size_t kField_m_GlobalShow_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_BoardShowType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1F770u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB1F950u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDB1FA20u;
    static constexpr ::std::uintptr_t kRva_SetGlobalBoardShowType = 0xDB1FB00u;
    static constexpr ::std::uintptr_t kRva_m_CanBillboardShow = 0xDB1FB80u;
    static constexpr ::std::uintptr_t kRva_m_CanWayPointShow = 0xDB1FC10u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityMutexStatus = 0xDB1FCB0u;
    static constexpr ::std::uintptr_t kRva_m_OnMutexStatusChange = 0xDB1FEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBillboardVisibleChange = 0xDB200D0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByRuntimeID = 0xDB20130u;
    static constexpr ::std::uintptr_t kRva_m_NotifyMutexStatusChange = 0xDB1FFA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateMutexConfig = 0xDB202B0u;
    static constexpr ::std::uintptr_t kRva_m_TickBillboard = 0xDB1FAA0u;
    static constexpr ::std::uintptr_t kRva_m_AdjustBillboardIndex = 0xDB20320u;
    static constexpr ::std::uintptr_t kRva_m_CompareBillboardsByCameraDistance = 0xDB20550u;
    static constexpr ::std::uintptr_t kRva_m_SortBillboards = 0xDB20480u;
    static constexpr ::std::uintptr_t kRva_get_BoardShowType = 0xDB20620u;
    static constexpr ::std::uintptr_t kRva_get_GlobalShow = 0xDB20630u;
    static constexpr ::std::uintptr_t kRva_set_GlobalShow = 0xDB20640u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xDB20650u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xDB20660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardWayPointMutexManager_TypeDefinitionIndex = 62943u;
#pragma pack(push, 1)
class BillboardWayPointMutexManager : public ::Il2CppObject {
public:
    using MutexConfig = ::RPG::Client::BillboardWayPointMutexManager__MutexConfig;
    using EntityMutexStatus = ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus;
    using u_u_O = ::RPG::Client::BillboardWayPointMutexManager__u_u_O;
    ::Il2CppList<::RPG::Client::UIBillboard*>* m_SortedBillboards; // 0x10
    ::Il2CppList<::RPG::Client::UIBillboard*>* ActiveBillboards; // 0x18
    ::RPG::Client::BillboardWayPointMutexManager__MutexConfig* m_MutexConfig; // 0x20
    ::Il2CppDictionary<::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*>* m_MutexStatus; // 0x28
    ::Il2CppObject* m_SortBillboardsByCameraDistance; // 0x30
    ::System::Boolean m_GlobalShow_k_u_BackingField; // 0x38
    ::System::Boolean m_Visible_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::Client::BillboardShowType m_BoardShowType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB1F950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDB1FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGlobalBoardShowType = ::System::Void (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_SetGlobalBoardShowType { static constexpr ::std::uintptr_t rva = 0xDB1FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalBoardShowType"; using Fn = Fn_SetGlobalBoardShowType; };
    ::System::Void SetGlobalBoardShowType(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SETGLOBALBOARDSHOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SETGLOBALBOARDSHOWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanBillboardShow = ::System::Boolean (*)(void*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*, const ::MethodInfo*);
    struct Hook_m_CanBillboardShow { static constexpr ::std::uintptr_t rva = 0xDB1FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanBillboardShow"; using Fn = Fn_m_CanBillboardShow; };
    ::System::Boolean m_CanBillboardShow(::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CANBILLBOARDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CANBILLBOARDSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanWayPointShow = ::System::Boolean (*)(void*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*, const ::MethodInfo*);
    struct Hook_m_CanWayPointShow { static constexpr ::std::uintptr_t rva = 0xDB1FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanWayPointShow"; using Fn = Fn_m_CanWayPointShow; };
    ::System::Boolean m_CanWayPointShow(::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CANWAYPOINTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CANWAYPOINTSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityMutexStatus = ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus* (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, const ::MethodInfo*);
    struct Hook_m_GetEntityMutexStatus { static constexpr ::std::uintptr_t rva = 0xDB1FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityMutexStatus"; using Fn = Fn_m_GetEntityMutexStatus; };
    ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus* m_GetEntityMutexStatus(::RPG::Client::Billboard::BillboardIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GETENTITYMUTEXSTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus* (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GETENTITYMUTEXSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMutexStatusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMutexStatusChange { static constexpr ::std::uintptr_t rva = 0xDB1FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMutexStatusChange"; using Fn = Fn_m_OnMutexStatusChange; };
    ::System::Void m_OnMutexStatusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ONMUTEXSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ONMUTEXSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBillboardVisibleChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBillboardVisibleChange { static constexpr ::std::uintptr_t rva = 0xDB200D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBillboardVisibleChange"; using Fn = Fn_m_OnBillboardVisibleChange; };
    ::System::Void m_OnBillboardVisibleChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ONBILLBOARDVISIBLECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ONBILLBOARDVISIBLECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityByRuntimeID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0xDB20130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityByRuntimeID"; using Fn = Fn_m_GetEntityByRuntimeID; };
    ::RPG::GameCore::GameEntity* m_GetEntityByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyMutexStatusChange = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*, const ::MethodInfo*);
    struct Hook_m_NotifyMutexStatusChange { static constexpr ::std::uintptr_t rva = 0xDB1FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyMutexStatusChange"; using Fn = Fn_m_NotifyMutexStatusChange; };
    ::System::Void m_NotifyMutexStatusChange(::RPG::Client::Billboard::BillboardIdentifier* a1, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_NOTIFYMUTEXSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::Client::BillboardWayPointMutexManager__EntityMutexStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_NOTIFYMUTEXSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateMutexConfig = ::RPG::Client::BillboardWayPointMutexManager__MutexConfig* (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateMutexConfig { static constexpr ::std::uintptr_t rva = 0xDB202B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMutexConfig"; using Fn = Fn_m_CreateMutexConfig; };
    ::RPG::Client::BillboardWayPointMutexManager__MutexConfig* m_CreateMutexConfig(::RPG::Client::Billboard::BillboardIdentifier* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CREATEMUTEXCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardWayPointMutexManager__MutexConfig* (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_CREATEMUTEXCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickBillboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickBillboard { static constexpr ::std::uintptr_t rva = 0xDB1FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickBillboard"; using Fn = Fn_m_TickBillboard; };
    ::System::Void m_TickBillboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_TICKBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_TICKBILLBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AdjustBillboardIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AdjustBillboardIndex { static constexpr ::std::uintptr_t rva = 0xDB20320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustBillboardIndex"; using Fn = Fn_m_AdjustBillboardIndex; };
    ::System::Void m_AdjustBillboardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ADJUSTBILLBOARDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ADJUSTBILLBOARDINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareBillboardsByCameraDistance = ::System::Int32 (*)(::RPG::Client::UIBillboard*, ::RPG::Client::UIBillboard*, const ::MethodInfo*);
    struct Hook_m_CompareBillboardsByCameraDistance { static constexpr ::std::uintptr_t rva = 0xDB20550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareBillboardsByCameraDistance"; using Fn = Fn_m_CompareBillboardsByCameraDistance; };
    static ::System::Int32 m_CompareBillboardsByCameraDistance(::RPG::Client::UIBillboard* a1, ::RPG::Client::UIBillboard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_COMPAREBILLBOARDSBYCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::UIBillboard*, ::RPG::Client::UIBillboard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_COMPAREBILLBOARDSBYCAMERADISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SortBillboards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortBillboards { static constexpr ::std::uintptr_t rva = 0xDB20480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortBillboards"; using Fn = Fn_m_SortBillboards; };
    ::System::Void m_SortBillboards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SORTBILLBOARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SORTBILLBOARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardShowType = ::RPG::Client::BillboardShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardShowType { static constexpr ::std::uintptr_t rva = 0xDB20620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardShowType"; using Fn = Fn_get_BoardShowType; };
    ::RPG::Client::BillboardShowType get_BoardShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_BOARDSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_BOARDSHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GlobalShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalShow { static constexpr ::std::uintptr_t rva = 0xDB20630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalShow"; using Fn = Fn_get_GlobalShow; };
    ::System::Boolean get_GlobalShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_GLOBALSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_GLOBALSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GlobalShow { static constexpr ::std::uintptr_t rva = 0xDB20640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalShow"; using Fn = Fn_set_GlobalShow; };
    ::System::Void set_GlobalShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SET_GLOBALSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SET_GLOBALSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xDB20650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xDB20660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardWayPointMutexManager) == 0x40, "BillboardWayPointMutexManager size mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_SortedBillboards) == 0x10, "BillboardWayPointMutexManager.m_SortedBillboards offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, ActiveBillboards) == 0x18, "BillboardWayPointMutexManager.ActiveBillboards offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_MutexConfig) == 0x20, "BillboardWayPointMutexManager.m_MutexConfig offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_MutexStatus) == 0x28, "BillboardWayPointMutexManager.m_MutexStatus offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_SortBillboardsByCameraDistance) == 0x30, "BillboardWayPointMutexManager.m_SortBillboardsByCameraDistance offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_GlobalShow_k_u_BackingField) == 0x38, "BillboardWayPointMutexManager.m_GlobalShow_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_Visible_k_u_BackingField) == 0x39, "BillboardWayPointMutexManager.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager, m_BoardShowType) == 0x3C, "BillboardWayPointMutexManager.m_BoardShowType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
