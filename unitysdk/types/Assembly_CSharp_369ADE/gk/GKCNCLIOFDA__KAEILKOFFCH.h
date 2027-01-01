#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_KAEILKOFFCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1752ADC0)
#define GKCNCLIOFDA_KAEILKOFFCH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1752AE00)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752AF00)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_SELECTIONKEY_OFFSET UNITYSDK_OFFSET(0x1752AF10)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752AF20)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_COMBINATIONCHILDPLANS_OFFSET UNITYSDK_OFFSET(0x1752AF30)
#define GKCNCLIOFDA_KAEILKOFFCH_SET_COMBINATIONCHILDPLANS_OFFSET UNITYSDK_OFFSET(0x1752AF40)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_STARTINTERVALSECONDS_OFFSET UNITYSDK_OFFSET(0x1752AF50)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_ISCOMBINATION_OFFSET UNITYSDK_OFFSET(0x1752AF60)
#define GKCNCLIOFDA_KAEILKOFFCH_GET_CONDITIONSSATISFIED_OFFSET UNITYSDK_OFFSET(0x1752AF70)
#define GKCNCLIOFDA_KAEILKOFFCH_SET_CONDITIONSSATISFIED_OFFSET UNITYSDK_OFFSET(0x1752AF80)
#define GKCNCLIOFDA_KAEILKOFFCH_PMMGNKAIFNJ_OFFSET UNITYSDK_OFFSET(0x1752AF90)
#define GKCNCLIOFDA_KAEILKOFFCH_EDKLLNGADAD_OFFSET UNITYSDK_OFFSET(0x1752B060)
#define GKCNCLIOFDA_KAEILKOFFCH_EDPMIMAHBFE_OFFSET UNITYSDK_OFFSET(0x1752B100)
#define GKCNCLIOFDA_KAEILKOFFCH_GOLJMHNBFJF_OFFSET UNITYSDK_OFFSET(0x1752B190)
#define GKCNCLIOFDA_KAEILKOFFCH_HENMPNMAHPB_OFFSET UNITYSDK_OFFSET(0x1752B350)
#define GKCNCLIOFDA_KAEILKOFFCH_BFOIOJAGCAP_OFFSET UNITYSDK_OFFSET(0x1752B550)
#define GKCNCLIOFDA_KAEILKOFFCH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1752A320)
#define GKCNCLIOFDA_KAEILKOFFCH_GDJKEMIHKKO_OFFSET UNITYSDK_OFFSET(0x1752AE40)
#define GKCNCLIOFDA_KAEILKOFFCH_PMNFGKNFIJP_OFFSET UNITYSDK_OFFSET(0x1752B460)

