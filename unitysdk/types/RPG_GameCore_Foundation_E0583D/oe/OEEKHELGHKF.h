#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEEKHELGHKF_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FE2E860)
#define OEEKHELGHKF_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FE2E880)
#define OEEKHELGHKF_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FE2EA90)
#define OEEKHELGHKF_ALJJDGONFDD_OFFSET_2 UNITYSDK_OFFSET(0x1FE2EDD0)
#define OEEKHELGHKF_GIAOOPPHODF_OFFSET_2 UNITYSDK_OFFSET(0x1FE2F0B0)
#define OEEKHELGHKF_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x3EEA720)
#define OEEKHELGHKF_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x3EEA830)
#define OEEKHELGHKF_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0x3EEA870)
#define OEEKHELGHKF_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x318E9E0)
#define OEEKHELGHKF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3EEA880)

namespace offsets {
struct OEEKHELGHKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBNLPLIIDDG = 0x0u;
    static constexpr ::std::size_t kField_LEOBIJCNINA = 0x8u;
    static constexpr ::std::size_t kField_DPIHEPLDDBB = 0xCu;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FE2E860u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x1FE2E880u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0x1FE2EA90u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD_2 = 0x1FE2EDD0u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF_2 = 0x1FE2F0B0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x3EEA720u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x3EEA830u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0x3EEA870u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x318E9E0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3EEA880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEEKHELGHKF_TypeDefinitionIndex = 6464u;
#pragma pack(push, 1)
struct OEEKHELGHKF {
    ::Il2CppList<::KJFIKOKBCCA>* HBNLPLIIDDG; // 0x0
    ::System::Int32 LEOBIJCNINA; // 0x8
    ::System::Int32 DPIHEPLDDBB; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::OEEKHELGHKF, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FE2E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::OEEKHELGHKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OEEKHELGHKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x1FE2E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; };
    template <typename _SdkP1 = ::KJFIKOKBCCA>
    static ::OEEKHELGHKF ALJJDGONFDD(::OEEKHELGHKF a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEEKHELGHKF (*)(::OEEKHELGHKF, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0x1FE2EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; };
    template <typename _SdkP1 = ::KJFIKOKBCCA>
    static ::OEEKHELGHKF GIAOOPPHODF(::OEEKHELGHKF a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEEKHELGHKF (*)(::OEEKHELGHKF, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALJJDGONFDD_2 = ::OEEKHELGHKF (*)(::OEEKHELGHKF, ::System::Action*, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD_2 { static constexpr ::std::uintptr_t rva = 0x1FE2EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD_2; };
    static ::OEEKHELGHKF ALJJDGONFDD_2(::OEEKHELGHKF a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_ALJJDGONFDD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEEKHELGHKF (*)(::OEEKHELGHKF, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_ALJJDGONFDD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF_2 = ::OEEKHELGHKF (*)(::OEEKHELGHKF, ::System::Action*, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF_2 { static constexpr ::std::uintptr_t rva = 0x1FE2F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF_2; };
    static ::OEEKHELGHKF GIAOOPPHODF_2(::OEEKHELGHKF a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_GIAOOPPHODF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEEKHELGHKF (*)(::OEEKHELGHKF, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_GIAOOPPHODF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x3EEA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; };
    template <typename _SdkP0 = ::KJFIKOKBCCA>
    ::System::Void EGFCFCBHJJP(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x3EEA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; };
    template <typename _SdkP0 = ::KJFIKOKBCCA>
    ::System::Void AALCFBOGFKP(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0x3EEA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x318E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3EEA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEEKHELGHKF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEEKHELGHKF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEEKHELGHKF) == 0x10, "OEEKHELGHKF size mismatch");
static_assert(offsetof(OEEKHELGHKF, HBNLPLIIDDG) == 0x0, "OEEKHELGHKF.HBNLPLIIDDG offset mismatch");
static_assert(offsetof(OEEKHELGHKF, LEOBIJCNINA) == 0x8, "OEEKHELGHKF.LEOBIJCNINA offset mismatch");
static_assert(offsetof(OEEKHELGHKF, DPIHEPLDDBB) == 0xC, "OEEKHELGHKF.DPIHEPLDDBB offset mismatch");
UNITYSDK_DIAG_POP
