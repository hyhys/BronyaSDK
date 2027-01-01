#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_NIAHNFIEGKF_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define GKCNCLIOFDA_NIAHNFIEGKF_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GKCNCLIOFDA_NIAHNFIEGKF_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1D40)
#define GKCNCLIOFDA_NIAHNFIEGKF_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0x9AD0)

namespace offsets {
struct GKCNCLIOFDA__NIAHNFIEGKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55823u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Participants_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Conditions_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Participants = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_Conditions = 0x9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__NIAHNFIEGKF_TypeDefinitionIndex = 55823u;
#pragma pack(push, 1)
struct GKCNCLIOFDA__NIAHNFIEGKF {
    ::RPG::GameCore::PetPartyInteractionDefinition* m_Definition_k_u_BackingField; // 0x0
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* m_Participants_k_u_BackingField; // 0x8
    ::Il2CppObject* m_Conditions_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionDefinition* a1, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NIAHNFIEGKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NIAHNFIEGKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Definition = ::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::RPG::GameCore::PetPartyInteractionDefinition* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NIAHNFIEGKF_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NIAHNFIEGKF_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Participants = ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Participants { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Participants"; using Fn = Fn_get_Participants; };
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* get_Participants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NIAHNFIEGKF_GET_PARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NIAHNFIEGKF_GET_PARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Conditions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Conditions { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Conditions"; using Fn = Fn_get_Conditions; };
    ::Il2CppObject* get_Conditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NIAHNFIEGKF_GET_CONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NIAHNFIEGKF_GET_CONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__NIAHNFIEGKF) == 0x18, "GKCNCLIOFDA__NIAHNFIEGKF size mismatch");
static_assert(offsetof(GKCNCLIOFDA__NIAHNFIEGKF, m_Definition_k_u_BackingField) == 0x0, "GKCNCLIOFDA__NIAHNFIEGKF.m_Definition_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__NIAHNFIEGKF, m_Participants_k_u_BackingField) == 0x8, "GKCNCLIOFDA__NIAHNFIEGKF.m_Participants_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__NIAHNFIEGKF, m_Conditions_k_u_BackingField) == 0x10, "GKCNCLIOFDA__NIAHNFIEGKF.m_Conditions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
