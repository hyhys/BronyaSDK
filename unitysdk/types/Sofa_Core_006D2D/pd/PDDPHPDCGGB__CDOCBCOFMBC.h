#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDPHPDCGGB_CDOCBCOFMBC_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define PDDPHPDCGGB_CDOCBCOFMBC_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PDDPHPDCGGB_CDOCBCOFMBC_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct PDDPHPDCGGB__CDOCBCOFMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDPHPDCGGB__CDOCBCOFMBC_TypeDefinitionIndex = 45987u;
#pragma pack(push, 1)
struct PDDPHPDCGGB__CDOCBCOFMBC {
    ::Il2CppObject* m_Owner_k_u_BackingField; // 0x0
    ::UnityEngine::Object* m_Value_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_CDOCBCOFMBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_CDOCBCOFMBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Owner = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::Il2CppObject* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_CDOCBCOFMBC_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_CDOCBCOFMBC_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::UnityEngine::Object* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_CDOCBCOFMBC_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_CDOCBCOFMBC_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDPHPDCGGB__CDOCBCOFMBC) == 0x10, "PDDPHPDCGGB__CDOCBCOFMBC size mismatch");
static_assert(offsetof(PDDPHPDCGGB__CDOCBCOFMBC, m_Owner_k_u_BackingField) == 0x0, "PDDPHPDCGGB__CDOCBCOFMBC.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(PDDPHPDCGGB__CDOCBCOFMBC, m_Value_k_u_BackingField) == 0x8, "PDDPHPDCGGB__CDOCBCOFMBC.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
