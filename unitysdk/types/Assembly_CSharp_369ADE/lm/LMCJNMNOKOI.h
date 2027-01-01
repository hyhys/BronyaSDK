#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMCJNMNOKOI_CTOR_OFFSET UNITYSDK_OFFSET(0x221E0)
#define LMCJNMNOKOI_GET_DAMAGEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x1D00)
#define LMCJNMNOKOI_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct LMCJNMNOKOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74960u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageMultiplier_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x221E0u;
    static constexpr ::std::uintptr_t kRva_get_DamageMultiplier = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMCJNMNOKOI_TypeDefinitionIndex = 74960u;
#pragma pack(push, 1)
struct LMCJNMNOKOI {
    ::System::Single m_DamageMultiplier_k_u_BackingField; // 0x0
    ::System::Int32 m_Level_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMCJNMNOKOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMCJNMNOKOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DamageMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageMultiplier { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageMultiplier"; using Fn = Fn_get_DamageMultiplier; };
    ::System::Single get_DamageMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMCJNMNOKOI_GET_DAMAGEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMCJNMNOKOI_GET_DAMAGEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Int32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMCJNMNOKOI_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMCJNMNOKOI_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMCJNMNOKOI) == 0x8, "LMCJNMNOKOI size mismatch");
static_assert(offsetof(LMCJNMNOKOI, m_DamageMultiplier_k_u_BackingField) == 0x0, "LMCJNMNOKOI.m_DamageMultiplier_k_u_BackingField offset mismatch");
static_assert(offsetof(LMCJNMNOKOI, m_Level_k_u_BackingField) == 0x4, "LMCJNMNOKOI.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
