#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE483150)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE483220)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE482CF0)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_FORGEID_OFFSET UNITYSDK_OFFSET(0xE482D70)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SET_FORGEID_OFFSET UNITYSDK_OFFSET(0xE482D80)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_FORGENAME_OFFSET UNITYSDK_OFFSET(0xE482D90)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONAVATARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xE482E70)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE483770)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE4837B0)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xE4838B0)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE483940)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE483990)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE483A30)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE483E50)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SYNCSELECTIONS_OFFSET UNITYSDK_OFFSET(0xE4832A0)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CALLPANELFUNC_OFFSET UNITYSDK_OFFSET(0xE483010)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE483EB0)
#define RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONSTART_B_19_0_OFFSET UNITYSDK_OFFSET(0xE483EC0)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeRoleSelectionAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67979u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Selections = 0x20u;
    static constexpr ::std::size_t kField_m_Panel = 0x28u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x30u;
    static constexpr ::std::size_t kField_PendingSelectID = 0x34u;
    static constexpr ::std::size_t kField_m_ForgeID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE483150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE483220u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE482CF0u;
    static constexpr ::std::uintptr_t kRva_get_ForgeID = 0xE482D70u;
    static constexpr ::std::uintptr_t kRva_set_ForgeID = 0xE482D80u;
    static constexpr ::std::uintptr_t kRva_get_ForgeName = 0xE482D90u;
    static constexpr ::std::uintptr_t kRva_OnAvatarDataChanged = 0xE482E70u;
    static constexpr int kSlot_OnAvatarDataChanged = 14;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE483770u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE4837B0u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0xE4838B0u;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE483940u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_Select = 0xE483990u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE483A30u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE483E50u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncSelections = 0xE4832A0u;
    static constexpr ::std::uintptr_t kRva_m_CallPanelFunc = 0xE483010u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE483EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStart_b_u_19_0 = 0xE483EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeRoleSelectionAction_TypeDefinitionIndex = 67979u;
#pragma pack(push, 1)
class GridFightForgeRoleSelectionAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::Il2CppList<::RPG::Client::GridFightForgeRoleAwardData*>* Selections; // 0x20
    ::XLua::LuaTable* m_Panel; // 0x28
    ::System::Boolean m_IsSelected; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 PendingSelectID; // 0x34
    ::System::UInt32 m_ForgeID_k_u_BackingField; // 0x38
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE483150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FGLLAJMCPKM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE483220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FGLLAJMCPKM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGLLAJMCPKM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightForgeRoleAwardData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE482CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightForgeRoleAwardData* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeRoleAwardData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeID { static constexpr ::std::uintptr_t rva = 0xE482D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeID"; using Fn = Fn_get_ForgeID; };
    ::System::UInt32 get_ForgeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_FORGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_FORGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForgeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ForgeID { static constexpr ::std::uintptr_t rva = 0xE482D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForgeID"; using Fn = Fn_set_ForgeID; };
    ::System::Void set_ForgeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SET_FORGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SET_FORGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeName { static constexpr ::std::uintptr_t rva = 0xE482D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeName"; using Fn = Fn_get_ForgeName; };
    ::RPG::Client::TextID get_ForgeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_FORGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_FORGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAvatarDataChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnAvatarDataChanged { static constexpr ::std::uintptr_t rva = 0xE482E70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnAvatarDataChanged"; using Fn = Fn_OnAvatarDataChanged; };
    ::System::Void OnAvatarDataChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONAVATARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONAVATARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAvatarDataChanged(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE483770u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE4837B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::FGLLAJMCPKM*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0xE4838B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::FGLLAJMCPKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGLLAJMCPKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE483940u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE483990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE483A30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE483E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncSelections = ::System::Void (*)(void*, ::FGLLAJMCPKM*, const ::MethodInfo*);
    struct Hook_m_SyncSelections { static constexpr ::std::uintptr_t rva = 0xE4832A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSelections"; using Fn = Fn_m_SyncSelections; };
    ::System::Void m_SyncSelections(::FGLLAJMCPKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SYNCSELECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGLLAJMCPKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_SYNCSELECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CallPanelFunc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CallPanelFunc { static constexpr ::std::uintptr_t rva = 0xE483010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CallPanelFunc"; using Fn = Fn_m_CallPanelFunc; };
    ::System::Void m_CallPanelFunc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CALLPANELFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_CALLPANELFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE483EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnStart_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnStart_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE483EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStart>b__19_0"; using Fn = Fn_u_u_OnStart_b_u_19_0; };
    ::System::Void u_u_OnStart_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONSTART_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEROLESELECTIONACTION_ONSTART_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeRoleSelectionAction) == 0x40, "GridFightForgeRoleSelectionAction size mismatch");
static_assert(offsetof(GridFightForgeRoleSelectionAction, Selections) == 0x20, "GridFightForgeRoleSelectionAction.Selections offset mismatch");
static_assert(offsetof(GridFightForgeRoleSelectionAction, m_Panel) == 0x28, "GridFightForgeRoleSelectionAction.m_Panel offset mismatch");
static_assert(offsetof(GridFightForgeRoleSelectionAction, m_IsSelected) == 0x30, "GridFightForgeRoleSelectionAction.m_IsSelected offset mismatch");
static_assert(offsetof(GridFightForgeRoleSelectionAction, PendingSelectID) == 0x34, "GridFightForgeRoleSelectionAction.PendingSelectID offset mismatch");
static_assert(offsetof(GridFightForgeRoleSelectionAction, m_ForgeID_k_u_BackingField) == 0x38, "GridFightForgeRoleSelectionAction.m_ForgeID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeRoleSelectionAction, m_ActionID_k_u_BackingField) == 0x3C, "GridFightForgeRoleSelectionAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
