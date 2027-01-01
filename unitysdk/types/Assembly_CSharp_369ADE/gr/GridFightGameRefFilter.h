#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameRefLevel.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C3240)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET UNITYSDK_OFFSET(0xE4C37C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CREATECOMPARER_OFFSET UNITYSDK_OFFSET(0xE4C3EB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_SORT_OFFSET UNITYSDK_OFFSET(0xE4C3FE0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RELEATIVESORT_OFFSET UNITYSDK_OFFSET(0xE4C4930)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET_2 UNITYSDK_OFFSET(0xE4C5540)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET_3 UNITYSDK_OFFSET(0xE4C55A0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE4C55F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RESET_OFFSET UNITYSDK_OFFSET(0xE4C5650)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERROLE_OFFSET UNITYSDK_OFFSET(0xE4C5700)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_REMOVEROLE_OFFSET UNITYSDK_OFFSET(0xE4C5910)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISFILTEREDROLE_OFFSET UNITYSDK_OFFSET(0xE4C5AC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERTRAIT_OFFSET UNITYSDK_OFFSET(0xE4C5B80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_REMOVETRAIT_OFFSET UNITYSDK_OFFSET(0xE4C5C30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE4C5CB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISFILTEREDTRAIT_OFFSET UNITYSDK_OFFSET(0xE4C5D20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETFILTERTRAITCOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0xE4C5DE0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ISFILTERON_OFFSET UNITYSDK_OFFSET(0xE4C5170)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_CURFILTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE4C5F70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ROLEFILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4C5ED0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_TRAITFILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4C5F20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4C5FB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDTRAITS_OFFSET UNITYSDK_OFFSET(0xE4C6000)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDROLES_OFFSET UNITYSDK_OFFSET(0xE4C6190)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ROLEFILTERLIMIT_OFFSET UNITYSDK_OFFSET(0xE4C6320)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_TRAITFILTERLIMIT_OFFSET UNITYSDK_OFFSET(0xE4C6430)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_HOTCOMPARER_OFFSET UNITYSDK_OFFSET(0xE4C5280)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RECENTHOTCOMPARER_OFFSET UNITYSDK_OFFSET(0xE4C66F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CALCBUILDREFSORTRATE_OFFSET UNITYSDK_OFFSET(0xE4C6540)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISCURVERSIONBUILDREFFORSORT_OFFSET UNITYSDK_OFFSET(0xE4C69B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLROLES_OFFSET UNITYSDK_OFFSET(0xE4C6A50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CREATEROLE_OFFSET UNITYSDK_OFFSET(0xE4C6CF0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE4C6D60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLROLES_B_55_0_OFFSET UNITYSDK_OFFSET(0xE4C70B0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67487u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedFilterdGameRefs = 0x10u;
    static constexpr ::std::size_t kField_m_RecentComparerConfig = 0x18u;
    static constexpr ::std::size_t kField_m_RecentComparer = 0x20u;
    static constexpr ::std::size_t kField_m_FilteredAvatarIDs = 0x28u;
    static constexpr ::std::size_t kField_m_LikeCntComparer = 0x30u;
    static constexpr ::std::size_t kField_m_FilteredRoleIDs = 0x38u;
    static constexpr ::std::size_t kField_m_RawDatas = 0x40u;
    static constexpr ::std::size_t kField_m_FilteredTraitIDs = 0x48u;
    static constexpr ::std::size_t kField_m_RelativeComparer = 0x50u;
    static constexpr ::std::size_t kField_m_TimeStampComparer = 0x58u;
    static constexpr ::std::size_t kField_m_OnFilterChange = 0x60u;
    static constexpr ::std::size_t kField_m_FilterLevel = 0x68u;
    static constexpr ::std::uint32_t kStatic_m_CurSeasonTraitConfigs = 0xA720u;
    static constexpr ::std::uint32_t kStatic_m_CurSeasonRoles = 0xA728u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4C3240u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xE4C37C0u;
    static constexpr ::std::uintptr_t kRva_CreateComparer = 0xE4C3EB0u;
    static constexpr ::std::uintptr_t kRva_Sort = 0xE4C3FE0u;
    static constexpr ::std::uintptr_t kRva_m_ReleativeSort = 0xE4C4930u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0xE4C5540u;
    static constexpr ::std::uintptr_t kRva_Apply_3 = 0xE4C55A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4C55F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE4C5650u;
    static constexpr ::std::uintptr_t kRva_FilterRole = 0xE4C5700u;
    static constexpr ::std::uintptr_t kRva_RemoveRole = 0xE4C5910u;
    static constexpr ::std::uintptr_t kRva_IsFilteredRole = 0xE4C5AC0u;
    static constexpr ::std::uintptr_t kRva_FilterTrait = 0xE4C5B80u;
    static constexpr ::std::uintptr_t kRva_RemoveTrait = 0xE4C5C30u;
    static constexpr ::std::uintptr_t kRva_FilterLevel = 0xE4C5CB0u;
    static constexpr ::std::uintptr_t kRva_IsFilteredTrait = 0xE4C5D20u;
    static constexpr ::std::uintptr_t kRva_GetFilterTraitCountByType = 0xE4C5DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFilterOn = 0xE4C5170u;
    static constexpr ::std::uintptr_t kRva_get_CurFilterLevel = 0xE4C5F70u;
    static constexpr ::std::uintptr_t kRva_get_RoleFilteredCount = 0xE4C5ED0u;
    static constexpr ::std::uintptr_t kRva_get_TraitFilteredCount = 0xE4C5F20u;
    static constexpr ::std::uintptr_t kRva_get_FilteredCount = 0xE4C5FB0u;
    static constexpr ::std::uintptr_t kRva_get_FilteredTraits = 0xE4C6000u;
    static constexpr ::std::uintptr_t kRva_get_FilteredRoles = 0xE4C6190u;
    static constexpr ::std::uintptr_t kRva_get_RoleFilterLimit = 0xE4C6320u;
    static constexpr ::std::uintptr_t kRva_get_TraitFilterLimit = 0xE4C6430u;
    static constexpr ::std::uintptr_t kRva_m_HotComparer = 0xE4C5280u;
    static constexpr ::std::uintptr_t kRva_m_RecentHotComparer = 0xE4C66F0u;
    static constexpr ::std::uintptr_t kRva_m_CalcBuildRefSortRate = 0xE4C6540u;
    static constexpr ::std::uintptr_t kRva_m_IsCurVersionBuildRefForSort = 0xE4C69B0u;
    static constexpr ::std::uintptr_t kRva_GetCurSeasonAllRoles = 0xE4C6A50u;
    static constexpr ::std::uintptr_t kRva_m_CreateRole = 0xE4C6CF0u;
    static constexpr ::std::uintptr_t kRva_GetCurSeasonAllTraits = 0xE4C6D60u;
    static constexpr ::std::uintptr_t kRva_m_GetCurSeasonAllRoles_b_u_55_0 = 0xE4C70B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefFilter_TypeDefinitionIndex = 67487u;
