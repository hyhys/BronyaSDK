#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKBGABPKKPH_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define GKBGABPKKPH_GET_CHARACTERCONFIGID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GKBGABPKKPH_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GKBGABPKKPH_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct GKBGABPKKPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86670u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharacterConfigID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_CharacterConfigID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKBGABPKKPH_TypeDefinitionIndex = 86670u;
#pragma pack(push, 1)
struct GKBGABPKKPH {
    ::System::UInt32 m_CharacterConfigID_k_u_BackingField; // 0x0
    ::System::UInt32 m_MaxHP_k_u_BackingField; // 0x4
    ::System::Int32 m_CurrentHP_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBGABPKKPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBGABPKKPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CharacterConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterConfigID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterConfigID"; using Fn = Fn_get_CharacterConfigID; };
    ::System::UInt32 get_CharacterConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBGABPKKPH_GET_CHARACTERCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBGABPKKPH_GET_CHARACTERCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBGABPKKPH_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBGABPKKPH_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBGABPKKPH_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBGABPKKPH_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKBGABPKKPH) == 0xC, "GKBGABPKKPH size mismatch");
static_assert(offsetof(GKBGABPKKPH, m_CharacterConfigID_k_u_BackingField) == 0x0, "GKBGABPKKPH.m_CharacterConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(GKBGABPKKPH, m_MaxHP_k_u_BackingField) == 0x4, "GKBGABPKKPH.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(GKBGABPKKPH, m_CurrentHP_k_u_BackingField) == 0x8, "GKBGABPKKPH.m_CurrentHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
