#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGridMember.h"

#define RPG_CLIENT_GRIDFIGHTPROJECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE5DC880)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE5DCAE0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0xE5DBA90)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_CANACTIVETRAIT_OFFSET UNITYSDK_OFFSET(0xE5DBAE0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_ADD_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE5DBB50)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_REMOVE_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE5DBBB0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE5DBC10)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_PROJECTIONROLE_OFFSET UNITYSDK_OFFSET(0xE5DBC60)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CONTAINSTRAIT_OFFSET UNITYSDK_OFFSET(0xE5DBD60)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE5DBE80)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE5DC070)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE5DC100)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE5DC190)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE5DC470)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5DC4B0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5DC580)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_SET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5DC590)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE5DC5A0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE5DC5B0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE5DC5C0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_SET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE5DC5D0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_MODULEROW_OFFSET UNITYSDK_OFFSET(0xE5DBF60)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CREATEPROJECTIONROLE_OFFSET UNITYSDK_OFFSET(0xE5DBCB0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE5DC680)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE5DC6E0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CREATE_OFFSET UNITYSDK_OFFSET(0xE5DCB00)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE5DCD90)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CREATEDUMMY_OFFSET UNITYSDK_OFFSET(0xE5DCF60)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE5DD270)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GETALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE5DCD00)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_GETALLDUMMYTRAIT_OFFSET UNITYSDK_OFFSET(0xE5DD1E0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_CONTAINSTRAIT_B_11_0_OFFSET UNITYSDK_OFFSET(0xE5DD310)

