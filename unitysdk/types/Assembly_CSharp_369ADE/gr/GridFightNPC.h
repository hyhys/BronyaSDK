#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGridMember.h"

#define RPG_CLIENT_GRIDFIGHTNPC_CTOR_OFFSET UNITYSDK_OFFSET(0xE52DC80)
#define RPG_CLIENT_GRIDFIGHTNPC_CREATE_OFFSET UNITYSDK_OFFSET(0xE52DD80)
#define RPG_CLIENT_GRIDFIGHTNPC_CREATEBATTLE_OFFSET UNITYSDK_OFFSET(0xE52E100)
#define RPG_CLIENT_GRIDFIGHTNPC_UPDATE_OFFSET UNITYSDK_OFFSET(0xE52E540)
#define RPG_CLIENT_GRIDFIGHTNPC_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0xE52E630)
#define RPG_CLIENT_GRIDFIGHTNPC_ISNPC_OFFSET UNITYSDK_OFFSET(0xE52E680)
#define RPG_CLIENT_GRIDFIGHTNPC_GET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE52E750)
#define RPG_CLIENT_GRIDFIGHTNPC_SET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE52E760)
#define RPG_CLIENT_GRIDFIGHTNPC_GET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE52E770)
#define RPG_CLIENT_GRIDFIGHTNPC_SET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE52E780)
#define RPG_CLIENT_GRIDFIGHTNPC_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE52E790)
#define RPG_CLIENT_GRIDFIGHTNPC_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE52E7A0)
#define RPG_CLIENT_GRIDFIGHTNPC_GET_ROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE52E7B0)
#define RPG_CLIENT_GRIDFIGHTNPC_SET_ROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE52E7C0)
#define RPG_CLIENT_GRIDFIGHTNPC_GET_CANACTIVETRAIT_OFFSET UNITYSDK_OFFSET(0xE52E7D0)
#define RPG_CLIENT_GRIDFIGHTNPC_ADD_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE52E840)
#define RPG_CLIENT_GRIDFIGHTNPC_REMOVE_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE52E8A0)
#define RPG_CLIENT_GRIDFIGHTNPC_CONTAINSTRAIT_OFFSET UNITYSDK_OFFSET(0xE52E900)
#define RPG_CLIENT_GRIDFIGHTNPC_ONEQUIPCOMPONENTPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xE52EA20)
#define RPG_CLIENT_GRIDFIGHTNPC_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE52EB20)
#define RPG_CLIENT_GRIDFIGHTNPC_CONTAINSTRAIT_B_28_0_OFFSET UNITYSDK_OFFSET(0xE52ECB0)

