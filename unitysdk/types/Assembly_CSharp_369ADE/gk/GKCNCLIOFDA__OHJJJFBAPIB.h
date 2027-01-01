#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_OHJJJFBAPIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1752DAA0)
#define GKCNCLIOFDA_OHJJJFBAPIB_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1752DAC0)
#define GKCNCLIOFDA_OHJJJFBAPIB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1752DAD0)
#define GKCNCLIOFDA_OHJJJFBAPIB_GET_SELECTIONKEY_OFFSET UNITYSDK_OFFSET(0x1752DAE0)
#define GKCNCLIOFDA_OHJJJFBAPIB_GET_STARTPATTERNS_OFFSET UNITYSDK_OFFSET(0x1752DAF0)
#define GKCNCLIOFDA_OHJJJFBAPIB_GET_MEMBERGROUPS_OFFSET UNITYSDK_OFFSET(0x1752DB00)

namespace offsets {
struct GKCNCLIOFDA__OHJJJFBAPIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55819u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MemberGroups_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectionKey_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StartPatterns_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752DAA0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x1752DAC0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1752DAD0u;
    static constexpr ::std::uintptr_t kRva_get_SelectionKey = 0x1752DAE0u;
    static constexpr ::std::uintptr_t kRva_get_StartPatterns = 0x1752DAF0u;
    static constexpr ::std::uintptr_t kRva_get_MemberGroups = 0x1752DB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__OHJJJFBAPIB_TypeDefinitionIndex = 55819u;
#pragma pack(push, 1)
class GKCNCLIOFDA__OHJJJFBAPIB : public ::Il2CppObject {
public:
    ::RPG::GameCore::PetPartyInteractionCategoryConfig* m_Category_k_u_BackingField; // 0x10
    ::Il2CppObject* m_MemberGroups_k_u_BackingField; // 0x18
    ::System::String* m_SelectionKey_k_u_BackingField; // 0x20
    ::Il2CppObject* m_StartPatterns_k_u_BackingField; // 0x28
    ::RPG::GameCore::PetPartySingleCombinationConfig* m_Config_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartySingleCombinationConfig*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionCategoryConfig* a1, ::RPG::GameCore::PetPartySingleCombinationConfig* a2, ::System::String* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_OHJJJFBAPIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartySingleCombinationConfig*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_OHJJJFBAPIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::PetPartyInteractionCategoryConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x1752DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::PetPartyInteractionCategoryConfig* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_OHJJJFBAPIB_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionCategoryConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_OHJJJFBAPIB_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::PetPartySingleCombinationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1752DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::PetPartySingleCombinationConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_OHJJJFBAPIB_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartySingleCombinationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_OHJJJFBAPIB_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectionKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionKey { static constexpr ::std::uintptr_t rva = 0x1752DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionKey"; using Fn = Fn_get_SelectionKey; };
    ::System::String* get_SelectionKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_OHJJJFBAPIB_GET_SELECTIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_OHJJJFBAPIB_GET_SELECTIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPatterns = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPatterns { static constexpr ::std::uintptr_t rva = 0x1752DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPatterns"; using Fn = Fn_get_StartPatterns; };
    ::Il2CppObject* get_StartPatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_OHJJJFBAPIB_GET_STARTPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_OHJJJFBAPIB_GET_STARTPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberGroups = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberGroups { static constexpr ::std::uintptr_t rva = 0x1752DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberGroups"; using Fn = Fn_get_MemberGroups; };
    ::Il2CppObject* get_MemberGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_OHJJJFBAPIB_GET_MEMBERGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_OHJJJFBAPIB_GET_MEMBERGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__OHJJJFBAPIB) == 0x38, "GKCNCLIOFDA__OHJJJFBAPIB size mismatch");
static_assert(offsetof(GKCNCLIOFDA__OHJJJFBAPIB, m_Category_k_u_BackingField) == 0x10, "GKCNCLIOFDA__OHJJJFBAPIB.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__OHJJJFBAPIB, m_MemberGroups_k_u_BackingField) == 0x18, "GKCNCLIOFDA__OHJJJFBAPIB.m_MemberGroups_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__OHJJJFBAPIB, m_SelectionKey_k_u_BackingField) == 0x20, "GKCNCLIOFDA__OHJJJFBAPIB.m_SelectionKey_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__OHJJJFBAPIB, m_StartPatterns_k_u_BackingField) == 0x28, "GKCNCLIOFDA__OHJJJFBAPIB.m_StartPatterns_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__OHJJJFBAPIB, m_Config_k_u_BackingField) == 0x30, "GKCNCLIOFDA__OHJJJFBAPIB.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
