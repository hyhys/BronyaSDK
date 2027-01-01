#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE480750)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE480820)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE4802F0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_FORGEID_OFFSET UNITYSDK_OFFSET(0xE480370)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SET_FORGEID_OFFSET UNITYSDK_OFFSET(0xE480380)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_FORGENAME_OFFSET UNITYSDK_OFFSET(0xE480390)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONAVATARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xE480470)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE480B40)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE480B80)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE480C60)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE480CB0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE480D50)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE481170)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SYNCSELECTIONS_OFFSET UNITYSDK_OFFSET(0xE4808A0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CALLPANELFUNC_OFFSET UNITYSDK_OFFSET(0xE480610)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE4811D0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONSTART_B_17_0_OFFSET UNITYSDK_OFFSET(0xE4811E0)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeExpertSelectionAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67978u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Panel = 0x20u;
    static constexpr ::std::size_t kField_Selections = 0x28u;
    static constexpr ::std::size_t kField_m_ForgeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x34u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE480750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE480820u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE4802F0u;
    static constexpr ::std::uintptr_t kRva_get_ForgeID = 0xE480370u;
    static constexpr ::std::uintptr_t kRva_set_ForgeID = 0xE480380u;
    static constexpr ::std::uintptr_t kRva_get_ForgeName = 0xE480390u;
    static constexpr ::std::uintptr_t kRva_OnAvatarDataChanged = 0xE480470u;
    static constexpr int kSlot_OnAvatarDataChanged = 14;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE480B40u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE480B80u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE480C60u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_Select = 0xE480CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE480D50u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE481170u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncSelections = 0xE4808A0u;
    static constexpr ::std::uintptr_t kRva_m_CallPanelFunc = 0xE480610u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE4811D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStart_b_u_17_0 = 0xE4811E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeExpertSelectionAction_TypeDefinitionIndex = 67978u;
#pragma pack(push, 1)
class GridFightForgeExpertSelectionAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::XLua::LuaTable* m_Panel; // 0x20
    ::Il2CppList<::RPG::Client::GridFightForgeExpertAwardData*>* Selections; // 0x28
    ::System::UInt32 m_ForgeID_k_u_BackingField; // 0x30
    ::System::Boolean m_IsSelected; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE480750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FKJMGFOPHHN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE480820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FKJMGFOPHHN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKJMGFOPHHN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightForgeExpertAwardData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE4802F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightForgeExpertAwardData* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeExpertAwardData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeID { static constexpr ::std::uintptr_t rva = 0xE480370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeID"; using Fn = Fn_get_ForgeID; };
    ::System::UInt32 get_ForgeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_FORGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_FORGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForgeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ForgeID { static constexpr ::std::uintptr_t rva = 0xE480380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForgeID"; using Fn = Fn_set_ForgeID; };
    ::System::Void set_ForgeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SET_FORGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SET_FORGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeName { static constexpr ::std::uintptr_t rva = 0xE480390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeName"; using Fn = Fn_get_ForgeName; };
    ::RPG::Client::TextID get_ForgeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_FORGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_FORGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAvatarDataChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnAvatarDataChanged { static constexpr ::std::uintptr_t rva = 0xE480470u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnAvatarDataChanged"; using Fn = Fn_OnAvatarDataChanged; };
    ::System::Void OnAvatarDataChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONAVATARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONAVATARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAvatarDataChanged(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE480B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE480B80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE480C60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE480CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE480D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE481170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncSelections = ::System::Void (*)(void*, ::FKJMGFOPHHN*, const ::MethodInfo*);
    struct Hook_m_SyncSelections { static constexpr ::std::uintptr_t rva = 0xE4808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSelections"; using Fn = Fn_m_SyncSelections; };
    ::System::Void m_SyncSelections(::FKJMGFOPHHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SYNCSELECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKJMGFOPHHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_SYNCSELECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CallPanelFunc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CallPanelFunc { static constexpr ::std::uintptr_t rva = 0xE480610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CallPanelFunc"; using Fn = Fn_m_CallPanelFunc; };
    ::System::Void m_CallPanelFunc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CALLPANELFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_CALLPANELFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE4811D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnStart_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnStart_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE4811E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStart>b__17_0"; using Fn = Fn_u_u_OnStart_b_u_17_0; };
    ::System::Void u_u_OnStart_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONSTART_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTSELECTIONACTION_ONSTART_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeExpertSelectionAction) == 0x40, "GridFightForgeExpertSelectionAction size mismatch");
static_assert(offsetof(GridFightForgeExpertSelectionAction, m_Panel) == 0x20, "GridFightForgeExpertSelectionAction.m_Panel offset mismatch");
static_assert(offsetof(GridFightForgeExpertSelectionAction, Selections) == 0x28, "GridFightForgeExpertSelectionAction.Selections offset mismatch");
static_assert(offsetof(GridFightForgeExpertSelectionAction, m_ForgeID_k_u_BackingField) == 0x30, "GridFightForgeExpertSelectionAction.m_ForgeID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeExpertSelectionAction, m_IsSelected) == 0x34, "GridFightForgeExpertSelectionAction.m_IsSelected offset mismatch");
static_assert(offsetof(GridFightForgeExpertSelectionAction, m_ActionID_k_u_BackingField) == 0x38, "GridFightForgeExpertSelectionAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
