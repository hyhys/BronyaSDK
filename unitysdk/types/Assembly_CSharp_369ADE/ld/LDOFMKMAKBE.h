#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDOFMKMAKBE_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define LDOFMKMAKBE_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LDOFMKMAKBE_GET_REMAININGHP_OFFSET UNITYSDK_OFFSET(0xEE50)
#define LDOFMKMAKBE_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define LDOFMKMAKBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC624A80)

namespace offsets {
struct LDOFMKMAKBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86025u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RemainingHP_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_RemainingHP = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC624A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDOFMKMAKBE_TypeDefinitionIndex = 86025u;
#pragma pack(push, 1)
struct LDOFMKMAKBE {
    ::System::UInt32 m_EnemyID_k_u_BackingField; // 0x0
    ::System::Int32 m_RemainingHP_k_u_BackingField; // 0x4
    ::System::Int32 m_MaxHP_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOFMKMAKBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOFMKMAKBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::System::UInt32 get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOFMKMAKBE_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOFMKMAKBE_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingHP { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingHP"; using Fn = Fn_get_RemainingHP; };
    ::System::Int32 get_RemainingHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOFMKMAKBE_GET_REMAININGHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOFMKMAKBE_GET_REMAININGHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOFMKMAKBE_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOFMKMAKBE_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LDOFMKMAKBE (*)(::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC624A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LDOFMKMAKBE BPLPBPMEODA(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOFMKMAKBE_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LDOFMKMAKBE (*)(::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOFMKMAKBE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDOFMKMAKBE) == 0xC, "LDOFMKMAKBE size mismatch");
static_assert(offsetof(LDOFMKMAKBE, m_EnemyID_k_u_BackingField) == 0x0, "LDOFMKMAKBE.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(LDOFMKMAKBE, m_RemainingHP_k_u_BackingField) == 0x4, "LDOFMKMAKBE.m_RemainingHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LDOFMKMAKBE, m_MaxHP_k_u_BackingField) == 0x8, "LDOFMKMAKBE.m_MaxHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
