#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE607B40)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_SELECTIONS_OFFSET UNITYSDK_OFFSET(0xE607B20)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_SELECTIONS_OFFSET UNITYSDK_OFFSET(0xE607B30)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE607D20)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE607BA0)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE607F10)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE607F60)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE608020)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE608120)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SYNCSELECTIONS_OFFSET UNITYSDK_OFFSET(0xE607D60)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE608180)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE608190)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_ISREPLACE_OFFSET UNITYSDK_OFFSET(0xE6081A0)
#define RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_ISREPLACE_OFFSET UNITYSDK_OFFSET(0xE6081B0)

namespace RPG::Client {
namespace offsets {
struct GridFightSPSilverWolfChooseEquipAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67909u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Selections_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HandleUI = 0x28u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsReplace_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE607B40u;
    static constexpr ::std::uintptr_t kRva_get_Selections = 0xE607B20u;
    static constexpr ::std::uintptr_t kRva_set_Selections = 0xE607B30u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE607D20u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE607BA0u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE607F10u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_Select = 0xE607F60u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE608020u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE608120u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncSelections = 0xE607D60u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE608180u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE608190u;
    static constexpr ::std::uintptr_t kRva_get_IsReplace = 0xE6081A0u;
    static constexpr ::std::uintptr_t kRva_set_IsReplace = 0xE6081B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSPSilverWolfChooseEquipAction_TypeDefinitionIndex = 67909u;
#pragma pack(push, 1)
class GridFightSPSilverWolfChooseEquipAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    using u_u_c = ::RPG::Client::GridFightSPSilverWolfChooseEquipAction__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_Selections_k_u_BackingField; // 0x20
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x28
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x30
    ::System::Boolean m_IsReplace_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE607B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Selections = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Selections { static constexpr ::std::uintptr_t rva = 0xE607B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Selections"; using Fn = Fn_get_Selections; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_Selections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_SELECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_SELECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Selections = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*);
    struct Hook_set_Selections { static constexpr ::std::uintptr_t rva = 0xE607B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Selections"; using Fn = Fn_set_Selections; };
    ::System::Void set_Selections(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_SELECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_SELECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE607D20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE607BA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE607F10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE607F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE608020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE608120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncSelections = ::System::Void (*)(void*, ::ELBEHADNLBB*, const ::MethodInfo*);
    struct Hook_m_SyncSelections { static constexpr ::std::uintptr_t rva = 0xE607D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSelections"; using Fn = Fn_m_SyncSelections; };
    ::System::Void m_SyncSelections(::ELBEHADNLBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SYNCSELECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELBEHADNLBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SYNCSELECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE608180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE608190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReplace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplace { static constexpr ::std::uintptr_t rva = 0xE6081A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReplace"; using Fn = Fn_get_IsReplace; };
    ::System::Boolean get_IsReplace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_ISREPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_GET_ISREPLACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReplace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReplace { static constexpr ::std::uintptr_t rva = 0xE6081B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReplace"; using Fn = Fn_set_IsReplace; };
    ::System::Void set_IsReplace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_ISREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPSILVERWOLFCHOOSEEQUIPACTION_SET_ISREPLACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSPSilverWolfChooseEquipAction) == 0x38, "GridFightSPSilverWolfChooseEquipAction size mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseEquipAction, m_Selections_k_u_BackingField) == 0x20, "GridFightSPSilverWolfChooseEquipAction.m_Selections_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseEquipAction, m_HandleUI) == 0x28, "GridFightSPSilverWolfChooseEquipAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseEquipAction, m_ActionID_k_u_BackingField) == 0x30, "GridFightSPSilverWolfChooseEquipAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseEquipAction, m_IsReplace_k_u_BackingField) == 0x34, "GridFightSPSilverWolfChooseEquipAction.m_IsReplace_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
