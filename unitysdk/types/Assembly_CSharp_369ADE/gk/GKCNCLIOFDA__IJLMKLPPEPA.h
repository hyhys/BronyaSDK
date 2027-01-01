#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_IJLMKLPPEPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1752AB70)
#define GKCNCLIOFDA_IJLMKLPPEPA_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1752AB80)
#define GKCNCLIOFDA_IJLMKLPPEPA_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752AB90)
#define GKCNCLIOFDA_IJLMKLPPEPA_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x1752ABA0)

namespace offsets {
struct GKCNCLIOFDA__IJLMKLPPEPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55815u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Bindings_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752AB70u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x1752AB80u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x1752AB90u;
    static constexpr ::std::uintptr_t kRva_get_Bindings = 0x1752ABA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__IJLMKLPPEPA_TypeDefinitionIndex = 55815u;
#pragma pack(push, 1)
class GKCNCLIOFDA__IJLMKLPPEPA : public ::Il2CppObject {
public:
    ::RPG::GameCore::PetPartyInteractionDefinition* m_Definition_k_u_BackingField; // 0x10
    ::RPG::GameCore::PetPartyInteractionCategoryConfig* m_Category_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Bindings_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionCategoryConfig* a1, ::RPG::GameCore::PetPartyInteractionDefinition* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_IJLMKLPPEPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_IJLMKLPPEPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::PetPartyInteractionCategoryConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x1752AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::PetPartyInteractionCategoryConfig* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_IJLMKLPPEPA_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionCategoryConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_IJLMKLPPEPA_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Definition = ::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x1752AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::RPG::GameCore::PetPartyInteractionDefinition* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_IJLMKLPPEPA_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_IJLMKLPPEPA_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bindings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bindings { static constexpr ::std::uintptr_t rva = 0x1752ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bindings"; using Fn = Fn_get_Bindings; };
    ::Il2CppObject* get_Bindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_IJLMKLPPEPA_GET_BINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_IJLMKLPPEPA_GET_BINDINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__IJLMKLPPEPA) == 0x28, "GKCNCLIOFDA__IJLMKLPPEPA size mismatch");
static_assert(offsetof(GKCNCLIOFDA__IJLMKLPPEPA, m_Definition_k_u_BackingField) == 0x10, "GKCNCLIOFDA__IJLMKLPPEPA.m_Definition_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__IJLMKLPPEPA, m_Category_k_u_BackingField) == 0x18, "GKCNCLIOFDA__IJLMKLPPEPA.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__IJLMKLPPEPA, m_Bindings_k_u_BackingField) == 0x20, "GKCNCLIOFDA__IJLMKLPPEPA.m_Bindings_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