namespace offsets {
struct GKCNCLIOFDA__KAEILKOFFCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55824u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CombinationChildPlans_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CLLOHMIFFHJ = 0x18u;
    static constexpr ::std::size_t kField_m_SelectionKey_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Participants_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsCombination_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ConditionsSatisfied_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_StartIntervalSeconds_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752ADC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1752AE00u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x1752AF00u;
    static constexpr ::std::uintptr_t kRva_get_SelectionKey = 0x1752AF10u;
    static constexpr ::std::uintptr_t kRva_get_Participants = 0x1752AF20u;
    static constexpr ::std::uintptr_t kRva_get_CombinationChildPlans = 0x1752AF30u;
    static constexpr ::std::uintptr_t kRva_set_CombinationChildPlans = 0x1752AF40u;
    static constexpr ::std::uintptr_t kRva_get_StartIntervalSeconds = 0x1752AF50u;
    static constexpr ::std::uintptr_t kRva_get_IsCombination = 0x1752AF60u;
    static constexpr ::std::uintptr_t kRva_get_ConditionsSatisfied = 0x1752AF70u;
    static constexpr ::std::uintptr_t kRva_set_ConditionsSatisfied = 0x1752AF80u;
    static constexpr ::std::uintptr_t kRva_PMMGNKAIFNJ = 0x1752AF90u;
    static constexpr ::std::uintptr_t kRva_EDKLLNGADAD = 0x1752B060u;
    static constexpr ::std::uintptr_t kRva_EDPMIMAHBFE = 0x1752B100u;
    static constexpr ::std::uintptr_t kRva_GOLJMHNBFJF = 0x1752B190u;
    static constexpr ::std::uintptr_t kRva_HENMPNMAHPB = 0x1752B350u;
    static constexpr ::std::uintptr_t kRva_BFOIOJAGCAP = 0x1752B550u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1752A320u;
    static constexpr ::std::uintptr_t kRva_GDJKEMIHKKO = 0x1752AE40u;
    static constexpr ::std::uintptr_t kRva_PMNFGKNFIJP = 0x1752B460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__KAEILKOFFCH_TypeDefinitionIndex = 55824u;
#pragma pack(push, 1)
class GKCNCLIOFDA__KAEILKOFFCH : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CombinationChildPlans_k_u_BackingField; // 0x10
    ::Il2CppObject* CLLOHMIFFHJ; // 0x18
    ::System::String* m_SelectionKey_k_u_BackingField; // 0x20
    ::RPG::GameCore::PetPartyInteractionDefinition* m_Definition_k_u_BackingField; // 0x28
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* m_Participants_k_u_BackingField; // 0x30
    ::System::Boolean m_IsCombination_k_u_BackingField; // 0x38
    ::System::Boolean m_ConditionsSatisfied_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single m_StartIntervalSeconds_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionDefinition* a1, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1752AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Definition = ::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x1752AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::RPG::GameCore::PetPartyInteractionDefinition* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectionKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionKey { static constexpr ::std::uintptr_t rva = 0x1752AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionKey"; using Fn = Fn_get_SelectionKey; };
    ::System::String* get_SelectionKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_SELECTIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_SELECTIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Participants = ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Participants { static constexpr ::std::uintptr_t rva = 0x1752AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Participants"; using Fn = Fn_get_Participants; };
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* get_Participants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_PARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_PARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombinationChildPlans = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationChildPlans { static constexpr ::std::uintptr_t rva = 0x1752AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationChildPlans"; using Fn = Fn_get_CombinationChildPlans; };
    ::Il2CppObject* get_CombinationChildPlans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_COMBINATIONCHILDPLANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_COMBINATIONCHILDPLANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CombinationChildPlans = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CombinationChildPlans { static constexpr ::std::uintptr_t rva = 0x1752AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CombinationChildPlans"; using Fn = Fn_set_CombinationChildPlans; };
    ::System::Void set_CombinationChildPlans(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_SET_COMBINATIONCHILDPLANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_SET_COMBINATIONCHILDPLANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartIntervalSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartIntervalSeconds { static constexpr ::std::uintptr_t rva = 0x1752AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartIntervalSeconds"; using Fn = Fn_get_StartIntervalSeconds; };
    ::System::Single get_StartIntervalSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_STARTINTERVALSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_STARTINTERVALSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCombination = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCombination { static constexpr ::std::uintptr_t rva = 0x1752AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCombination"; using Fn = Fn_get_IsCombination; };
    ::System::Boolean get_IsCombination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_ISCOMBINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_ISCOMBINATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionsSatisfied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionsSatisfied { static constexpr ::std::uintptr_t rva = 0x1752AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionsSatisfied"; using Fn = Fn_get_ConditionsSatisfied; };
    ::System::Boolean get_ConditionsSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GET_CONDITIONSSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GET_CONDITIONSSATISFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionsSatisfied = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ConditionsSatisfied { static constexpr ::std::uintptr_t rva = 0x1752AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionsSatisfied"; using Fn = Fn_set_ConditionsSatisfied; };
    ::System::Void set_ConditionsSatisfied(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_SET_CONDITIONSSATISFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_SET_CONDITIONSSATISFIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMMGNKAIFNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMMGNKAIFNJ { static constexpr ::std::uintptr_t rva = 0x1752AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMGNKAIFNJ"; using Fn = Fn_PMMGNKAIFNJ; };
    ::System::Boolean PMMGNKAIFNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_PMMGNKAIFNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_PMMGNKAIFNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDKLLNGADAD = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EDKLLNGADAD { static constexpr ::std::uintptr_t rva = 0x1752B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDKLLNGADAD"; using Fn = Fn_EDKLLNGADAD; };
    ::System::Boolean EDKLLNGADAD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_EDKLLNGADAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_EDKLLNGADAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDPMIMAHBFE = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_EDPMIMAHBFE { static constexpr ::std::uintptr_t rva = 0x1752B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDPMIMAHBFE"; using Fn = Fn_EDPMIMAHBFE; };
    ::System::Boolean EDPMIMAHBFE(::System::String* a1, ::RPG::GameCore::GameEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_EDPMIMAHBFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_EDPMIMAHBFE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOLJMHNBFJF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GOLJMHNBFJF { static constexpr ::std::uintptr_t rva = 0x1752B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLJMHNBFJF"; using Fn = Fn_GOLJMHNBFJF; };
    ::System::Boolean GOLJMHNBFJF(::RPG::GameCore::GameEntity* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GOLJMHNBFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GOLJMHNBFJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HENMPNMAHPB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HENMPNMAHPB { static constexpr ::std::uintptr_t rva = 0x1752B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HENMPNMAHPB"; using Fn = Fn_HENMPNMAHPB; };
    ::System::Void HENMPNMAHPB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_HENMPNMAHPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_HENMPNMAHPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFOIOJAGCAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFOIOJAGCAP { static constexpr ::std::uintptr_t rva = 0x1752B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFOIOJAGCAP"; using Fn = Fn_BFOIOJAGCAP; };
    ::System::Void BFOIOJAGCAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_BFOIOJAGCAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_BFOIOJAGCAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1752A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDJKEMIHKKO = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GDJKEMIHKKO { static constexpr ::std::uintptr_t rva = 0x1752AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDJKEMIHKKO"; using Fn = Fn_GDJKEMIHKKO; };
    static ::System::Boolean GDJKEMIHKKO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_GDJKEMIHKKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_GDJKEMIHKKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PMNFGKNFIJP = ::System::Boolean (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_PMNFGKNFIJP { static constexpr ::std::uintptr_t rva = 0x1752B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNFGKNFIJP"; using Fn = Fn_PMNFGKNFIJP; };
    static ::System::Boolean PMNFGKNFIJP(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KAEILKOFFCH_PMNFGKNFIJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KAEILKOFFCH_PMNFGKNFIJP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__KAEILKOFFCH) == 0x40, "GKCNCLIOFDA__KAEILKOFFCH size mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_CombinationChildPlans_k_u_BackingField) == 0x10, "GKCNCLIOFDA__KAEILKOFFCH.m_CombinationChildPlans_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, CLLOHMIFFHJ) == 0x18, "GKCNCLIOFDA__KAEILKOFFCH.CLLOHMIFFHJ offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_SelectionKey_k_u_BackingField) == 0x20, "GKCNCLIOFDA__KAEILKOFFCH.m_SelectionKey_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_Definition_k_u_BackingField) == 0x28, "GKCNCLIOFDA__KAEILKOFFCH.m_Definition_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_Participants_k_u_BackingField) == 0x30, "GKCNCLIOFDA__KAEILKOFFCH.m_Participants_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_IsCombination_k_u_BackingField) == 0x38, "GKCNCLIOFDA__KAEILKOFFCH.m_IsCombination_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_ConditionsSatisfied_k_u_BackingField) == 0x39, "GKCNCLIOFDA__KAEILKOFFCH.m_ConditionsSatisfied_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KAEILKOFFCH, m_StartIntervalSeconds_k_u_BackingField) == 0x3C, "GKCNCLIOFDA__KAEILKOFFCH.m_StartIntervalSeconds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