namespace RPG::Client {
namespace offsets {
struct GridFightProjection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67939u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_u_u_DataContext_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitComponent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OnActiveChanged = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5DC880u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE5DCAE0u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0xE5DBA90u;
    static constexpr int kSlot_get_MemberType = 8;
    static constexpr ::std::uintptr_t kRva_get_CanActiveTrait = 0xE5DBAE0u;
    static constexpr int kSlot_get_CanActiveTrait = 11;
    static constexpr ::std::uintptr_t kRva_add_OnActiveChanged = 0xE5DBB50u;
    static constexpr int kSlot_add_OnActiveChanged = 12;
    static constexpr ::std::uintptr_t kRva_remove_OnActiveChanged = 0xE5DBBB0u;
    static constexpr int kSlot_remove_OnActiveChanged = 13;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE5DBC10u;
    static constexpr ::std::uintptr_t kRva_get_ProjectionRole = 0xE5DBC60u;
    static constexpr ::std::uintptr_t kRva_ContainsTrait = 0xE5DBD60u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xE5DBE80u;
    static constexpr ::std::uintptr_t kRva_get_ReleaseTimeStamp = 0xE5DC070u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE5DC100u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xE5DC190u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE5DC470u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5DC4B0u;
    static constexpr ::std::uintptr_t kRva_get_TraitComponent = 0xE5DC580u;
    static constexpr int kSlot_get_TraitComponent = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitComponent = 0xE5DC590u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE5DC5A0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xE5DC5B0u;
    static constexpr ::std::uintptr_t kRva_get_u_DataContext = 0xE5DC5C0u;
    static constexpr ::std::uintptr_t kRva_set_u_DataContext = 0xE5DC5D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ModuleRow = 0xE5DBF60u;
    static constexpr ::std::uintptr_t kRva_m_CreateProjectionRole = 0xE5DBCB0u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE5DC680u;
    static constexpr int kSlot_get_PosIndex = 9;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE5DC6E0u;
    static constexpr int kSlot_set_PosIndex = 10;
    static constexpr ::std::uintptr_t kRva_Create = 0xE5DCB00u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE5DCD90u;
    static constexpr ::std::uintptr_t kRva_CreateDummy = 0xE5DCF60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE5DD270u;
    static constexpr ::std::uintptr_t kRva_GetAllTraits = 0xE5DCD00u;
    static constexpr ::std::uintptr_t kRva_GetAllDummyTrait = 0xE5DD1E0u;
    static constexpr ::std::uintptr_t kRva_m_ContainsTrait_b_u_11_0 = 0xE5DD310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightProjection_TypeDefinitionIndex = 67939u;
#pragma pack(push, 1)
class GridFightProjection : public ::RPG::Client::GridFightGridMember {
public:
    using m_GetAllDummyTrait_d_u_49 = ::RPG::Client::GridFightProjection__m_GetAllDummyTrait_d_u_49;
    using m_GetAllTraits_d_u_48 = ::RPG::Client::GridFightProjection__m_GetAllTraits_d_u_48;
    ::RPG::Client::GridFightProjectionConfig* m_Config_k_u_BackingField; // 0x20
    ::NDPFOOJIAIJ* u_u_DataContext_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightTraitComponent* m_TraitComponent_k_u_BackingField; // 0x30
    ::System::Action* OnActiveChanged; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5DC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE5DCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberType = ::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0xE5DBA90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::RPG::Client::GridFightGridMemberType get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMemberType CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMemberType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CanActiveTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActiveTrait { static constexpr ::std::uintptr_t rva = 0xE5DBAE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CanActiveTrait"; using Fn = Fn_get_CanActiveTrait; };
    ::System::Boolean get_CanActiveTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_CANACTIVETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_CANACTIVETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanActiveTrait() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_add_OnActiveChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xE5DBB50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_OnActiveChanged"; using Fn = Fn_add_OnActiveChanged; };
    ::System::Void add_OnActiveChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_ADD_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_ADD_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnActiveChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_OnActiveChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xE5DBBB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_OnActiveChanged"; using Fn = Fn_remove_OnActiveChanged; };
    ::System::Void remove_OnActiveChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_REMOVE_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_REMOVE_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnActiveChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE5DBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProjectionRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProjectionRole { static constexpr ::std::uintptr_t rva = 0xE5DBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProjectionRole"; using Fn = Fn_get_ProjectionRole; };
    ::RPG::Client::GridFightRole* get_ProjectionRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_PROJECTIONROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_PROJECTIONROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsTrait = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ContainsTrait { static constexpr ::std::uintptr_t rva = 0xE5DBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTrait"; using Fn = Fn_ContainsTrait; };
    ::Il2CppList<::System::UInt32>* ContainsTrait(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CONTAINSTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CONTAINSTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xE5DBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReleaseTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReleaseTimeStamp { static constexpr ::std::uintptr_t rva = 0xE5DC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReleaseTimeStamp"; using Fn = Fn_get_ReleaseTimeStamp; };
    ::System::Int64 get_ReleaseTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_RELEASETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_RELEASETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE5DC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppObject* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xE5DC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE5DC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5DC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE5DC580u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitComponent"; using Fn = Fn_get_TraitComponent; };
    ::RPG::Client::GridFightTraitComponent* get_TraitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_TRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_TRAITCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_get_TraitComponent() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitComponent*, const ::MethodInfo*);
    struct Hook_set_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE5DC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitComponent"; using Fn = Fn_set_TraitComponent; };
    ::System::Void set_TraitComponent(::RPG::Client::GridFightTraitComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_SET_TRAITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_SET_TRAITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightProjectionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE5DC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightProjectionConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjectionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::GridFightProjectionConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xE5DC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::GridFightProjectionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightProjectionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DataContext = ::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DataContext { static constexpr ::std::uintptr_t rva = 0xE5DC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DataContext"; using Fn = Fn_get_u_DataContext; };
    ::NDPFOOJIAIJ* get_u_DataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_DATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_DATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_DataContext = ::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_set_u_DataContext { static constexpr ::std::uintptr_t rva = 0xE5DC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__DataContext"; using Fn = Fn_set_u_DataContext; };
    ::System::Void set_u_DataContext(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_SET_DATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_SET_DATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ModuleRow = ::RPG::GameCore::GridFightModuleBanRoleConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ModuleRow { static constexpr ::std::uintptr_t rva = 0xE5DBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ModuleRow"; using Fn = Fn_get_u_ModuleRow; };
    ::RPG::GameCore::GridFightModuleBanRoleConfigRow* get_u_ModuleRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_MODULEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightModuleBanRoleConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_MODULEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateProjectionRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateProjectionRole { static constexpr ::std::uintptr_t rva = 0xE5DBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateProjectionRole"; using Fn = Fn_m_CreateProjectionRole; };
    ::RPG::Client::GridFightRole* m_CreateProjectionRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CREATEPROJECTIONROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CREATEPROJECTIONROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE5DC680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PosIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE5DC6E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PosIndex(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Create = ::RPG::Client::GridFightProjection* (*)(::FPHPFJLAJDK*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE5DCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightProjection* Create(::FPHPFJLAJDK* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(::FPHPFJLAJDK*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::GridFightProjection* (*)(::System::UInt32, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE5DCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::GridFightProjection* Create_2(::System::UInt32 a1, ::System::UInt32 a2, ::NDPFOOJIAIJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(::System::UInt32, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDummy = ::RPG::Client::GridFightProjection* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDummy { static constexpr ::std::uintptr_t rva = 0xE5DCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDummy"; using Fn = Fn_CreateDummy; };
    static ::RPG::Client::GridFightProjection* CreateDummy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CREATEDUMMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CREATEDUMMY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE5DD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::FPHPFJLAJDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTraits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTraits { static constexpr ::std::uintptr_t rva = 0xE5DCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTraits"; using Fn = Fn_GetAllTraits; };
    ::Il2CppObject* GetAllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GETALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GETALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDummyTrait = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDummyTrait { static constexpr ::std::uintptr_t rva = 0xE5DD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDummyTrait"; using Fn = Fn_GetAllDummyTrait; };
    ::Il2CppObject* GetAllDummyTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_GETALLDUMMYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_GETALLDUMMYTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContainsTrait_b_u_11_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ContainsTrait_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE5DD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsTrait>b__11_0"; using Fn = Fn_m_ContainsTrait_b_u_11_0; };
    ::System::Boolean m_ContainsTrait_b_u_11_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_CONTAINSTRAIT_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_CONTAINSTRAIT_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightProjection) == 0x40, "GridFightProjection size mismatch");
static_assert(offsetof(GridFightProjection, m_Config_k_u_BackingField) == 0x20, "GridFightProjection.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightProjection, u_u_DataContext_k_u_BackingField) == 0x28, "GridFightProjection.u_u_DataContext_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightProjection, m_TraitComponent_k_u_BackingField) == 0x30, "GridFightProjection.m_TraitComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightProjection, OnActiveChanged) == 0x38, "GridFightProjection.OnActiveChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
