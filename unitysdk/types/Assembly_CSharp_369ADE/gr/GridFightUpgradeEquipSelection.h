#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE69D380)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE69D400)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE69D2E0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_MAKESELECTION_OFFSET UNITYSDK_OFFSET(0xE69D330)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE69D510)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE69D550)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE69D640)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE69D6D0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE69D830)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCSELECTIONS_OFFSET UNITYSDK_OFFSET(0xE69D410)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE69D890)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE69D8A0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCSELECTIONS_B_10_0_OFFSET UNITYSDK_OFFSET(0xE69D8B0)

namespace RPG::Client {
namespace offsets {
struct GridFightUpgradeEquipSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67764u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Selections = 0x20u;
    static constexpr ::std::size_t kField_m_HandleUI = 0x28u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69D380u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE69D400u;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE69D2E0u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_m_MakeSelection = 0xE69D330u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE69D510u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE69D550u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_Select = 0xE69D640u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE69D6D0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE69D830u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncSelections = 0xE69D410u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE69D890u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE69D8A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncSelections_b_u_10_0 = 0xE69D8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUpgradeEquipSelection_TypeDefinitionIndex = 67764u;
#pragma pack(push, 1)
class GridFightUpgradeEquipSelection : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* Selections; // 0x20
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x28
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MHJIOJNNPDM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE69D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MHJIOJNNPDM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHJIOJNNPDM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE69D2E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_MakeSelection = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_MakeSelection { static constexpr ::std::uintptr_t rva = 0xE69D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeSelection"; using Fn = Fn_m_MakeSelection; };
    ::RPG::Client::GridFightEquipItemData* m_MakeSelection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_MAKESELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_MAKESELECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE69D510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE69D550u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE69D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE69D6D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE69D830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncSelections = ::System::Void (*)(void*, ::MHJIOJNNPDM*, const ::MethodInfo*);
    struct Hook_m_SyncSelections { static constexpr ::std::uintptr_t rva = 0xE69D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSelections"; using Fn = Fn_m_SyncSelections; };
    ::System::Void m_SyncSelections(::MHJIOJNNPDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCSELECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHJIOJNNPDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCSELECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE69D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE69D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncSelections_b_u_10_0 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncSelections_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE69D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncSelections>b__10_0"; using Fn = Fn_u_u_SyncSelections_b_u_10_0; };
    ::RPG::Client::GridFightEquipItemData* u_u_SyncSelections_b_u_10_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCSELECTIONS_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEQUIPSELECTION_SYNCSELECTIONS_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUpgradeEquipSelection) == 0x38, "GridFightUpgradeEquipSelection size mismatch");
static_assert(offsetof(GridFightUpgradeEquipSelection, Selections) == 0x20, "GridFightUpgradeEquipSelection.Selections offset mismatch");
static_assert(offsetof(GridFightUpgradeEquipSelection, m_HandleUI) == 0x28, "GridFightUpgradeEquipSelection.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightUpgradeEquipSelection, m_ActionID_k_u_BackingField) == 0x30, "GridFightUpgradeEquipSelection.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
