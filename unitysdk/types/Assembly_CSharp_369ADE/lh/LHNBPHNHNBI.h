#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define LHNBPHNHNBI_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LHNBPHNHNBI_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define LHNBPHNHNBI_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define LHNBPHNHNBI_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xFF70)

namespace offsets {
struct LHNBPHNHNBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78301u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHNBPHNHNBI_TypeDefinitionIndex = 78301u;
#pragma pack(push, 1)
struct LHNBPHNHNBI {
    ::RPG::GameCore::IngredientKind m_Kind_k_u_BackingField; // 0x0
    ::System::UInt32 m_Count_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Kind = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::GameCore::IngredientKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNBPHNHNBI_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNBPHNHNBI_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNBPHNHNBI_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNBPHNHNBI_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNBPHNHNBI_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNBPHNHNBI_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNBPHNHNBI_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNBPHNHNBI_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHNBPHNHNBI) == 0x8, "LHNBPHNHNBI size mismatch");
static_assert(offsetof(LHNBPHNHNBI, m_Kind_k_u_BackingField) == 0x0, "LHNBPHNHNBI.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(LHNBPHNHNBI, m_Count_k_u_BackingField) == 0x4, "LHNBPHNHNBI.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
