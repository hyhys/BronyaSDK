#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE6706E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_INITTRAITS_OFFSET UNITYSDK_OFFSET(0xE6707C0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_UPDATETRAITS_OFFSET UNITYSDK_OFFSET(0xE6711A0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_SNAPSHOTTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE6712E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_APPLYTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE6713B0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CONTAINSTRAITID_OFFSET UNITYSDK_OFFSET(0xE667F40)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITCOUNT_OFFSET UNITYSDK_OFFSET(0xE671990)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE671F60)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CONTAINSTRAITIDAFFECTED_OFFSET UNITYSDK_OFFSET(0xE672130)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYIDAFFECTED_OFFSET UNITYSDK_OFFSET(0xE672390)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE672610)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_ONTRAITEFFECTCHANGED_OFFSET UNITYSDK_OFFSET(0xE6727E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITEFFECTBONUSTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE672940)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETEXTRATRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE6729F0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CREATEDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xE674A50)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xE674FF0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLECONFIGTRAITDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xE6752D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xE675600)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYSOURCE_OFFSET UNITYSDK_OFFSET(0xE675D20)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYSORTPRIORITY_OFFSET UNITYSDK_OFFSET(0xE675F60)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_HASEFFECTTRAITID_OFFSET UNITYSDK_OFFSET(0xE675FC0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETMODIFIERUNLOCKTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE6760E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xE676A20)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_TRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE675040)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE676A60)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE676A70)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68522u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataContext = 0x18u;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Owner = 0x28u;
    static constexpr ::std::size_t kField_m_PendingTraitIDs = 0x30u;
    static constexpr ::std::size_t kField_m_PendingApplyCount = 0x38u;
    static constexpr ::std::size_t kField_m_IsUpdatingTraits = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6706E0u;
    static constexpr ::std::uintptr_t kRva_InitTraits = 0xE6707C0u;
    static constexpr ::std::uintptr_t kRva_UpdateTraits = 0xE6711A0u;
    static constexpr ::std::uintptr_t kRva_m_SnapshotTraitIDs = 0xE6712E0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyTraitIDs = 0xE6713B0u;
    static constexpr ::std::uintptr_t kRva_ContainsTraitID = 0xE667F40u;
    static constexpr ::std::uintptr_t kRva_GetTraitCount = 0xE671990u;
    static constexpr ::std::uintptr_t kRva_GetTraitByID = 0xE671F60u;
    static constexpr ::std::uintptr_t kRva_ContainsTraitIDAffected = 0xE672130u;
    static constexpr ::std::uintptr_t kRva_GetTraitByIDAffected = 0xE672390u;
    static constexpr ::std::uintptr_t kRva_GetTraitByEffectType = 0xE672610u;
    static constexpr ::std::uintptr_t kRva_m_OnTraitEffectChanged = 0xE6727E0u;
    static constexpr ::std::uintptr_t kRva_GetTraitEffectBonusTraitConfigs = 0xE672940u;
    static constexpr ::std::uintptr_t kRva_GetExtraTraitConfigs = 0xE6729F0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayDatas = 0xE674A50u;
    static constexpr ::std::uintptr_t kRva_GetTraitDisplayDatas = 0xE674FF0u;
    static constexpr ::std::uintptr_t kRva_GetRoleConfigTraitDisplayDatas = 0xE6752D0u;
    static constexpr ::std::uintptr_t kRva_GetRoleTraitDisplayDatas = 0xE675600u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleTraitDisplaySource = 0xE675D20u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleTraitDisplaySortPriority = 0xE675F60u;
    static constexpr ::std::uintptr_t kRva_HasEffectTraitID = 0xE675FC0u;
    static constexpr ::std::uintptr_t kRva_GetModifierUnlockTraitIDs = 0xE6760E0u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xE676A20u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfigs = 0xE675040u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE676A60u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0xE676A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitComponent_TypeDefinitionIndex = 68522u;