#pragma pack(push, 1)
class GridFightGameRefFilter : public ::Il2CppObject {
public:
    using GameRefComparer = ::RPG::Client::GridFightGameRefFilter__GameRefComparer;
    using GridFightFilterRoleConfigComparer = ::RPG::Client::GridFightGameRefFilter__GridFightFilterRoleConfigComparer;
    using u_u_c = ::RPG::Client::GridFightGameRefFilter__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightGameRefFilter__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightGameRefFilter__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::GridFightGameRefFilter__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightGameRefFilter__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::GridFightGameRefData*>* m_CachedFilterdGameRefs; // 0x10
    ::HKIGOHOBJOC* m_RecentComparerConfig; // 0x18
    ::RPG::Client::GridFightGameRefFilter__GameRefComparer* m_RecentComparer; // 0x20
    ::Il2CppList<::System::UInt32>* m_FilteredAvatarIDs; // 0x28
    ::RPG::Client::GridFightGameRefFilter__GameRefComparer* m_LikeCntComparer; // 0x30
    ::Il2CppList<::System::UInt32>* m_FilteredRoleIDs; // 0x38
    ::Il2CppObject* m_RawDatas; // 0x40
    ::Il2CppList<::System::UInt32>* m_FilteredTraitIDs; // 0x48
    ::RPG::Client::GridFightGameRefFilter__GameRefComparer* m_RelativeComparer; // 0x50
    ::RPG::Client::GridFightGameRefFilter__GameRefComparer* m_TimeStampComparer; // 0x58
    ::System::Action* m_OnFilterChange; // 0x60
    ::RPG::Client::GameRefLevel m_FilterLevel; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::GridFightTraitConfig*>** StaticGet_m_CurSeasonTraitConfigs() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefFilter_TypeDefinitionIndex, 0xA720u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::GridFightRole*>** StaticGet_m_CurSeasonRoles() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefFilter_TypeDefinitionIndex, 0xA728u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4C3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::GridFightGameRefData*>*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xE4C37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::GridFightGameRefData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::GridFightGameRefData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateComparer = ::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*);
    struct Hook_CreateComparer { static constexpr ::std::uintptr_t rva = 0xE4C3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateComparer"; using Fn = Fn_CreateComparer; };
    static ::RPG::Client::IAvatarComparer* CreateComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CREATECOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CREATECOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Sort = ::Il2CppList<::RPG::Client::GridFightGameRefData*>* (*)(void*, ::RPG::Client::GameRefSortType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0xE4C3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::Il2CppList<::RPG::Client::GridFightGameRefData*>* Sort(::RPG::Client::GameRefSortType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_SORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefData*>* (*)(void*, ::RPG::Client::GameRefSortType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_SORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleativeSort = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_m_ReleativeSort { static constexpr ::std::uintptr_t rva = 0xE4C4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleativeSort"; using Fn = Fn_m_ReleativeSort; };
    ::System::Int32 m_ReleativeSort(::RPG::Client::GridFightGameRefData* a1, ::RPG::Client::GridFightGameRefData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RELEATIVESORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RELEATIVESORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply_2 = ::Il2CppList<::RPG::Client::GridFightGameRefData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0xE4C5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::Il2CppList<::RPG::Client::GridFightGameRefData*>* Apply_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply_3 = ::Il2CppList<::RPG::Client::GridFightGameRefData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_Apply_3 { static constexpr ::std::uintptr_t rva = 0xE4C55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_3; };
    ::Il2CppList<::RPG::Client::GridFightGameRefData*>* Apply_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_APPLY_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4C55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE4C5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilterRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FilterRole { static constexpr ::std::uintptr_t rva = 0xE4C5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterRole"; using Fn = Fn_FilterRole; };
    ::System::Void FilterRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveRole { static constexpr ::std::uintptr_t rva = 0xE4C5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRole"; using Fn = Fn_RemoveRole; };
    ::System::Void RemoveRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_REMOVEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_REMOVEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFilteredRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFilteredRole { static constexpr ::std::uintptr_t rva = 0xE4C5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilteredRole"; using Fn = Fn_IsFilteredRole; };
    ::System::Boolean IsFilteredRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISFILTEREDROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISFILTEREDROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FilterTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FilterTrait { static constexpr ::std::uintptr_t rva = 0xE4C5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterTrait"; using Fn = Fn_FilterTrait; };
    ::System::Void FilterTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTrait { static constexpr ::std::uintptr_t rva = 0xE4C5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTrait"; using Fn = Fn_RemoveTrait; };
    ::System::Void RemoveTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_REMOVETRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_REMOVETRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FilterLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FilterLevel { static constexpr ::std::uintptr_t rva = 0xE4C5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterLevel"; using Fn = Fn_FilterLevel; };
    ::System::Void FilterLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_FILTERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFilteredTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFilteredTrait { static constexpr ::std::uintptr_t rva = 0xE4C5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilteredTrait"; using Fn = Fn_IsFilteredTrait; };
    ::System::Boolean IsFilteredTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISFILTEREDTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISFILTEREDTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFilterTraitCountByType = ::System::Int32 (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_GetFilterTraitCountByType { static constexpr ::std::uintptr_t rva = 0xE4C5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterTraitCountByType"; using Fn = Fn_GetFilterTraitCountByType; };
    ::System::Int32 GetFilterTraitCountByType(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETFILTERTRAITCOUNTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETFILTERTRAITCOUNTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFilterOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFilterOn { static constexpr ::std::uintptr_t rva = 0xE4C5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFilterOn"; using Fn = Fn_get_IsFilterOn; };
    ::System::Boolean get_IsFilterOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ISFILTERON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ISFILTERON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurFilterLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFilterLevel { static constexpr ::std::uintptr_t rva = 0xE4C5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFilterLevel"; using Fn = Fn_get_CurFilterLevel; };
    ::System::Int32 get_CurFilterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_CURFILTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_CURFILTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleFilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleFilteredCount { static constexpr ::std::uintptr_t rva = 0xE4C5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleFilteredCount"; using Fn = Fn_get_RoleFilteredCount; };
    ::System::Int32 get_RoleFilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ROLEFILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ROLEFILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitFilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitFilteredCount { static constexpr ::std::uintptr_t rva = 0xE4C5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitFilteredCount"; using Fn = Fn_get_TraitFilteredCount; };
    ::System::Int32 get_TraitFilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_TRAITFILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_TRAITFILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilteredCount { static constexpr ::std::uintptr_t rva = 0xE4C5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilteredCount"; using Fn = Fn_get_FilteredCount; };
    ::System::Int32 get_FilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilteredTraits = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilteredTraits { static constexpr ::std::uintptr_t rva = 0xE4C6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilteredTraits"; using Fn = Fn_get_FilteredTraits; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* get_FilteredTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilteredRoles = ::Il2CppList<::RPG::Client::GridFightRoleConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilteredRoles { static constexpr ::std::uintptr_t rva = 0xE4C6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilteredRoles"; using Fn = Fn_get_FilteredRoles; };
    ::Il2CppList<::RPG::Client::GridFightRoleConfig*>* get_FilteredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_FILTEREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleFilterLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleFilterLimit { static constexpr ::std::uintptr_t rva = 0xE4C6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleFilterLimit"; using Fn = Fn_get_RoleFilterLimit; };
    ::System::UInt32 get_RoleFilterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ROLEFILTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_ROLEFILTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitFilterLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitFilterLimit { static constexpr ::std::uintptr_t rva = 0xE4C6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitFilterLimit"; using Fn = Fn_get_TraitFilterLimit; };
    ::System::UInt32 get_TraitFilterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_TRAITFILTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GET_TRAITFILTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HotComparer = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_m_HotComparer { static constexpr ::std::uintptr_t rva = 0xE4C5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HotComparer"; using Fn = Fn_m_HotComparer; };
    ::System::Int32 m_HotComparer(::RPG::Client::GridFightGameRefData* a1, ::RPG::Client::GridFightGameRefData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_HOTCOMPARER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_HOTCOMPARER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecentHotComparer = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_m_RecentHotComparer { static constexpr ::std::uintptr_t rva = 0xE4C66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecentHotComparer"; using Fn = Fn_m_RecentHotComparer; };
    ::System::Int32 m_RecentHotComparer(::RPG::Client::GridFightGameRefData* a1, ::RPG::Client::GridFightGameRefData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RECENTHOTCOMPARER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_RECENTHOTCOMPARER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalcBuildRefSortRate = ::System::Double (*)(::RPG::Client::GridFightGameRefData*, ::RPG::GameCore::RogueTournBuildRefSortConfig*, const ::MethodInfo*);
    struct Hook_m_CalcBuildRefSortRate { static constexpr ::std::uintptr_t rva = 0xE4C6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcBuildRefSortRate"; using Fn = Fn_m_CalcBuildRefSortRate; };
    static ::System::Double m_CalcBuildRefSortRate(::RPG::Client::GridFightGameRefData* a1, ::RPG::GameCore::RogueTournBuildRefSortConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CALCBUILDREFSORTRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::RPG::Client::GridFightGameRefData*, ::RPG::GameCore::RogueTournBuildRefSortConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CALCBUILDREFSORTRATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsCurVersionBuildRefForSort = ::System::Boolean (*)(::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_m_IsCurVersionBuildRefForSort { static constexpr ::std::uintptr_t rva = 0xE4C69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurVersionBuildRefForSort"; using Fn = Fn_m_IsCurVersionBuildRefForSort; };
    static ::System::Boolean m_IsCurVersionBuildRefForSort(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISCURVERSIONBUILDREFFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_ISCURVERSIONBUILDREFFORSORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurSeasonAllRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurSeasonAllRoles { static constexpr ::std::uintptr_t rva = 0xE4C6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSeasonAllRoles"; using Fn = Fn_GetCurSeasonAllRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* GetCurSeasonAllRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRole = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateRole { static constexpr ::std::uintptr_t rva = 0xE4C6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRole"; using Fn = Fn_m_CreateRole; };
    ::RPG::Client::GridFightRole* m_CreateRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CREATEROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_CREATEROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurSeasonAllTraits = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurSeasonAllTraits { static constexpr ::std::uintptr_t rva = 0xE4C6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSeasonAllTraits"; using Fn = Fn_GetCurSeasonAllTraits; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetCurSeasonAllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurSeasonAllRoles_b_u_55_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetCurSeasonAllRoles_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xE4C70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurSeasonAllRoles>b__55_0"; using Fn = Fn_m_GetCurSeasonAllRoles_b_u_55_0; };
    ::RPG::Client::GridFightRole* m_GetCurSeasonAllRoles_b_u_55_0(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLROLES_B_55_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GETCURSEASONALLROLES_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefFilter) == 0x70, "GridFightGameRefFilter size mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_CachedFilterdGameRefs) == 0x10, "GridFightGameRefFilter.m_CachedFilterdGameRefs offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_RecentComparerConfig) == 0x18, "GridFightGameRefFilter.m_RecentComparerConfig offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_RecentComparer) == 0x20, "GridFightGameRefFilter.m_RecentComparer offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_FilteredAvatarIDs) == 0x28, "GridFightGameRefFilter.m_FilteredAvatarIDs offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_LikeCntComparer) == 0x30, "GridFightGameRefFilter.m_LikeCntComparer offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_FilteredRoleIDs) == 0x38, "GridFightGameRefFilter.m_FilteredRoleIDs offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_RawDatas) == 0x40, "GridFightGameRefFilter.m_RawDatas offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_FilteredTraitIDs) == 0x48, "GridFightGameRefFilter.m_FilteredTraitIDs offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_RelativeComparer) == 0x50, "GridFightGameRefFilter.m_RelativeComparer offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_TimeStampComparer) == 0x58, "GridFightGameRefFilter.m_TimeStampComparer offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_OnFilterChange) == 0x60, "GridFightGameRefFilter.m_OnFilterChange offset mismatch");
static_assert(offsetof(GridFightGameRefFilter, m_FilterLevel) == 0x68, "GridFightGameRefFilter.m_FilterLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
