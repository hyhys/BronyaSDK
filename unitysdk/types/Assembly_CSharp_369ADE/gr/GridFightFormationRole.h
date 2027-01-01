#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE484380)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ADD_ONEQUIPCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE483ED0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REMOVE_ONEQUIPCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE483F50)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_EQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE483FD0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE483FE0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE484020)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE4840B0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_STAR_OFFSET UNITYSDK_OFFSET(0xE4840F0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE484180)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE4841C0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_EQUIPIDS_OFFSET_2 UNITYSDK_OFFSET(0xE484250)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_RPG_CLIENT_IGRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE4842E0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ADDEQUIP_OFFSET UNITYSDK_OFFSET(0xE4846E0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_CLEAREQUIP_OFFSET UNITYSDK_OFFSET(0xE4847C0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REMOVEEQUIP_OFFSET UNITYSDK_OFFSET(0xE484810)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REPLACEEQUIP_OFFSET UNITYSDK_OFFSET(0xE484870)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_HASEQUIP_OFFSET UNITYSDK_OFFSET(0xE484940)
#define RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE4849A0)

namespace RPG::Client {
namespace offsets {
struct GridFightFormationRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67408u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEquipCollectionChanged = 0x18u;
    static constexpr ::std::size_t kField_u_u_EquipIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoleID = 0x28u;
    static constexpr ::std::size_t kField_m_PosIndex = 0x2Cu;
    static constexpr ::std::size_t kField_m_Star = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE484380u;
    static constexpr ::std::uintptr_t kRva_add_OnEquipCollectionChanged = 0xE483ED0u;
    static constexpr ::std::uintptr_t kRva_remove_OnEquipCollectionChanged = 0xE483F50u;
    static constexpr ::std::uintptr_t kRva_get_u_EquipIDs = 0xE483FD0u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE483FE0u;
    static constexpr int kSlot_get_RoleID = 6;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0xE484020u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE4840B0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xE4840F0u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE484180u;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE4841C0u;
    static constexpr ::std::uintptr_t kRva_get_EquipIDs = 0xE484250u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs = 0xE4842E0u;
    static constexpr int kSlot_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs = 7;
    static constexpr ::std::uintptr_t kRva_AddEquip = 0xE4846E0u;
    static constexpr ::std::uintptr_t kRva_ClearEquip = 0xE4847C0u;
    static constexpr ::std::uintptr_t kRva_RemoveEquip = 0xE484810u;
    static constexpr ::std::uintptr_t kRva_ReplaceEquip = 0xE484870u;
    static constexpr ::std::uintptr_t kRva_HasEquip = 0xE484940u;
    static constexpr ::std::uintptr_t kRva_m_OnCollectionChangedEventHandler = 0xE4849A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationRole_TypeDefinitionIndex = 67408u;
#pragma pack(push, 1)
class GridFightFormationRole : public ::Sofa::Core::ObservableObject {
public:
    ::System::Collections::Specialized::NotifyCollectionChangedEventHandler* OnEquipCollectionChanged; // 0x18
    ::Il2CppObject* u_u_EquipIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_RoleID; // 0x28
    ::System::UInt32 m_PosIndex; // 0x2C
    ::System::UInt32 m_Star; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE484380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnEquipCollectionChanged = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnEquipCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE483ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEquipCollectionChanged"; using Fn = Fn_add_OnEquipCollectionChanged; };
    ::System::Void add_OnEquipCollectionChanged(::System::Collections::Specialized::NotifyCollectionChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ADD_ONEQUIPCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ADD_ONEQUIPCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEquipCollectionChanged = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnEquipCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE483F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEquipCollectionChanged"; using Fn = Fn_remove_OnEquipCollectionChanged; };
    ::System::Void remove_OnEquipCollectionChanged(::System::Collections::Specialized::NotifyCollectionChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REMOVE_ONEQUIPCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REMOVE_ONEQUIPCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_EquipIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EquipIDs { static constexpr ::std::uintptr_t rva = 0xE483FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EquipIDs"; using Fn = Fn_get_u_EquipIDs; };
    ::Il2CppObject* get_u_EquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_EQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_EQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE483FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0xE484020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE4840B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xE4840F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE484180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE4841C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipIDs { static constexpr ::std::uintptr_t rva = 0xE484250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipIDs"; using Fn = Fn_get_EquipIDs; };
    ::Il2CppList<::System::UInt32>* get_EquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_EQUIPIDS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_GET_EQUIPIDS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs { static constexpr ::std::uintptr_t rva = 0xE4842E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IGridFightRefTraitLayerRoleInput.get_EquipIDs"; using Fn = Fn_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs; };
    ::Il2CppObject* RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_RPG_CLIENT_IGRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_RPG_CLIENT_IGRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AddEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddEquip { static constexpr ::std::uintptr_t rva = 0xE4846E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEquip"; using Fn = Fn_AddEquip; };
    ::System::Void AddEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ADDEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ADDEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEquip { static constexpr ::std::uintptr_t rva = 0xE4847C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEquip"; using Fn = Fn_ClearEquip; };
    ::System::Void ClearEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_CLEAREQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_CLEAREQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveEquip { static constexpr ::std::uintptr_t rva = 0xE484810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEquip"; using Fn = Fn_RemoveEquip; };
    ::System::Void RemoveEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REMOVEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REMOVEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceEquip = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReplaceEquip { static constexpr ::std::uintptr_t rva = 0xE484870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceEquip"; using Fn = Fn_ReplaceEquip; };
    ::System::Void ReplaceEquip(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REPLACEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_REPLACEEQUIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasEquip = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEquip { static constexpr ::std::uintptr_t rva = 0xE484940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEquip"; using Fn = Fn_HasEquip; };
    ::System::Boolean HasEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_HASEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_HASEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE4849A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCollectionChangedEventHandler"; using Fn = Fn_m_OnCollectionChangedEventHandler; };
    ::System::Void m_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONROLE_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationRole) == 0x38, "GridFightFormationRole size mismatch");
static_assert(offsetof(GridFightFormationRole, OnEquipCollectionChanged) == 0x18, "GridFightFormationRole.OnEquipCollectionChanged offset mismatch");
static_assert(offsetof(GridFightFormationRole, u_u_EquipIDs_k_u_BackingField) == 0x20, "GridFightFormationRole.u_u_EquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightFormationRole, m_RoleID) == 0x28, "GridFightFormationRole.m_RoleID offset mismatch");
static_assert(offsetof(GridFightFormationRole, m_PosIndex) == 0x2C, "GridFightFormationRole.m_PosIndex offset mismatch");
static_assert(offsetof(GridFightFormationRole, m_Star) == 0x30, "GridFightFormationRole.m_Star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
