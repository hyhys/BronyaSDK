#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOIFBABMIGP.h"

#define GKCNCLIOFDA_JONALLLMDPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x307B390)
#define GKCNCLIOFDA_JONALLLMDPJ_GET_ROLENAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GKCNCLIOFDA_JONALLLMDPJ_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x1F670)

namespace offsets {
struct GKCNCLIOFDA__JONALLLMDPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55814u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleName_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Member_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307B390u;
    static constexpr ::std::uintptr_t kRva_get_RoleName = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0x1F670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__JONALLLMDPJ_TypeDefinitionIndex = 55814u;
#pragma pack(push, 1)
struct GKCNCLIOFDA__JONALLLMDPJ {
    ::System::String* m_RoleName_k_u_BackingField; // 0x0
    ::OOIFBABMIGP m_Member_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::OOIFBABMIGP, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::OOIFBABMIGP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_JONALLLMDPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::OOIFBABMIGP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_JONALLLMDPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RoleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleName { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleName"; using Fn = Fn_get_RoleName; };
    ::System::String* get_RoleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_JONALLLMDPJ_GET_ROLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_JONALLLMDPJ_GET_ROLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Member = ::OOIFBABMIGP (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0x1F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::OOIFBABMIGP get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_JONALLLMDPJ_GET_MEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOIFBABMIGP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_JONALLLMDPJ_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__JONALLLMDPJ) == 0x20, "GKCNCLIOFDA__JONALLLMDPJ size mismatch");
static_assert(offsetof(GKCNCLIOFDA__JONALLLMDPJ, m_RoleName_k_u_BackingField) == 0x0, "GKCNCLIOFDA__JONALLLMDPJ.m_RoleName_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__JONALLLMDPJ, m_Member_k_u_BackingField) == 0x8, "GKCNCLIOFDA__JONALLLMDPJ.m_Member_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
