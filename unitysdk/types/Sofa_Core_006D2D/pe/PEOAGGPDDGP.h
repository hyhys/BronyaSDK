#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEOAGGPDDGP_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF11B0)
#define PEOAGGPDDGP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PEOAGGPDDGP_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct PEOAGGPDDGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Component_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF11B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Component = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEOAGGPDDGP_TypeDefinitionIndex = 46009u;
#pragma pack(push, 1)
struct PEOAGGPDDGP {
    ::System::String* m_Name_k_u_BackingField; // 0x0
    ::UnityEngine::Object* m_Component_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOAGGPDDGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOAGGPDDGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOAGGPDDGP_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOAGGPDDGP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Component = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Component { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Component"; using Fn = Fn_get_Component; };
    ::UnityEngine::Object* get_Component(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOAGGPDDGP_GET_COMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOAGGPDDGP_GET_COMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEOAGGPDDGP) == 0x10, "PEOAGGPDDGP size mismatch");
static_assert(offsetof(PEOAGGPDDGP, m_Name_k_u_BackingField) == 0x0, "PEOAGGPDDGP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PEOAGGPDDGP, m_Component_k_u_BackingField) == 0x8, "PEOAGGPDDGP.m_Component_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
