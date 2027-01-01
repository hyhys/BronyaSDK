#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONLHJAEPLBB_CTOR_OFFSET UNITYSDK_OFFSET(0x30060)
#define ONLHJAEPLBB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x30070)
#define ONLHJAEPLBB_BBNEHDGPGGH_OFFSET UNITYSDK_OFFSET(0x300C0)
#define ONLHJAEPLBB_ECLMCGJODNC_OFFSET UNITYSDK_OFFSET(0x30120)
#define ONLHJAEPLBB_COIEGKLDGEB_OFFSET UNITYSDK_OFFSET(0x30180)
#define ONLHJAEPLBB_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define ONLHJAEPLBB_SET_ID_OFFSET UNITYSDK_OFFSET(0xB540)

namespace offsets {
struct ONLHJAEPLBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_DMFLAOLAGIL = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30060u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x30070u;
    static constexpr ::std::uintptr_t kRva_BBNEHDGPGGH = 0x300C0u;
    static constexpr ::std::uintptr_t kRva_ECLMCGJODNC = 0x30120u;
    static constexpr ::std::uintptr_t kRva_COIEGKLDGEB = 0x30180u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xB540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONLHJAEPLBB_TypeDefinitionIndex = 58276u;
#pragma pack(push, 1)
struct ONLHJAEPLBB {
    ::System::UInt32 m_ID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::JHMBGNKOIJH* DMFLAOLAGIL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JHMBGNKOIJH*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JHMBGNKOIJH* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHMBGNKOIJH*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x30070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNEHDGPGGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBNEHDGPGGH { static constexpr ::std::uintptr_t rva = 0x300C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNEHDGPGGH"; using Fn = Fn_BBNEHDGPGGH; };
    ::System::Boolean BBNEHDGPGGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_BBNEHDGPGGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_BBNEHDGPGGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECLMCGJODNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECLMCGJODNC { static constexpr ::std::uintptr_t rva = 0x30120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLMCGJODNC"; using Fn = Fn_ECLMCGJODNC; };
    ::System::Boolean ECLMCGJODNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_ECLMCGJODNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_ECLMCGJODNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COIEGKLDGEB = ::CEBMNLPNKFL* (*)(void*, const ::MethodInfo*);
    struct Hook_COIEGKLDGEB { static constexpr ::std::uintptr_t rva = 0x30180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIEGKLDGEB"; using Fn = Fn_COIEGKLDGEB; };
    ::CEBMNLPNKFL* COIEGKLDGEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_COIEGKLDGEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEBMNLPNKFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_COIEGKLDGEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJAEPLBB_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJAEPLBB_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONLHJAEPLBB) == 0x10, "ONLHJAEPLBB size mismatch");
static_assert(offsetof(ONLHJAEPLBB, m_ID_k_u_BackingField) == 0x0, "ONLHJAEPLBB.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ONLHJAEPLBB, DMFLAOLAGIL) == 0x8, "ONLHJAEPLBB.DMFLAOLAGIL offset mismatch");
UNITYSDK_DIAG_POP
