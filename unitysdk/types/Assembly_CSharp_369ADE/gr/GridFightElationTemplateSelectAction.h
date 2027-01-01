#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define GRIDFIGHTELATIONTEMPLATESELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1761E5B0)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1761E630)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0x1761E740)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0x1761E780)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0x1761E9A0)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_SELECT_OFFSET UNITYSDK_OFFSET(0x1761E9F0)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0x1761EBE0)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0x1761F000)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_SYNC_OFFSET UNITYSDK_OFFSET(0x1761E640)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_GETTEMPLATEFIRSTEQUIP_OFFSET UNITYSDK_OFFSET(0x1761F080)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_CALLPANELFUNC_OFFSET UNITYSDK_OFFSET(0x1761E860)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_GET_EQUIPCONFIGS_OFFSET UNITYSDK_OFFSET(0x1761F170)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x1761F1B0)
#define GRIDFIGHTELATIONTEMPLATESELECTACTION_ONSTART_B_6_0_OFFSET UNITYSDK_OFFSET(0x1761F1C0)

namespace offsets {
struct GridFightElationTemplateSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49063u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Panel = 0x20u;
    static constexpr ::std::size_t kField_m_TemplateIDs = 0x28u;
    static constexpr ::std::size_t kField_m_EquipConfigs = 0x30u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TraitEffectID = 0x3Cu;
    static constexpr ::std::size_t kField_m_TraitID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761E5B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1761E630u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0x1761E740u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0x1761E780u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0x1761E9A0u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_Select = 0x1761E9F0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0x1761EBE0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0x1761F000u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0x1761E640u;
    static constexpr ::std::uintptr_t kRva_m_GetTemplateFirstEquip = 0x1761F080u;
    static constexpr ::std::uintptr_t kRva_m_CallPanelFunc = 0x1761E860u;
    static constexpr ::std::uintptr_t kRva_get_EquipConfigs = 0x1761F170u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0x1761F1B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStart_b_u_6_0 = 0x1761F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTemplateSelectAction_TypeDefinitionIndex = 49063u;
#pragma pack(push, 1)
class GridFightElationTemplateSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::XLua::LuaTable* m_Panel; // 0x20
    ::Il2CppObject* m_TemplateIDs; // 0x28
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* m_EquipConfigs; // 0x30
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x38
    ::System::UInt32 m_TraitEffectID; // 0x3C
    ::System::UInt32 m_TraitID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GEIBJKJDOHO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1761E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GEIBJKJDOHO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEIBJKJDOHO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0x1761E740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1761E780u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0x1761E9A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0x1761E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0x1761EBE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0x1761F000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::GEIBJKJDOHO*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0x1761E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::GEIBJKJDOHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEIBJKJDOHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTemplateFirstEquip = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTemplateFirstEquip { static constexpr ::std::uintptr_t rva = 0x1761F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTemplateFirstEquip"; using Fn = Fn_m_GetTemplateFirstEquip; };
    ::RPG::Client::GridFightEquipItemConfig* m_GetTemplateFirstEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_GETTEMPLATEFIRSTEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_GETTEMPLATEFIRSTEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CallPanelFunc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CallPanelFunc { static constexpr ::std::uintptr_t rva = 0x1761E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CallPanelFunc"; using Fn = Fn_m_CallPanelFunc; };
    ::System::Void m_CallPanelFunc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_CALLPANELFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_CALLPANELFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipConfigs = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipConfigs { static constexpr ::std::uintptr_t rva = 0x1761F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipConfigs"; using Fn = Fn_get_EquipConfigs; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* get_EquipConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_GET_EQUIPCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_GET_EQUIPCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0x1761F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnStart_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnStart_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1761F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStart>b__6_0"; using Fn = Fn_u_u_OnStart_b_u_6_0; };
    ::System::Void u_u_OnStart_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTELATIONTEMPLATESELECTACTION_ONSTART_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTELATIONTEMPLATESELECTACTION_ONSTART_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTemplateSelectAction) == 0x48, "GridFightElationTemplateSelectAction size mismatch");
static_assert(offsetof(GridFightElationTemplateSelectAction, m_Panel) == 0x20, "GridFightElationTemplateSelectAction.m_Panel offset mismatch");
static_assert(offsetof(GridFightElationTemplateSelectAction, m_TemplateIDs) == 0x28, "GridFightElationTemplateSelectAction.m_TemplateIDs offset mismatch");
static_assert(offsetof(GridFightElationTemplateSelectAction, m_EquipConfigs) == 0x30, "GridFightElationTemplateSelectAction.m_EquipConfigs offset mismatch");
static_assert(offsetof(GridFightElationTemplateSelectAction, m_ActionID_k_u_BackingField) == 0x38, "GridFightElationTemplateSelectAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationTemplateSelectAction, m_TraitEffectID) == 0x3C, "GridFightElationTemplateSelectAction.m_TraitEffectID offset mismatch");
static_assert(offsetof(GridFightElationTemplateSelectAction, m_TraitID) == 0x40, "GridFightElationTemplateSelectAction.m_TraitID offset mismatch");
UNITYSDK_DIAG_POP
