#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB93A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_SORTEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xEAB91A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_ATTRIBUTELEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xEAB91B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_TARGETATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0xEAB91C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_CURRENTATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0xEAB9210)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_SHOULDEMPHASIZENONTARGETWRONGLYPEAKED_OFFSET UNITYSDK_OFFSET(0xEAB9250)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_EXCESSTHRESHOLDPERCENT_OFFSET UNITYSDK_OFFSET(0xEAB9290)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_CUSTOMATTRIBUTESTATES_OFFSET UNITYSDK_OFFSET(0xEAB92A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_ADD_HINTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xEAB92E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_REMOVE_HINTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xEAB9340)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_INITATTRIBUTESTATES_OFFSET UNITYSDK_OFFSET(0xEAB94A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_REFRESHSTATEFINEGRAINED_OFFSET UNITYSDK_OFFSET(0xEAB9CE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_ADD_OFFSET UNITYSDK_OFFSET(0xEABA770)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_PLAYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xEABA920)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_PLAYTARGETREACHED_OFFSET UNITYSDK_OFFSET(0xEABAAF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_SETTARGETUNREACHED_OFFSET UNITYSDK_OFFSET(0xEABAE10)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftCraftProgressAttrRadarViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84234u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintValueChanged = 0x18u;
    static constexpr ::std::size_t kField_m_CustomAttributeStates = 0x20u;
    static constexpr ::std::size_t kField_m_AttributeLevelUpRule_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentAttributeValues = 0x38u;
    static constexpr ::std::size_t kField_m_SortedAttributes_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ExcessThresholdPercent_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB93A0u;
    static constexpr ::std::uintptr_t kRva_get_SortedAttributes = 0xEAB91A0u;
    static constexpr int kSlot_get_SortedAttributes = 6;
    static constexpr ::std::uintptr_t kRva_get_AttributeLevelUpRule = 0xEAB91B0u;
    static constexpr int kSlot_get_AttributeLevelUpRule = 7;
    static constexpr ::std::uintptr_t kRva_get_TargetAttributeLevels = 0xEAB91C0u;
    static constexpr int kSlot_get_TargetAttributeLevels = 8;
    static constexpr ::std::uintptr_t kRva_get_CurrentAttributeValues = 0xEAB9210u;
    static constexpr int kSlot_get_CurrentAttributeValues = 9;
    static constexpr ::std::uintptr_t kRva_get_ShouldEmphasizeNonTargetWronglyPeaked = 0xEAB9250u;
    static constexpr int kSlot_get_ShouldEmphasizeNonTargetWronglyPeaked = 10;
    static constexpr ::std::uintptr_t kRva_get_ExcessThresholdPercent = 0xEAB9290u;
    static constexpr int kSlot_get_ExcessThresholdPercent = 11;
    static constexpr ::std::uintptr_t kRva_get_CustomAttributeStates = 0xEAB92A0u;
    static constexpr int kSlot_get_CustomAttributeStates = 12;
    static constexpr ::std::uintptr_t kRva_add_HintValueChanged = 0xEAB92E0u;
    static constexpr int kSlot_add_HintValueChanged = 13;
    static constexpr ::std::uintptr_t kRva_remove_HintValueChanged = 0xEAB9340u;
    static constexpr int kSlot_remove_HintValueChanged = 14;
    static constexpr ::std::uintptr_t kRva_m_InitAttributeStates = 0xEAB94A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStateFineGrained = 0xEAB9CE0u;
    static constexpr ::std::uintptr_t kRva_Add = 0xEABA770u;
    static constexpr ::std::uintptr_t kRva_PlayValueChanged = 0xEABA920u;
    static constexpr ::std::uintptr_t kRva_PlayTargetReached = 0xEABAAF0u;
    static constexpr ::std::uintptr_t kRva_SetTargetUnReached = 0xEABAE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrRadarViewModel_TypeDefinitionIndex = 84234u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrRadarViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory;
    ::System::Action* HintValueChanged; // 0x18
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::PMCOCABFEPG__AttributeState>* m_CustomAttributeStates; // 0x20
    ::AAFIACIMMHE* m_AttributeLevelUpRule_k_u_BackingField; // 0x28
    ::FCNLPLHOACB* m_Model; // 0x30
    ::JKNBKEHFJJC* m_CurrentAttributeValues; // 0x38
    ::Il2CppObject* m_SortedAttributes_k_u_BackingField; // 0x40
    ::System::Int32 m_ExcessThresholdPercent_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FCNLPLHOACB*, ::AAFIACIMMHE*, ::Il2CppList<::KFGGDNIGKGG*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FCNLPLHOACB* a1, ::AAFIACIMMHE* a2, ::Il2CppList<::KFGGDNIGKGG*>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCNLPLHOACB*, ::AAFIACIMMHE*, ::Il2CppList<::KFGGDNIGKGG*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_SortedAttributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedAttributes { static constexpr ::std::uintptr_t rva = 0xEAB91A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SortedAttributes"; using Fn = Fn_get_SortedAttributes; };
    ::Il2CppObject* get_SortedAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_SORTEDATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_SORTEDATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SortedAttributes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AttributeLevelUpRule = ::AAFIACIMMHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeLevelUpRule { static constexpr ::std::uintptr_t rva = 0xEAB91B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_AttributeLevelUpRule"; using Fn = Fn_get_AttributeLevelUpRule; };
    ::AAFIACIMMHE* get_AttributeLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_ATTRIBUTELEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFIACIMMHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_ATTRIBUTELEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AAFIACIMMHE* CallVirtual_get_AttributeLevelUpRule() {
        return ::unitysdk::invoke_virtual<::AAFIACIMMHE*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TargetAttributeLevels = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAttributeLevels { static constexpr ::std::uintptr_t rva = 0xEAB91C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TargetAttributeLevels"; using Fn = Fn_get_TargetAttributeLevels; };
    ::HEKHCLACHJE* get_TargetAttributeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_TARGETATTRIBUTELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_TARGETATTRIBUTELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEKHCLACHJE* CallVirtual_get_TargetAttributeLevels() {
        return ::unitysdk::invoke_virtual<::HEKHCLACHJE*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CurrentAttributeValues = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAttributeValues { static constexpr ::std::uintptr_t rva = 0xEAB9210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentAttributeValues"; using Fn = Fn_get_CurrentAttributeValues; };
    ::HEKHCLACHJE* get_CurrentAttributeValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_CURRENTATTRIBUTEVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_CURRENTATTRIBUTEVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEKHCLACHJE* CallVirtual_get_CurrentAttributeValues() {
        return ::unitysdk::invoke_virtual<::HEKHCLACHJE*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ShouldEmphasizeNonTargetWronglyPeaked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldEmphasizeNonTargetWronglyPeaked { static constexpr ::std::uintptr_t rva = 0xEAB9250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ShouldEmphasizeNonTargetWronglyPeaked"; using Fn = Fn_get_ShouldEmphasizeNonTargetWronglyPeaked; };
    ::System::Boolean get_ShouldEmphasizeNonTargetWronglyPeaked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_SHOULDEMPHASIZENONTARGETWRONGLYPEAKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_SHOULDEMPHASIZENONTARGETWRONGLYPEAKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ShouldEmphasizeNonTargetWronglyPeaked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ExcessThresholdPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExcessThresholdPercent { static constexpr ::std::uintptr_t rva = 0xEAB9290u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ExcessThresholdPercent"; using Fn = Fn_get_ExcessThresholdPercent; };
    ::System::Int32 get_ExcessThresholdPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_EXCESSTHRESHOLDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_EXCESSTHRESHOLDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ExcessThresholdPercent() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CustomAttributeStates = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomAttributeStates { static constexpr ::std::uintptr_t rva = 0xEAB92A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CustomAttributeStates"; using Fn = Fn_get_CustomAttributeStates; };
    ::Il2CppObject* get_CustomAttributeStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_CUSTOMATTRIBUTESTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_GET_CUSTOMATTRIBUTESTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CustomAttributeStates() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_add_HintValueChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HintValueChanged { static constexpr ::std::uintptr_t rva = 0xEAB92E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_HintValueChanged"; using Fn = Fn_add_HintValueChanged; };
    ::System::Void add_HintValueChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_ADD_HINTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_ADD_HINTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_HintValueChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_HintValueChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HintValueChanged { static constexpr ::std::uintptr_t rva = 0xEAB9340u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_HintValueChanged"; using Fn = Fn_remove_HintValueChanged; };
    ::System::Void remove_HintValueChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_REMOVE_HINTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_REMOVE_HINTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_HintValueChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_InitAttributeStates = ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::PMCOCABFEPG__AttributeState>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAttributeStates { static constexpr ::std::uintptr_t rva = 0xEAB94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAttributeStates"; using Fn = Fn_m_InitAttributeStates; };
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::PMCOCABFEPG__AttributeState>* m_InitAttributeStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_INITATTRIBUTESTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::PMCOCABFEPG__AttributeState>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_INITATTRIBUTESTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStateFineGrained = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStateFineGrained { static constexpr ::std::uintptr_t rva = 0xEAB9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStateFineGrained"; using Fn = Fn_m_RefreshStateFineGrained; };
    ::System::Void m_RefreshStateFineGrained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_REFRESHSTATEFINEGRAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_REFRESHSTATEFINEGRAINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xEABA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayValueChanged = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_PlayValueChanged { static constexpr ::std::uintptr_t rva = 0xEABA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayValueChanged"; using Fn = Fn_PlayValueChanged; };
    ::System::Void PlayValueChanged(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_PLAYVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_PLAYVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayTargetReached = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_PlayTargetReached { static constexpr ::std::uintptr_t rva = 0xEABAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTargetReached"; using Fn = Fn_PlayTargetReached; };
    ::System::Void PlayTargetReached(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::HEKHCLACHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_PLAYTARGETREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_PLAYTARGETREACHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetUnReached = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_SetTargetUnReached { static constexpr ::std::uintptr_t rva = 0xEABAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetUnReached"; using Fn = Fn_SetTargetUnReached; };
    ::System::Void SetTargetUnReached(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_SETTARGETUNREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_SETTARGETUNREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrRadarViewModel) == 0x50, "MechCraftCraftProgressAttrRadarViewModel size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, HintValueChanged) == 0x18, "MechCraftCraftProgressAttrRadarViewModel.HintValueChanged offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, m_CustomAttributeStates) == 0x20, "MechCraftCraftProgressAttrRadarViewModel.m_CustomAttributeStates offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, m_AttributeLevelUpRule_k_u_BackingField) == 0x28, "MechCraftCraftProgressAttrRadarViewModel.m_AttributeLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, m_Model) == 0x30, "MechCraftCraftProgressAttrRadarViewModel.m_Model offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, m_CurrentAttributeValues) == 0x38, "MechCraftCraftProgressAttrRadarViewModel.m_CurrentAttributeValues offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, m_SortedAttributes_k_u_BackingField) == 0x40, "MechCraftCraftProgressAttrRadarViewModel.m_SortedAttributes_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel, m_ExcessThresholdPercent_k_u_BackingField) == 0x48, "MechCraftCraftProgressAttrRadarViewModel.m_ExcessThresholdPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
