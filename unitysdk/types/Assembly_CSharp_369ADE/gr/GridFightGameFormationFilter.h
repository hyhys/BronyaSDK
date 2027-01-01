#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A7E50)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET UNITYSDK_OFFSET(0xE4A5D40)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FORMATIONHASAVATAR_OFFSET UNITYSDK_OFFSET(0xE4A63C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FORMATIONHASTRAIT_OFFSET UNITYSDK_OFFSET(0xE4A6550)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CREATECOMPARER_OFFSET UNITYSDK_OFFSET(0xE4A66A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET_2 UNITYSDK_OFFSET(0xE4A67D0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET_3 UNITYSDK_OFFSET(0xE4A6830)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE4A6880)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_RESET_OFFSET UNITYSDK_OFFSET(0xE4A68E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FILTERROLE_OFFSET UNITYSDK_OFFSET(0xE4A6990)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_REMOVEROLE_OFFSET UNITYSDK_OFFSET(0xE4A6BA0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_ISFILTEREDROLE_OFFSET UNITYSDK_OFFSET(0xE4A6D50)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FILTERTRAIT_OFFSET UNITYSDK_OFFSET(0xE4A6E10)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_REMOVETRAIT_OFFSET UNITYSDK_OFFSET(0xE4A6EC0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_ISFILTEREDTRAIT_OFFSET UNITYSDK_OFFSET(0xE4A6F40)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETFILTERTRAITCOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0xE4A7000)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ISFILTERON_OFFSET UNITYSDK_OFFSET(0xE4A70F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ROLEFILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4A71C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_TRAITFILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4A7210)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4A7260)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDTRAITS_OFFSET UNITYSDK_OFFSET(0xE4A72B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDROLES_OFFSET UNITYSDK_OFFSET(0xE4A7440)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ROLEFILTERLIMIT_OFFSET UNITYSDK_OFFSET(0xE4A75D0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_TRAITFILTERLIMIT_OFFSET UNITYSDK_OFFSET(0xE4A76E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLROLES_OFFSET UNITYSDK_OFFSET(0xE4A77F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CREATEROLE_OFFSET UNITYSDK_OFFSET(0xE4A7A90)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE4A7B00)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLROLES_B_38_0_OFFSET UNITYSDK_OFFSET(0xE4A7F70)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67414u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedFilteredFormations = 0x10u;
    static constexpr ::std::size_t kField_m_RawDatas = 0x18u;
    static constexpr ::std::size_t kField_m_FilteredTraitIDs = 0x20u;
    static constexpr ::std::size_t kField_m_OnFilterChange = 0x28u;
    static constexpr ::std::size_t kField_m_FilteredRoleIDs = 0x30u;
    static constexpr ::std::size_t kField_m_FilteredAvatarIDs = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_CurSeasonRoles = 0x7E80u;
    static constexpr ::std::uint32_t kStatic_m_CurSeasonTraitConfigs = 0x7E88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A7E50u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xE4A5D40u;
    static constexpr ::std::uintptr_t kRva_m_FormationHasAvatar = 0xE4A63C0u;
    static constexpr ::std::uintptr_t kRva_m_FormationHasTrait = 0xE4A6550u;
    static constexpr ::std::uintptr_t kRva_CreateComparer = 0xE4A66A0u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0xE4A67D0u;
    static constexpr ::std::uintptr_t kRva_Apply_3 = 0xE4A6830u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4A6880u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE4A68E0u;
    static constexpr ::std::uintptr_t kRva_FilterRole = 0xE4A6990u;
    static constexpr ::std::uintptr_t kRva_RemoveRole = 0xE4A6BA0u;
    static constexpr ::std::uintptr_t kRva_IsFilteredRole = 0xE4A6D50u;
    static constexpr ::std::uintptr_t kRva_FilterTrait = 0xE4A6E10u;
    static constexpr ::std::uintptr_t kRva_RemoveTrait = 0xE4A6EC0u;
    static constexpr ::std::uintptr_t kRva_IsFilteredTrait = 0xE4A6F40u;
    static constexpr ::std::uintptr_t kRva_GetFilterTraitCountByType = 0xE4A7000u;
    static constexpr ::std::uintptr_t kRva_get_IsFilterOn = 0xE4A70F0u;
    static constexpr ::std::uintptr_t kRva_get_RoleFilteredCount = 0xE4A71C0u;
    static constexpr ::std::uintptr_t kRva_get_TraitFilteredCount = 0xE4A7210u;
    static constexpr ::std::uintptr_t kRva_get_FilteredCount = 0xE4A7260u;
    static constexpr ::std::uintptr_t kRva_get_FilteredTraits = 0xE4A72B0u;
    static constexpr ::std::uintptr_t kRva_get_FilteredRoles = 0xE4A7440u;
    static constexpr ::std::uintptr_t kRva_get_RoleFilterLimit = 0xE4A75D0u;
    static constexpr ::std::uintptr_t kRva_get_TraitFilterLimit = 0xE4A76E0u;
    static constexpr ::std::uintptr_t kRva_GetCurSeasonAllRoles = 0xE4A77F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRole = 0xE4A7A90u;
    static constexpr ::std::uintptr_t kRva_GetCurSeasonAllTraits = 0xE4A7B00u;
    static constexpr ::std::uintptr_t kRva_m_GetCurSeasonAllRoles_b_u_38_0 = 0xE4A7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationFilter_TypeDefinitionIndex = 67414u;
