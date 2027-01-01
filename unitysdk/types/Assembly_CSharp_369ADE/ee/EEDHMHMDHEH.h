#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"

#define EEDHMHMDHEH_CTOR_OFFSET UNITYSDK_OFFSET(0x2E25300)
#define EEDHMHMDHEH_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define EEDHMHMDHEH_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1F670)

namespace offsets {
struct EEDHMHMDHEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82613u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2E25300u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0x1F670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEDHMHMDHEH_TypeDefinitionIndex = 82613u;
#pragma pack(push, 1)
struct EEDHMHMDHEH {
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::DAPPLLICPIN m_Identity_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::DAPPLLICPIN, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2E25300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::DAPPLLICPIN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDHMHMDHEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::DAPPLLICPIN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDHMHMDHEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDHMHMDHEH_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDHMHMDHEH_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identity = ::DAPPLLICPIN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0x1F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::DAPPLLICPIN get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDHMHMDHEH_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DAPPLLICPIN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDHMHMDHEH_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEDHMHMDHEH) == 0x20, "EEDHMHMDHEH size mismatch");
static_assert(offsetof(EEDHMHMDHEH, m_RuntimeID_k_u_BackingField) == 0x0, "EEDHMHMDHEH.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(EEDHMHMDHEH, m_Identity_k_u_BackingField) == 0x8, "EEDHMHMDHEH.m_Identity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
