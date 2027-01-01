#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CD1E0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_INIT_OFFSET UNITYSDK_OFFSET(0xE4CD980)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE4DAEA0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GET_ALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE4DAFA0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE4CDA70)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_SETROLECOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE4CDC60)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATELAYER_OFFSET UNITYSDK_OFFSET(0xE4DB0C0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITMODIFIER_OFFSET UNITYSDK_OFFSET(0xE4CE2E0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE4DB420)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xE4DC0D0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERUPDATE_OFFSET UNITYSDK_OFFSET(0xE4DC1C0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONDEACTIVEALLTRAITCHANGED_OFFSET UNITYSDK_OFFSET(0xE4DBAD0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMEMBERSCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE4DC870)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMEMBERTRAITCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE4DDBE0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITIFMEMBERACTIVE_OFFSET UNITYSDK_OFFSET(0xE4DDA60)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITS_OFFSET UNITYSDK_OFFSET(0xE4DE900)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITIALIZETRAITS_OFFSET UNITYSDK_OFFSET(0xE4D5330)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITS_OFFSET UNITYSDK_OFFSET(0xE4DEB80)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETPREPARATIONTRAITEFFECTINDICATORS_OFFSET UNITYSDK_OFFSET(0xE4DEDD0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETALLTRAITCANEFFECTSLOT_OFFSET UNITYSDK_OFFSET(0xE4DF970)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE4D4A00)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4D50B0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4D5CF0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYID_OFFSET UNITYSDK_OFFSET(0xE4DFBA0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYEFFECTID_OFFSET UNITYSDK_OFFSET(0xE4D5D60)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETCHOOSETRAITBYMANUALTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE4DFDA0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETADDITIONALTRAITROLECHOOSETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE4DFE60)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETGAINOTHERROLETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE4DFF20)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_HASGAINOTHERROLETRAIT_OFFSET UNITYSDK_OFFSET(0xE4DFFE0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETCHOOSETRAITBYMANUALROLEIDS_OFFSET UNITYSDK_OFFSET(0xE4E00C0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_CHECKHASTRAITBYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4E0180)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ISSHOWSPECIALFRONTBACKTYPETRAIT_OFFSET UNITYSDK_OFFSET(0xE4E0320)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_ISADDITIONALTRAITROLECHOOSEMEMBER_OFFSET UNITYSDK_OFFSET(0xE4E06E0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITTRAITS_OFFSET UNITYSDK_OFFSET(0xE4DA980)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYID_OFFSET_2 UNITYSDK_OFFSET(0xE4DAEF0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETROLESBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE4E0920)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETCURSWITCHROLE_OFFSET UNITYSDK_OFFSET(0xE4E2DA0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETTRAITSWITCHROLE_OFFSET UNITYSDK_OFFSET(0xE4E3090)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETFRONTBACKSWITCHROLE_OFFSET UNITYSDK_OFFSET(0xE4E3540)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68489u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitByID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CD1E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4CD980u;
    static constexpr ::std::uintptr_t kRva_GetTraitByID = 0xE4DAEA0u;
    static constexpr int kSlot_GetTraitByID = 4;
    static constexpr ::std::uintptr_t kRva_get_AllTraits = 0xE4DAFA0u;
    static constexpr int kSlot_get_AllTraits = 5;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE4CDA70u;
    static constexpr ::std::uintptr_t kRva_SetRoleCollector = 0xE4CDC60u;
    static constexpr ::std::uintptr_t kRva_UpdateLayer = 0xE4DB0C0u;
    static constexpr ::std::uintptr_t kRva_InitModifier = 0xE4CE2E0u;
    static constexpr ::std::uintptr_t kRva_OnModifierAdd = 0xE4DB420u;
    static constexpr ::std::uintptr_t kRva_OnModifierRemove = 0xE4DC0D0u;
    static constexpr ::std::uintptr_t kRva_OnModifierUpdate = 0xE4DC1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnDeactiveAllTraitChanged = 0xE4DBAD0u;
    static constexpr ::std::uintptr_t kRva_OnMembersChangedEventHandler = 0xE4DC870u;
    static constexpr ::std::uintptr_t kRva_m_OnMemberTraitCollectionChanged = 0xE4DDBE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTraitIfMemberActive = 0xE4DDA60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTraits = 0xE4DE900u;
    static constexpr ::std::uintptr_t kRva_InitializeTraits = 0xE4D5330u;
    static constexpr ::std::uintptr_t kRva_GetTraits = 0xE4DEB80u;
    static constexpr ::std::uintptr_t kRva_GetPreparationTraitEffectIndicators = 0xE4DEDD0u;
    static constexpr ::std::uintptr_t kRva_GetAllTraitCanEffectSlot = 0xE4DF970u;
    static constexpr ::std::uintptr_t kRva_UpdateTraitEffect = 0xE4D4A00u;
    static constexpr ::std::uintptr_t kRva_GetTraitByEffectType = 0xE4D50B0u;
    static constexpr ::std::uintptr_t kRva_GetEffectByEffectType = 0xE4D5CF0u;
    static constexpr ::std::uintptr_t kRva_GetEffectByID = 0xE4DFBA0u;
    static constexpr ::std::uintptr_t kRva_GetEffectByEffectID = 0xE4D5D60u;
    static constexpr ::std::uintptr_t kRva_GetChooseTraitByManualTraitIDs = 0xE4DFDA0u;
    static constexpr ::std::uintptr_t kRva_GetAdditionalTraitRoleChooseTraitIDs = 0xE4DFE60u;
    static constexpr ::std::uintptr_t kRva_GetGainOtherRoleTraitIDs = 0xE4DFF20u;
    static constexpr ::std::uintptr_t kRva_HasGainOtherRoleTrait = 0xE4DFFE0u;
    static constexpr ::std::uintptr_t kRva_GetChooseTraitByManualRoleIDs = 0xE4E00C0u;
    static constexpr ::std::uintptr_t kRva_CheckHasTraitByEffectType = 0xE4E0180u;
    static constexpr ::std::uintptr_t kRva_IsShowSpecialFrontBackTypeTrait = 0xE4E0320u;
    static constexpr ::std::uintptr_t kRva_m_IsAdditionalTraitRoleChooseMember = 0xE4E06E0u;
    static constexpr ::std::uintptr_t kRva_m_InitTraits = 0xE4DA980u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitByID = 0xE4DAEF0u;
    static constexpr ::std::uintptr_t kRva_GetRolesByTrait = 0xE4E0920u;
    static constexpr int kSlot_GetRolesByTrait = 6;
    static constexpr ::std::uintptr_t kRva_m_TryGetCurSwitchRole = 0xE4E2DA0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetTraitSwitchRole = 0xE4E3090u;
    static constexpr ::std::uintptr_t kRva_m_TryGetFrontBackSwitchRole = 0xE4E3540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTrait_TypeDefinitionIndex = 68489u;