namespace RPG::Client {
namespace offsets {
struct GridFightNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67881u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleEffect_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TraitComponent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EquipComponent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_OnActiveChanged = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52DC80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE52DD80u;
    static constexpr ::std::uintptr_t kRva_CreateBattle = 0xE52E100u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE52E540u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0xE52E630u;
    static constexpr int kSlot_get_MemberType = 8;
    static constexpr ::std::uintptr_t kRva_IsNPC = 0xE52E680u;
    static constexpr ::std::uintptr_t kRva_get_TraitComponent = 0xE52E750u;
    static constexpr int kSlot_get_TraitComponent = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitComponent = 0xE52E760u;
    static constexpr ::std::uintptr_t kRva_get_EquipComponent = 0xE52E770u;
    static constexpr int kSlot_get_EquipComponent = 15;
    static constexpr ::std::uintptr_t kRva_set_EquipComponent = 0xE52E780u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE52E790u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xE52E7A0u;
    static constexpr ::std::uintptr_t kRva_get_RoleEffect = 0xE52E7B0u;
    static constexpr ::std::uintptr_t kRva_set_RoleEffect = 0xE52E7C0u;
    static constexpr ::std::uintptr_t kRva_get_CanActiveTrait = 0xE52E7D0u;
    static constexpr int kSlot_get_CanActiveTrait = 11;
    static constexpr ::std::uintptr_t kRva_add_OnActiveChanged = 0xE52E840u;
    static constexpr int kSlot_add_OnActiveChanged = 12;
    static constexpr ::std::uintptr_t kRva_remove_OnActiveChanged = 0xE52E8A0u;
    static constexpr int kSlot_remove_OnActiveChanged = 13;
    static constexpr ::std::uintptr_t kRva_ContainsTrait = 0xE52E900u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipComponentPropertyChanged = 0xE52EA20u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipComponentCollectionChanged = 0xE52EB20u;
    static constexpr ::std::uintptr_t kRva_m_ContainsTrait_b_u_28_0 = 0xE52ECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightNPC_TypeDefinitionIndex = 67881u;
#pragma pack(push, 1)
class GridFightNPC : public ::RPG::Client::GridFightGridMember {
public:
    using u_u_c = ::RPG::Client::GridFightNPC__u_u_c;
    ::RPG::Client::GridFightRoleEffect* m_RoleEffect_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightTraitComponent* m_TraitComponent_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightEquipComponent* m_EquipComponent_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightNPCConfig* m_Config_k_u_BackingField; // 0x38
    ::System::Action* OnActiveChanged; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightNPC* (*)(::GGAKNLJJNEI*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE52DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightNPC* Create(::GGAKNLJJNEI* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(::GGAKNLJJNEI*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBattle = ::RPG::Client::GridFightNPC* (*)(::ABOOGEJAPHO*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_CreateBattle { static constexpr ::std::uintptr_t rva = 0xE52E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattle"; using Fn = Fn_CreateBattle; };
    static ::RPG::Client::GridFightNPC* CreateBattle(::ABOOGEJAPHO* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_CREATEBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(::ABOOGEJAPHO*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_CREATEBATTLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE52E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::GGAKNLJJNEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemberType = ::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0xE52E630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::RPG::Client::GridFightGridMemberType get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMemberType CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMemberType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsNPC = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNPC { static constexpr ::std::uintptr_t rva = 0xE52E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNPC"; using Fn = Fn_IsNPC; };
    static ::System::Boolean IsNPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_ISNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_ISNPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE52E750u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitComponent"; using Fn = Fn_get_TraitComponent; };
    ::RPG::Client::GridFightTraitComponent* get_TraitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_GET_TRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_GET_TRAITCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_get_TraitComponent() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitComponent*, const ::MethodInfo*);
    struct Hook_set_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE52E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitComponent"; using Fn = Fn_set_TraitComponent; };
    ::System::Void set_TraitComponent(::RPG::Client::GridFightTraitComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_SET_TRAITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_SET_TRAITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE52E770u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_EquipComponent"; using Fn = Fn_get_EquipComponent; };
    ::RPG::Client::GridFightEquipComponent* get_EquipComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_GET_EQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_GET_EQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipComponent* CallVirtual_get_EquipComponent() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipComponent*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_EquipComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipComponent*, const ::MethodInfo*);
    struct Hook_set_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE52E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipComponent"; using Fn = Fn_set_EquipComponent; };
    ::System::Void set_EquipComponent(::RPG::Client::GridFightEquipComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_SET_EQUIPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_SET_EQUIPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightNPCConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE52E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightNPCConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPCConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::GridFightNPCConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xE52E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::GridFightNPCConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightNPCConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleEffect = ::RPG::Client::GridFightRoleEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleEffect { static constexpr ::std::uintptr_t rva = 0xE52E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleEffect"; using Fn = Fn_get_RoleEffect; };
    ::RPG::Client::GridFightRoleEffect* get_RoleEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_GET_ROLEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_GET_ROLEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleEffect*, const ::MethodInfo*);
    struct Hook_set_RoleEffect { static constexpr ::std::uintptr_t rva = 0xE52E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleEffect"; using Fn = Fn_set_RoleEffect; };
    ::System::Void set_RoleEffect(::RPG::Client::GridFightRoleEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_SET_ROLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_SET_ROLEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanActiveTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActiveTrait { static constexpr ::std::uintptr_t rva = 0xE52E7D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CanActiveTrait"; using Fn = Fn_get_CanActiveTrait; };
    ::System::Boolean get_CanActiveTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_GET_CANACTIVETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_GET_CANACTIVETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanActiveTrait() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_add_OnActiveChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xE52E840u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_OnActiveChanged"; using Fn = Fn_add_OnActiveChanged; };
    ::System::Void add_OnActiveChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_ADD_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_ADD_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnActiveChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_OnActiveChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xE52E8A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_OnActiveChanged"; using Fn = Fn_remove_OnActiveChanged; };
    ::System::Void remove_OnActiveChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_REMOVE_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_REMOVE_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnActiveChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ContainsTrait = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ContainsTrait { static constexpr ::std::uintptr_t rva = 0xE52E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTrait"; using Fn = Fn_ContainsTrait; };
    ::Il2CppList<::System::UInt32>* ContainsTrait(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_CONTAINSTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_CONTAINSTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEquipComponentPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnEquipComponentPropertyChanged { static constexpr ::std::uintptr_t rva = 0xE52EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipComponentPropertyChanged"; using Fn = Fn_m_OnEquipComponentPropertyChanged; };
    ::System::Void m_OnEquipComponentPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_ONEQUIPCOMPONENTPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_ONEQUIPCOMPONENTPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEquipComponentCollectionChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnEquipComponentCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE52EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipComponentCollectionChanged"; using Fn = Fn_m_OnEquipComponentCollectionChanged; };
    ::System::Void m_OnEquipComponentCollectionChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ContainsTrait_b_u_28_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ContainsTrait_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xE52ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsTrait>b__28_0"; using Fn = Fn_m_ContainsTrait_b_u_28_0; };
    ::System::Boolean m_ContainsTrait_b_u_28_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPC_CONTAINSTRAIT_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPC_CONTAINSTRAIT_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightNPC) == 0x48, "GridFightNPC size mismatch");
static_assert(offsetof(GridFightNPC, m_RoleEffect_k_u_BackingField) == 0x20, "GridFightNPC.m_RoleEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightNPC, m_TraitComponent_k_u_BackingField) == 0x28, "GridFightNPC.m_TraitComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightNPC, m_EquipComponent_k_u_BackingField) == 0x30, "GridFightNPC.m_EquipComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightNPC, m_Config_k_u_BackingField) == 0x38, "GridFightNPC.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightNPC, OnActiveChanged) == 0x40, "GridFightNPC.OnActiveChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
