#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBAPNPIADL_CTOR_OFFSET UNITYSDK_OFFSET(0xC192430)
#define JNBAPNPIADL_GET_ID_OFFSET UNITYSDK_OFFSET(0xC192150)
#define JNBAPNPIADL_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC192160)
#define JNBAPNPIADL_ICKIPADBBLJ_OFFSET UNITYSDK_OFFSET(0xC1921C0)
#define JNBAPNPIADL_BNHFCCKDFCK_OFFSET UNITYSDK_OFFSET(0xC192260)
#define JNBAPNPIADL_OKHLHJFFKCN_OFFSET UNITYSDK_OFFSET(0xC192300)
#define JNBAPNPIADL_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xC1923A0)

namespace offsets {
struct JNBAPNPIADL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63961u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC192430u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC192150u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC192160u;
    static constexpr ::std::uintptr_t kRva_ICKIPADBBLJ = 0xC1921C0u;
    static constexpr ::std::uintptr_t kRva_BNHFCCKDFCK = 0xC192260u;
    static constexpr ::std::uintptr_t kRva_OKHLHJFFKCN = 0xC192300u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xC1923A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBAPNPIADL_TypeDefinitionIndex = 63961u;
#pragma pack(push, 1)
class JNBAPNPIADL : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC192430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC192150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::KMAEPFCHJIB* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC192160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::KMAEPFCHJIB* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMAEPFCHJIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICKIPADBBLJ = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_ICKIPADBBLJ { static constexpr ::std::uintptr_t rva = 0xC1921C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKIPADBBLJ"; using Fn = Fn_ICKIPADBBLJ; };
    ::Il2CppArray<::System::UInt32>* ICKIPADBBLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_ICKIPADBBLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_ICKIPADBBLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHFCCKDFCK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BNHFCCKDFCK { static constexpr ::std::uintptr_t rva = 0xC192260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHFCCKDFCK"; using Fn = Fn_BNHFCCKDFCK; };
    ::System::UInt32 BNHFCCKDFCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_BNHFCCKDFCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_BNHFCCKDFCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKHLHJFFKCN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKHLHJFFKCN { static constexpr ::std::uintptr_t rva = 0xC192300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHLHJFFKCN"; using Fn = Fn_OKHLHJFFKCN; };
    ::System::UInt32 OKHLHJFFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_OKHLHJFFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_OKHLHJFFKCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::System::UInt32, ::JNBAPNPIADL**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xC1923A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::System::UInt32 a1, ::JNBAPNPIADL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAPNPIADL_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::JNBAPNPIADL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAPNPIADL_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBAPNPIADL) == 0x18, "JNBAPNPIADL size mismatch");
static_assert(offsetof(JNBAPNPIADL, m_ID_k_u_BackingField) == 0x10, "JNBAPNPIADL.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
