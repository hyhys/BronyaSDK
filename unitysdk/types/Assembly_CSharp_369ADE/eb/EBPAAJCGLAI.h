#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBPAAJCGLAI_GET_OWNERDISHID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define EBPAAJCGLAI_SET_OWNERDISHID_OFFSET UNITYSDK_OFFSET(0xB540)
#define EBPAAJCGLAI_GET_RECIPESTEP_OFFSET UNITYSDK_OFFSET(0xEE50)
#define EBPAAJCGLAI_SET_RECIPESTEP_OFFSET UNITYSDK_OFFSET(0xFF70)

namespace offsets {
struct EBPAAJCGLAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81438u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerDishID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RecipeStep_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_OwnerDishID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_OwnerDishID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_RecipeStep = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_RecipeStep = 0xFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBPAAJCGLAI_TypeDefinitionIndex = 81438u;
#pragma pack(push, 1)
struct EBPAAJCGLAI {
    ::System::UInt32 m_OwnerDishID_k_u_BackingField; // 0x0
    ::System::Int32 m_RecipeStep_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_OwnerDishID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDishID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerDishID"; using Fn = Fn_get_OwnerDishID; };
    ::System::UInt32 get_OwnerDishID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPAAJCGLAI_GET_OWNERDISHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPAAJCGLAI_GET_OWNERDISHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerDishID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OwnerDishID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerDishID"; using Fn = Fn_set_OwnerDishID; };
    ::System::Void set_OwnerDishID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPAAJCGLAI_SET_OWNERDISHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPAAJCGLAI_SET_OWNERDISHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecipeStep = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeStep { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeStep"; using Fn = Fn_get_RecipeStep; };
    ::System::Int32 get_RecipeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPAAJCGLAI_GET_RECIPESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPAAJCGLAI_GET_RECIPESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecipeStep = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RecipeStep { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecipeStep"; using Fn = Fn_set_RecipeStep; };
    ::System::Void set_RecipeStep(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPAAJCGLAI_SET_RECIPESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPAAJCGLAI_SET_RECIPESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBPAAJCGLAI) == 0x8, "EBPAAJCGLAI size mismatch");
static_assert(offsetof(EBPAAJCGLAI, m_OwnerDishID_k_u_BackingField) == 0x0, "EBPAAJCGLAI.m_OwnerDishID_k_u_BackingField offset mismatch");
static_assert(offsetof(EBPAAJCGLAI, m_RecipeStep_k_u_BackingField) == 0x4, "EBPAAJCGLAI.m_RecipeStep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