#pragma pack(push, 1)
class GridFightGameTrait : public ::Il2CppObject {
public:
    using TraitQualitySummarizer = ::RPG::Client::GridFightGameTrait__TraitQualitySummarizer;
    using u_u_c = ::RPG::Client::GridFightGameTrait__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass13_1 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass13_1;
    using u_u_c_u_DisplayClass13_2 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass13_2;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass36_1 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass36_1;
    using u_u_c_u_DisplayClass36_2 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass36_2;
    using u_u_c_u_DisplayClass36_3 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass36_3;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::GridFightGameTrait__u_u_c_u_DisplayClass39_0;
    using m_GetAdditionalTraitRoleChooseTraitIDs_d_u_27 = ::RPG::Client::GridFightGameTrait__m_GetAdditionalTraitRoleChooseTraitIDs_d_u_27;
    using m_GetChooseTraitByManualRoleIDs_d_u_30 = ::RPG::Client::GridFightGameTrait__m_GetChooseTraitByManualRoleIDs_d_u_30;
    using m_GetChooseTraitByManualTraitIDs_d_u_26 = ::RPG::Client::GridFightGameTrait__m_GetChooseTraitByManualTraitIDs_d_u_26;
    using m_GetGainOtherRoleTraitIDs_d_u_28 = ::RPG::Client::GridFightGameTrait__m_GetGainOtherRoleTraitIDs_d_u_28;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTrait*>* m_TraitByID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::MBHLMKKALIG*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4CD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::MBHLMKKALIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBHLMKKALIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitByID = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE4DAEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetTraitByID"; using Fn = Fn_GetTraitByID; };
    ::RPG::Client::GridFightTrait* GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTrait* CallVirtual_GetTraitByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrait*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_AllTraits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTraits { static constexpr ::std::uintptr_t rva = 0xE4DAFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AllTraits"; using Fn = Fn_get_AllTraits; };
    ::Il2CppObject* get_AllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GET_ALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GET_ALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllTraits() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE4CDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRoleCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetRoleCollector { static constexpr ::std::uintptr_t rva = 0xE4CDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRoleCollector"; using Fn = Fn_SetRoleCollector; };
    ::System::Void SetRoleCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_SETROLECOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_SETROLECOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLayer { static constexpr ::std::uintptr_t rva = 0xE4DB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLayer"; using Fn = Fn_UpdateLayer; };
    ::System::Void UpdateLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATELAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitModifier = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*);
    struct Hook_InitModifier { static constexpr ::std::uintptr_t rva = 0xE4CE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitModifier"; using Fn = Fn_InitModifier; };
    ::System::Void InitModifier(::RPG::Client::GridFightModifierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierAdd = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierAdd { static constexpr ::std::uintptr_t rva = 0xE4DB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierAdd"; using Fn = Fn_OnModifierAdd; };
    ::System::Void OnModifierAdd(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierRemove = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierRemove { static constexpr ::std::uintptr_t rva = 0xE4DC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierRemove"; using Fn = Fn_OnModifierRemove; };
    ::System::Void OnModifierRemove(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierUpdate = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierUpdate { static constexpr ::std::uintptr_t rva = 0xE4DC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierUpdate"; using Fn = Fn_OnModifierUpdate; };
    ::System::Void OnModifierUpdate(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMODIFIERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDeactiveAllTraitChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnDeactiveAllTraitChanged { static constexpr ::std::uintptr_t rva = 0xE4DBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeactiveAllTraitChanged"; using Fn = Fn_m_OnDeactiveAllTraitChanged; };
    ::System::Void m_OnDeactiveAllTraitChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONDEACTIVEALLTRAITCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONDEACTIVEALLTRAITCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMembersChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnMembersChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE4DC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMembersChangedEventHandler"; using Fn = Fn_OnMembersChangedEventHandler; };
    ::System::Void OnMembersChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMEMBERSCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMEMBERSCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMemberTraitCollectionChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnMemberTraitCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE4DDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMemberTraitCollectionChanged"; using Fn = Fn_m_OnMemberTraitCollectionChanged; };
    ::System::Void m_OnMemberTraitCollectionChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMEMBERTRAITCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ONMEMBERTRAITCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateTraitIfMemberActive = ::System::Void (*)(void*, ::AEHFALNJDKC*, const ::MethodInfo*);
    struct Hook_m_UpdateTraitIfMemberActive { static constexpr ::std::uintptr_t rva = 0xE4DDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTraitIfMemberActive"; using Fn = Fn_m_UpdateTraitIfMemberActive; };
    ::System::Void m_UpdateTraitIfMemberActive(::AEHFALNJDKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITIFMEMBERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEHFALNJDKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITIFMEMBERACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTraits = ::System::Void (*)(void*, ::AEHFALNJDKC*, const ::MethodInfo*);
    struct Hook_m_UpdateTraits { static constexpr ::std::uintptr_t rva = 0xE4DE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTraits"; using Fn = Fn_m_UpdateTraits; };
    ::System::Void m_UpdateTraits(::AEHFALNJDKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEHFALNJDKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitializeTraits { static constexpr ::std::uintptr_t rva = 0xE4D5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeTraits"; using Fn = Fn_InitializeTraits; };
    ::System::Void InitializeTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITIALIZETRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITIALIZETRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraits = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraits { static constexpr ::std::uintptr_t rva = 0xE4DEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraits"; using Fn = Fn_GetTraits; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* GetTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreparationTraitEffectIndicators = ::Il2CppList<::RPG::Client::GridFightPreparationTraitEffectIndicator*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreparationTraitEffectIndicators { static constexpr ::std::uintptr_t rva = 0xE4DEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreparationTraitEffectIndicators"; using Fn = Fn_GetPreparationTraitEffectIndicators; };
    ::Il2CppList<::RPG::Client::GridFightPreparationTraitEffectIndicator*>* GetPreparationTraitEffectIndicators(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETPREPARATIONTRAITEFFECTINDICATORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPreparationTraitEffectIndicator*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETPREPARATIONTRAITEFFECTINDICATORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTraitCanEffectSlot = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTraitCanEffectSlot { static constexpr ::std::uintptr_t rva = 0xE4DF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTraitCanEffectSlot"; using Fn = Fn_GetAllTraitCanEffectSlot; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* GetAllTraitCanEffectSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETALLTRAITCANEFFECTSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETALLTRAITCANEFFECTSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTraitEffect = ::RPG::Client::IGridFightTraitEffect* (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_UpdateTraitEffect { static constexpr ::std::uintptr_t rva = 0xE4D4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTraitEffect"; using Fn = Fn_UpdateTraitEffect; };
    ::RPG::Client::IGridFightTraitEffect* UpdateTraitEffect(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_UPDATETRAITEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitByEffectType = ::RPG::Client::GridFightTrait* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_GetTraitByEffectType { static constexpr ::std::uintptr_t rva = 0xE4D50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitByEffectType"; using Fn = Fn_GetTraitByEffectType; };
    ::RPG::Client::GridFightTrait* GetTraitByEffectType(::RPG::GameCore::GridFightTraitEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYEFFECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectByEffectType = ::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_GetEffectByEffectType { static constexpr ::std::uintptr_t rva = 0xE4D5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectByEffectType"; using Fn = Fn_GetEffectByEffectType; };
    ::RPG::Client::IGridFightTraitEffect* GetEffectByEffectType(::System::UInt32 a1, ::RPG::GameCore::GridFightTraitEffectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYEFFECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEffectByID = ::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEffectByID { static constexpr ::std::uintptr_t rva = 0xE4DFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectByID"; using Fn = Fn_GetEffectByID; };
    ::RPG::Client::IGridFightTraitEffect* GetEffectByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectByEffectID = ::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEffectByEffectID { static constexpr ::std::uintptr_t rva = 0xE4D5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectByEffectID"; using Fn = Fn_GetEffectByEffectID; };
    ::RPG::Client::IGridFightTraitEffect* GetEffectByEffectID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYEFFECTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETEFFECTBYEFFECTID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChooseTraitByManualTraitIDs = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChooseTraitByManualTraitIDs { static constexpr ::std::uintptr_t rva = 0xE4DFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChooseTraitByManualTraitIDs"; using Fn = Fn_GetChooseTraitByManualTraitIDs; };
    ::Il2CppObject* GetChooseTraitByManualTraitIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETCHOOSETRAITBYMANUALTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETCHOOSETRAITBYMANUALTRAITIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAdditionalTraitRoleChooseTraitIDs = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAdditionalTraitRoleChooseTraitIDs { static constexpr ::std::uintptr_t rva = 0xE4DFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdditionalTraitRoleChooseTraitIDs"; using Fn = Fn_GetAdditionalTraitRoleChooseTraitIDs; };
    ::Il2CppObject* GetAdditionalTraitRoleChooseTraitIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETADDITIONALTRAITROLECHOOSETRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETADDITIONALTRAITROLECHOOSETRAITIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGainOtherRoleTraitIDs = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGainOtherRoleTraitIDs { static constexpr ::std::uintptr_t rva = 0xE4DFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGainOtherRoleTraitIDs"; using Fn = Fn_GetGainOtherRoleTraitIDs; };
    ::Il2CppObject* GetGainOtherRoleTraitIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETGAINOTHERROLETRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETGAINOTHERROLETRAITIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGainOtherRoleTrait = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGainOtherRoleTrait { static constexpr ::std::uintptr_t rva = 0xE4DFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGainOtherRoleTrait"; using Fn = Fn_HasGainOtherRoleTrait; };
    ::System::Boolean HasGainOtherRoleTrait(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_HASGAINOTHERROLETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_HASGAINOTHERROLETRAIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChooseTraitByManualRoleIDs = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChooseTraitByManualRoleIDs { static constexpr ::std::uintptr_t rva = 0xE4E00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChooseTraitByManualRoleIDs"; using Fn = Fn_GetChooseTraitByManualRoleIDs; };
    ::Il2CppObject* GetChooseTraitByManualRoleIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETCHOOSETRAITBYMANUALROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETCHOOSETRAITBYMANUALROLEIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasTraitByEffectType = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_CheckHasTraitByEffectType { static constexpr ::std::uintptr_t rva = 0xE4E0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasTraitByEffectType"; using Fn = Fn_CheckHasTraitByEffectType; };
    ::System::Boolean CheckHasTraitByEffectType(::RPG::GameCore::GridFightTraitEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_CHECKHASTRAITBYEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_CHECKHASTRAITBYEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowSpecialFrontBackTypeTrait = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_IsShowSpecialFrontBackTypeTrait { static constexpr ::std::uintptr_t rva = 0xE4E0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowSpecialFrontBackTypeTrait"; using Fn = Fn_IsShowSpecialFrontBackTypeTrait; };
    ::System::Boolean IsShowSpecialFrontBackTypeTrait(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ISSHOWSPECIALFRONTBACKTYPETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ISSHOWSPECIALFRONTBACKTYPETRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAdditionalTraitRoleChooseMember = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_IsAdditionalTraitRoleChooseMember { static constexpr ::std::uintptr_t rva = 0xE4E06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAdditionalTraitRoleChooseMember"; using Fn = Fn_m_IsAdditionalTraitRoleChooseMember; };
    ::System::Boolean m_IsAdditionalTraitRoleChooseMember(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_ISADDITIONALTRAITROLECHOOSEMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_ISADDITIONALTRAITROLECHOOSEMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitTraits { static constexpr ::std::uintptr_t rva = 0xE4DA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTraits"; using Fn = Fn_m_InitTraits; };
    ::System::Void m_InitTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_INITTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitByID = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE4DAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitByID"; using Fn = Fn_m_GetTraitByID; };
    ::RPG::Client::GridFightTrait* m_GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETTRAITBYID_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRolesByTrait = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByTrait { static constexpr ::std::uintptr_t rva = 0xE4E0920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRolesByTrait"; using Fn = Fn_GetRolesByTrait; };
    ::Il2CppObject* GetRolesByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETROLESBYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_GETROLESBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByTrait(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_TryGetCurSwitchRole = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_TryGetCurSwitchRole { static constexpr ::std::uintptr_t rva = 0xE4E2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetCurSwitchRole"; using Fn = Fn_m_TryGetCurSwitchRole; };
    ::System::Boolean m_TryGetCurSwitchRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETCURSWITCHROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETCURSWITCHROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetTraitSwitchRole = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightRoleSwitchConfigRow*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_TryGetTraitSwitchRole { static constexpr ::std::uintptr_t rva = 0xE4E3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetTraitSwitchRole"; using Fn = Fn_m_TryGetTraitSwitchRole; };
    ::System::Boolean m_TryGetTraitSwitchRole(::RPG::GameCore::GridFightRoleSwitchConfigRow* a1, ::RPG::Client::GridFightRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETTRAITSWITCHROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightRoleSwitchConfigRow*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETTRAITSWITCHROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetFrontBackSwitchRole = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightRoleSwitchConfigRow*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_TryGetFrontBackSwitchRole { static constexpr ::std::uintptr_t rva = 0xE4E3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetFrontBackSwitchRole"; using Fn = Fn_m_TryGetFrontBackSwitchRole; };
    ::System::Boolean m_TryGetFrontBackSwitchRole(::RPG::GameCore::GridFightRoleSwitchConfigRow* a1, ::RPG::Client::GridFightRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETFRONTBACKSWITCHROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightRoleSwitchConfigRow*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRYGETFRONTBACKSWITCHROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTrait) == 0x18, "GridFightGameTrait size mismatch");
static_assert(offsetof(GridFightGameTrait, m_TraitByID) == 0x10, "GridFightGameTrait.m_TraitByID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