#pragma pack(push, 1)
class GridFightGameFormationFilter : public ::Il2CppObject {
public:
    using GridFightFilterRoleConfigComparer = ::RPG::Client::GridFightGameFormationFilter__GridFightFilterRoleConfigComparer;
    using u_u_c = ::RPG::Client::GridFightGameFormationFilter__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::GridFightGameFormationFilter__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::GridFightGameFormationFilter__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::GridFightGameFormationFilter__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::GridFightGameFormationFilter__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::GridFightGameFormation*>* m_CachedFilteredFormations; // 0x10
    ::Il2CppObject* m_RawDatas; // 0x18
    ::Il2CppList<::System::UInt32>* m_FilteredTraitIDs; // 0x20
    ::System::Action* m_OnFilterChange; // 0x28
    ::Il2CppList<::System::UInt32>* m_FilteredRoleIDs; // 0x30
    ::Il2CppList<::System::UInt32>* m_FilteredAvatarIDs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::GridFightRole*>** StaticGet_m_CurSeasonRoles() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationFilter_TypeDefinitionIndex, 0x7E80u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::GridFightTraitConfig*>** StaticGet_m_CurSeasonTraitConfigs() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationFilter_TypeDefinitionIndex, 0x7E88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::GridFightGameFormation*>*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xE4A5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::GridFightGameFormation*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::GridFightGameFormation*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FormationHasAvatar = ::System::Boolean (*)(::RPG::Client::GridFightGameFormation*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FormationHasAvatar { static constexpr ::std::uintptr_t rva = 0xE4A63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormationHasAvatar"; using Fn = Fn_m_FormationHasAvatar; };
    static ::System::Boolean m_FormationHasAvatar(::RPG::Client::GridFightGameFormation* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FORMATIONHASAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightGameFormation*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FORMATIONHASAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FormationHasTrait = ::System::Boolean (*)(::RPG::Client::GridFightGameFormation*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FormationHasTrait { static constexpr ::std::uintptr_t rva = 0xE4A6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormationHasTrait"; using Fn = Fn_m_FormationHasTrait; };
    static ::System::Boolean m_FormationHasTrait(::RPG::Client::GridFightGameFormation* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FORMATIONHASTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightGameFormation*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FORMATIONHASTRAIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateComparer = ::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*);
    struct Hook_CreateComparer { static constexpr ::std::uintptr_t rva = 0xE4A66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateComparer"; using Fn = Fn_CreateComparer; };
    static ::RPG::Client::IAvatarComparer* CreateComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CREATECOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CREATECOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Apply_2 = ::Il2CppList<::RPG::Client::GridFightGameFormation*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0xE4A67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::Il2CppList<::RPG::Client::GridFightGameFormation*>* Apply_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormation*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply_3 = ::Il2CppList<::RPG::Client::GridFightGameFormation*>* (*)(void*, const ::MethodInfo*);
    struct Hook_Apply_3 { static constexpr ::std::uintptr_t rva = 0xE4A6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_3; };
    ::Il2CppList<::RPG::Client::GridFightGameFormation*>* Apply_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormation*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_APPLY_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4A6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE4A68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilterRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FilterRole { static constexpr ::std::uintptr_t rva = 0xE4A6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterRole"; using Fn = Fn_FilterRole; };
    ::System::Void FilterRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FILTERROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FILTERROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveRole { static constexpr ::std::uintptr_t rva = 0xE4A6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRole"; using Fn = Fn_RemoveRole; };
    ::System::Void RemoveRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_REMOVEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_REMOVEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFilteredRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFilteredRole { static constexpr ::std::uintptr_t rva = 0xE4A6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilteredRole"; using Fn = Fn_IsFilteredRole; };
    ::System::Boolean IsFilteredRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_ISFILTEREDROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_ISFILTEREDROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FilterTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FilterTrait { static constexpr ::std::uintptr_t rva = 0xE4A6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterTrait"; using Fn = Fn_FilterTrait; };
    ::System::Void FilterTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FILTERTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_FILTERTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTrait { static constexpr ::std::uintptr_t rva = 0xE4A6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTrait"; using Fn = Fn_RemoveTrait; };
    ::System::Void RemoveTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_REMOVETRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_REMOVETRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFilteredTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFilteredTrait { static constexpr ::std::uintptr_t rva = 0xE4A6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilteredTrait"; using Fn = Fn_IsFilteredTrait; };
    ::System::Boolean IsFilteredTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_ISFILTEREDTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_ISFILTEREDTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFilterTraitCountByType = ::System::Int32 (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_GetFilterTraitCountByType { static constexpr ::std::uintptr_t rva = 0xE4A7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterTraitCountByType"; using Fn = Fn_GetFilterTraitCountByType; };
    ::System::Int32 GetFilterTraitCountByType(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETFILTERTRAITCOUNTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETFILTERTRAITCOUNTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFilterOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFilterOn { static constexpr ::std::uintptr_t rva = 0xE4A70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFilterOn"; using Fn = Fn_get_IsFilterOn; };
    ::System::Boolean get_IsFilterOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ISFILTERON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ISFILTERON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleFilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleFilteredCount { static constexpr ::std::uintptr_t rva = 0xE4A71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleFilteredCount"; using Fn = Fn_get_RoleFilteredCount; };
    ::System::Int32 get_RoleFilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ROLEFILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ROLEFILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitFilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitFilteredCount { static constexpr ::std::uintptr_t rva = 0xE4A7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitFilteredCount"; using Fn = Fn_get_TraitFilteredCount; };
    ::System::Int32 get_TraitFilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_TRAITFILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_TRAITFILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilteredCount { static constexpr ::std::uintptr_t rva = 0xE4A7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilteredCount"; using Fn = Fn_get_FilteredCount; };
    ::System::Int32 get_FilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilteredTraits = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilteredTraits { static constexpr ::std::uintptr_t rva = 0xE4A72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilteredTraits"; using Fn = Fn_get_FilteredTraits; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* get_FilteredTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilteredRoles = ::Il2CppList<::RPG::Client::GridFightRoleConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilteredRoles { static constexpr ::std::uintptr_t rva = 0xE4A7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilteredRoles"; using Fn = Fn_get_FilteredRoles; };
    ::Il2CppList<::RPG::Client::GridFightRoleConfig*>* get_FilteredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_FILTEREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleFilterLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleFilterLimit { static constexpr ::std::uintptr_t rva = 0xE4A75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleFilterLimit"; using Fn = Fn_get_RoleFilterLimit; };
    ::System::UInt32 get_RoleFilterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ROLEFILTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_ROLEFILTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitFilterLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitFilterLimit { static constexpr ::std::uintptr_t rva = 0xE4A76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitFilterLimit"; using Fn = Fn_get_TraitFilterLimit; };
    ::System::UInt32 get_TraitFilterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_TRAITFILTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GET_TRAITFILTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurSeasonAllRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurSeasonAllRoles { static constexpr ::std::uintptr_t rva = 0xE4A77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSeasonAllRoles"; using Fn = Fn_GetCurSeasonAllRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* GetCurSeasonAllRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRole = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateRole { static constexpr ::std::uintptr_t rva = 0xE4A7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRole"; using Fn = Fn_m_CreateRole; };
    ::RPG::Client::GridFightRole* m_CreateRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CREATEROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_CREATEROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurSeasonAllTraits = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurSeasonAllTraits { static constexpr ::std::uintptr_t rva = 0xE4A7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSeasonAllTraits"; using Fn = Fn_GetCurSeasonAllTraits; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetCurSeasonAllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurSeasonAllRoles_b_u_38_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetCurSeasonAllRoles_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xE4A7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurSeasonAllRoles>b__38_0"; using Fn = Fn_m_GetCurSeasonAllRoles_b_u_38_0; };
    ::RPG::Client::GridFightRole* m_GetCurSeasonAllRoles_b_u_38_0(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLROLES_B_38_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_GETCURSEASONALLROLES_B_38_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationFilter) == 0x40, "GridFightGameFormationFilter size mismatch");
static_assert(offsetof(GridFightGameFormationFilter, m_CachedFilteredFormations) == 0x10, "GridFightGameFormationFilter.m_CachedFilteredFormations offset mismatch");
static_assert(offsetof(GridFightGameFormationFilter, m_RawDatas) == 0x18, "GridFightGameFormationFilter.m_RawDatas offset mismatch");
static_assert(offsetof(GridFightGameFormationFilter, m_FilteredTraitIDs) == 0x20, "GridFightGameFormationFilter.m_FilteredTraitIDs offset mismatch");
static_assert(offsetof(GridFightGameFormationFilter, m_OnFilterChange) == 0x28, "GridFightGameFormationFilter.m_OnFilterChange offset mismatch");
static_assert(offsetof(GridFightGameFormationFilter, m_FilteredRoleIDs) == 0x30, "GridFightGameFormationFilter.m_FilteredRoleIDs offset mismatch");
static_assert(offsetof(GridFightGameFormationFilter, m_FilteredAvatarIDs) == 0x38, "GridFightGameFormationFilter.m_FilteredAvatarIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
