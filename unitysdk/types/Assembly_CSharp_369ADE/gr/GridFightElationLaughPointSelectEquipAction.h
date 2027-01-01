#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE448F90)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE449090)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE448FF0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0xE449650)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE4497A0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE4499B0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE449A10)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE449AB0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TARGETEQUIPUID_OFFSET UNITYSDK_OFFSET(0xE449B50)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TARGETEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE449BF0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_SELECTIONS_OFFSET UNITYSDK_OFFSET(0xE449F10)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_UPDATESELECTIONS_OFFSET UNITYSDK_OFFSET(0xE4490E0)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointSelectEquipAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67886u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_Selections_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Proto = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE448F90u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE449090u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE448FF0u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SelectIndex = 0xE449650u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE4497A0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE4499B0u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE449A10u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE449AB0u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_get_TargetEquipUID = 0xE449B50u;
    static constexpr ::std::uintptr_t kRva_get_TargetEquipItemData = 0xE449BF0u;
    static constexpr ::std::uintptr_t kRva_get_Selections = 0xE449F10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelections = 0xE4490E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointSelectEquipAction_TypeDefinitionIndex = 67886u;
#pragma pack(push, 1)
class GridFightElationLaughPointSelectEquipAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_Selections_k_u_BackingField; // 0x28
    ::CHCHAJIANIM* m_Proto; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE448F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE449090u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE448FF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SelectIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectIndex { static constexpr ::std::uintptr_t rva = 0xE449650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectIndex"; using Fn = Fn_SelectIndex; };
    ::System::Void SelectIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_SELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_SELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE4497A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE4499B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE449A10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE449AB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_TargetEquipUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEquipUID { static constexpr ::std::uintptr_t rva = 0xE449B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEquipUID"; using Fn = Fn_get_TargetEquipUID; };
    ::System::UInt32 get_TargetEquipUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TARGETEQUIPUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TARGETEQUIPUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEquipItemData { static constexpr ::std::uintptr_t rva = 0xE449BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEquipItemData"; using Fn = Fn_get_TargetEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* get_TargetEquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TARGETEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_TARGETEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Selections = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Selections { static constexpr ::std::uintptr_t rva = 0xE449F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Selections"; using Fn = Fn_get_Selections; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_Selections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_SELECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_GET_SELECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSelections = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSelections { static constexpr ::std::uintptr_t rva = 0xE4490E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSelections"; using Fn = Fn_m_UpdateSelections; };
    ::System::Void m_UpdateSelections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_UPDATESELECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSELECTEQUIPACTION_UPDATESELECTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointSelectEquipAction) == 0x38, "GridFightElationLaughPointSelectEquipAction size mismatch");
static_assert(offsetof(GridFightElationLaughPointSelectEquipAction, m_HandleUI) == 0x20, "GridFightElationLaughPointSelectEquipAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightElationLaughPointSelectEquipAction, m_Selections_k_u_BackingField) == 0x28, "GridFightElationLaughPointSelectEquipAction.m_Selections_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointSelectEquipAction, m_Proto) == 0x30, "GridFightElationLaughPointSelectEquipAction.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
