#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_NEJDOOHDOIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1752D9F0)
#define GKCNCLIOFDA_NEJDOOHDOIN_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1752DA10)
#define GKCNCLIOFDA_NEJDOOHDOIN_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1752DA20)
#define GKCNCLIOFDA_NEJDOOHDOIN_GET_SELECTIONKEY_OFFSET UNITYSDK_OFFSET(0x1752DA30)
#define GKCNCLIOFDA_NEJDOOHDOIN_GET_STARTPATTERNS_OFFSET UNITYSDK_OFFSET(0x1752DA40)
#define GKCNCLIOFDA_NEJDOOHDOIN_GET_DOUBLESELECTIONS_OFFSET UNITYSDK_OFFSET(0x1752DA50)

namespace offsets {
struct GKCNCLIOFDA__NEJDOOHDOIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55822u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartPatterns_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DoubleSelections_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectionKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752D9F0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x1752DA10u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1752DA20u;
    static constexpr ::std::uintptr_t kRva_get_SelectionKey = 0x1752DA30u;
    static constexpr ::std::uintptr_t kRva_get_StartPatterns = 0x1752DA40u;
    static constexpr ::std::uintptr_t kRva_get_DoubleSelections = 0x1752DA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__NEJDOOHDOIN_TypeDefinitionIndex = 55822u;
#pragma pack(push, 1)
class GKCNCLIOFDA__NEJDOOHDOIN : public ::Il2CppObject {
public:
    ::RPG::GameCore::PetPartyInteractionCategoryConfig* m_Category_k_u_BackingField; // 0x10
    ::Il2CppObject* m_StartPatterns_k_u_BackingField; // 0x18
    ::Il2CppObject* m_DoubleSelections_k_u_BackingField; // 0x20
    ::System::String* m_SelectionKey_k_u_BackingField; // 0x28
    ::RPG::GameCore::PetPartySingleDoubleCombinationConfig* m_Config_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartySingleDoubleCombinationConfig*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionCategoryConfig* a1, ::RPG::GameCore::PetPartySingleDoubleCombinationConfig* a2, ::System::String* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NEJDOOHDOIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartySingleDoubleCombinationConfig*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NEJDOOHDOIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::PetPartyInteractionCategoryConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x1752DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::PetPartyInteractionCategoryConfig* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NEJDOOHDOIN_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionCategoryConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NEJDOOHDOIN_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::PetPartySingleDoubleCombinationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1752DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::PetPartySingleDoubleCombinationConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NEJDOOHDOIN_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartySingleDoubleCombinationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NEJDOOHDOIN_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectionKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionKey { static constexpr ::std::uintptr_t rva = 0x1752DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionKey"; using Fn = Fn_get_SelectionKey; };
    ::System::String* get_SelectionKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NEJDOOHDOIN_GET_SELECTIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NEJDOOHDOIN_GET_SELECTIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPatterns = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPatterns { static constexpr ::std::uintptr_t rva = 0x1752DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPatterns"; using Fn = Fn_get_StartPatterns; };
    ::Il2CppObject* get_StartPatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NEJDOOHDOIN_GET_STARTPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NEJDOOHDOIN_GET_STARTPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DoubleSelections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoubleSelections { static constexpr ::std::uintptr_t rva = 0x1752DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoubleSelections"; using Fn = Fn_get_DoubleSelections; };
    ::Il2CppObject* get_DoubleSelections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_NEJDOOHDOIN_GET_DOUBLESELECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_NEJDOOHDOIN_GET_DOUBLESELECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__NEJDOOHDOIN) == 0x38, "GKCNCLIOFDA__NEJDOOHDOIN size mismatch");
static_assert(offsetof(GKCNCLIOFDA__NEJDOOHDOIN, m_Category_k_u_BackingField) == 0x10, "GKCNCLIOFDA__NEJDOOHDOIN.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__NEJDOOHDOIN, m_StartPatterns_k_u_BackingField) == 0x18, "GKCNCLIOFDA__NEJDOOHDOIN.m_StartPatterns_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__NEJDOOHDOIN, m_DoubleSelections_k_u_BackingField) == 0x20, "GKCNCLIOFDA__NEJDOOHDOIN.m_DoubleSelections_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__NEJDOOHDOIN, m_SelectionKey_k_u_BackingField) == 0x28, "GKCNCLIOFDA__NEJDOOHDOIN.m_SelectionKey_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__NEJDOOHDOIN, m_Config_k_u_BackingField) == 0x30, "GKCNCLIOFDA__NEJDOOHDOIN.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