#pragma pack(push, 1)
class GridFightTraitComponent : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitComponent__u_u_c;
    using u_u_c_u_10_1 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_10_1;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass14_1 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass14_1;
    using u_u_c_u_DisplayClass14_2 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass14_2;
    using u_u_c_u_DisplayClass14_3 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass14_3;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightTraitComponent__u_u_c_u_DisplayClass7_0;
    ::NDPFOOJIAIJ* m_DataContext; // 0x18
    ::Il2CppObject* m_Traits_k_u_BackingField; // 0x20
    ::AEHFALNJDKC* m_Owner; // 0x28
    ::Il2CppObject* m_PendingTraitIDs; // 0x30
    ::System::Int32 m_PendingApplyCount; // 0x38
    ::System::Boolean m_IsUpdatingTraits; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AEHFALNJDKC*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6706E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AEHFALNJDKC* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEHFALNJDKC*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitTraits { static constexpr ::std::uintptr_t rva = 0xE6707C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTraits"; using Fn = Fn_InitTraits; };
    ::System::Void InitTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_INITTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_INITTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateTraits { static constexpr ::std::uintptr_t rva = 0xE6711A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTraits"; using Fn = Fn_UpdateTraits; };
    ::System::Void UpdateTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_UPDATETRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_UPDATETRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SnapshotTraitIDs = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SnapshotTraitIDs { static constexpr ::std::uintptr_t rva = 0xE6712E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SnapshotTraitIDs"; using Fn = Fn_m_SnapshotTraitIDs; };
    static ::Il2CppObject* m_SnapshotTraitIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_SNAPSHOTTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_SNAPSHOTTRAITIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ApplyTraitIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ApplyTraitIDs { static constexpr ::std::uintptr_t rva = 0xE6713B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyTraitIDs"; using Fn = Fn_m_ApplyTraitIDs; };
    ::System::Void m_ApplyTraitIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_APPLYTRAITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_APPLYTRAITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsTraitID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsTraitID { static constexpr ::std::uintptr_t rva = 0xE667F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTraitID"; using Fn = Fn_ContainsTraitID; };
    ::System::Boolean ContainsTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CONTAINSTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CONTAINSTRAITID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitCount { static constexpr ::std::uintptr_t rva = 0xE671990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitCount"; using Fn = Fn_GetTraitCount; };
    ::System::Int32 GetTraitCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitByID = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE671F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitByID"; using Fn = Fn_GetTraitByID; };
    ::RPG::Client::GridFightTrait* GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsTraitIDAffected = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsTraitIDAffected { static constexpr ::std::uintptr_t rva = 0xE672130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTraitIDAffected"; using Fn = Fn_ContainsTraitIDAffected; };
    ::System::Boolean ContainsTraitIDAffected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CONTAINSTRAITIDAFFECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CONTAINSTRAITIDAFFECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitByIDAffected = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByIDAffected { static constexpr ::std::uintptr_t rva = 0xE672390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitByIDAffected"; using Fn = Fn_GetTraitByIDAffected; };
    ::RPG::Client::GridFightTrait* GetTraitByIDAffected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYIDAFFECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYIDAFFECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitByEffectType = ::RPG::Client::GridFightTrait* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_GetTraitByEffectType { static constexpr ::std::uintptr_t rva = 0xE672610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitByEffectType"; using Fn = Fn_GetTraitByEffectType; };
    ::RPG::Client::GridFightTrait* GetTraitByEffectType(::RPG::GameCore::GridFightTraitEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYEFFECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITBYEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTraitEffectChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnTraitEffectChanged { static constexpr ::std::uintptr_t rva = 0xE6727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTraitEffectChanged"; using Fn = Fn_m_OnTraitEffectChanged; };
    ::System::Void m_OnTraitEffectChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_ONTRAITEFFECTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_ONTRAITEFFECTCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTraitEffectBonusTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitEffectBonusTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE672940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitEffectBonusTraitConfigs"; using Fn = Fn_GetTraitEffectBonusTraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetTraitEffectBonusTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITEFFECTBONUSTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITEFFECTBONUSTRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExtraTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE6729F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraTraitConfigs"; using Fn = Fn_GetExtraTraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetExtraTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETEXTRATRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETEXTRATRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDisplayDatas = ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDisplayDatas { static constexpr ::std::uintptr_t rva = 0xE674A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayDatas"; using Fn = Fn_CreateDisplayDatas; };
    static ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* CreateDisplayDatas(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CREATEDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_CREATEDISPLAYDATAS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTraitDisplayDatas = ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitDisplayDatas { static constexpr ::std::uintptr_t rva = 0xE674FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitDisplayDatas"; using Fn = Fn_GetTraitDisplayDatas; };
    ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* GetTraitDisplayDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETTRAITDISPLAYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoleConfigTraitDisplayDatas = ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRoleConfigTraitDisplayDatas { static constexpr ::std::uintptr_t rva = 0xE6752D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleConfigTraitDisplayDatas"; using Fn = Fn_GetRoleConfigTraitDisplayDatas; };
    ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* GetRoleConfigTraitDisplayDatas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLECONFIGTRAITDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLECONFIGTRAITDISPLAYDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRoleTraitDisplayDatas = ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoleTraitDisplayDatas { static constexpr ::std::uintptr_t rva = 0xE675600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleTraitDisplayDatas"; using Fn = Fn_GetRoleTraitDisplayDatas; };
    ::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* GetRoleTraitDisplayDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRoleTraitDisplaySource = ::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightRole*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_GetRoleTraitDisplaySource { static constexpr ::std::uintptr_t rva = 0xE675D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoleTraitDisplaySource"; using Fn = Fn_m_GetRoleTraitDisplaySource; };
    static ::RPG::Client::GridFightRole* m_GetRoleTraitDisplaySource(::RPG::Client::GridFightRole* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightRole*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYSOURCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetRoleTraitDisplaySortPriority = ::System::Int32 (*)(::RPG::Client::GridFightTraitDisplayData*, const ::MethodInfo*);
    struct Hook_m_GetRoleTraitDisplaySortPriority { static constexpr ::std::uintptr_t rva = 0xE675F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoleTraitDisplaySortPriority"; using Fn = Fn_m_GetRoleTraitDisplaySortPriority; };
    static ::System::Int32 m_GetRoleTraitDisplaySortPriority(::RPG::Client::GridFightTraitDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYSORTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::GridFightTraitDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETROLETRAITDISPLAYSORTPRIORITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasEffectTraitID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEffectTraitID { static constexpr ::std::uintptr_t rva = 0xE675FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEffectTraitID"; using Fn = Fn_HasEffectTraitID; };
    ::System::Boolean HasEffectTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_HASEFFECTTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_HASEFFECTTRAITID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifierUnlockTraitIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifierUnlockTraitIDs { static constexpr ::std::uintptr_t rva = 0xE6760E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierUnlockTraitIDs"; using Fn = Fn_GetModifierUnlockTraitIDs; };
    ::Il2CppObject* GetModifierUnlockTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETMODIFIERUNLOCKTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GETMODIFIERUNLOCKTRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xE676A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::NDPFOOJIAIJ* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfigBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfigs { static constexpr ::std::uintptr_t rva = 0xE675040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfigs"; using Fn = Fn_get_TraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfigBase*>* get_TraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_TRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfigBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_TRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE676A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppObject* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0xE676A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitComponent) == 0x40, "GridFightTraitComponent size mismatch");
static_assert(offsetof(GridFightTraitComponent, m_DataContext) == 0x18, "GridFightTraitComponent.m_DataContext offset mismatch");
static_assert(offsetof(GridFightTraitComponent, m_Traits_k_u_BackingField) == 0x20, "GridFightTraitComponent.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitComponent, m_Owner) == 0x28, "GridFightTraitComponent.m_Owner offset mismatch");
static_assert(offsetof(GridFightTraitComponent, m_PendingTraitIDs) == 0x30, "GridFightTraitComponent.m_PendingTraitIDs offset mismatch");
static_assert(offsetof(GridFightTraitComponent, m_PendingApplyCount) == 0x38, "GridFightTraitComponent.m_PendingApplyCount offset mismatch");
static_assert(offsetof(GridFightTraitComponent, m_IsUpdatingTraits) == 0x3C, "GridFightTraitComponent.m_IsUpdatingTraits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
