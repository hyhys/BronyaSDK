#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOHOBJGGMNP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA2500)
#define EOHOBJGGMNP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FA2470)
#define EOHOBJGGMNP_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x16FA2540)
#define EOHOBJGGMNP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x16FA25F0)
#define EOHOBJGGMNP_IECIGPPKPLH_OFFSET UNITYSDK_OFFSET(0x16FA2740)
#define EOHOBJGGMNP_JIFDPGHJHHN_OFFSET UNITYSDK_OFFSET(0x16FA2790)
#define EOHOBJGGMNP_AHMKIKJKGCJ_OFFSET UNITYSDK_OFFSET(0x16FA2E00)
#define EOHOBJGGMNP_KBPMCFICODM_OFFSET UNITYSDK_OFFSET(0x16FA2FB0)
#define EOHOBJGGMNP_HGLPBAFALHJ_OFFSET UNITYSDK_OFFSET(0x16FA30C0)
#define EOHOBJGGMNP_NKPOPPEGBPO_OFFSET UNITYSDK_OFFSET(0x16FA28A0)
#define EOHOBJGGMNP_JKKLMMGEHHE_OFFSET UNITYSDK_OFFSET(0x16FA2AC0)
#define EOHOBJGGMNP_BLFJCGIHKLO_OFFSET UNITYSDK_OFFSET(0x16FA2C10)

namespace offsets {
struct EOHOBJGGMNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKOLIICPGKK = 0x10u;
    static constexpr ::std::size_t kField_GCODFLGCMAG = 0x18u;
    static constexpr ::std::size_t kField_IMAJDDKPKIK = 0x1Cu;
    static constexpr ::std::size_t kField_OIKIFFCNCKF = 0x1Du;
    static constexpr ::std::size_t kField_DJKBKDNIMJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA2500u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FA2470u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x16FA2540u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x16FA25F0u;
    static constexpr ::std::uintptr_t kRva_IECIGPPKPLH = 0x16FA2740u;
    static constexpr ::std::uintptr_t kRva_JIFDPGHJHHN = 0x16FA2790u;
    static constexpr ::std::uintptr_t kRva_AHMKIKJKGCJ = 0x16FA2E00u;
    static constexpr ::std::uintptr_t kRva_KBPMCFICODM = 0x16FA2FB0u;
    static constexpr ::std::uintptr_t kRva_HGLPBAFALHJ = 0x16FA30C0u;
    static constexpr ::std::uintptr_t kRva_NKPOPPEGBPO = 0x16FA28A0u;
    static constexpr ::std::uintptr_t kRva_JKKLMMGEHHE = 0x16FA2AC0u;
    static constexpr ::std::uintptr_t kRva_BLFJCGIHKLO = 0x16FA2C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOHOBJGGMNP_TypeDefinitionIndex = 75373u;
#pragma pack(push, 1)
class EOHOBJGGMNP : public ::Il2CppObject {
public:
    ::Il2CppList<::ANJOILDLGOC*>* KKOLIICPGKK; // 0x10
    ::System::Int32 GCODFLGCMAG; // 0x18
    ::System::Boolean IMAJDDKPKIK; // 0x1C
    ::System::Boolean OIKIFFCNCKF; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 DJKBKDNIMJA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EOHOBJGGMNP* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FA2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EOHOBJGGMNP* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOHOBJGGMNP* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::ANJOILDLGOC*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x16FA2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::ANJOILDLGOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANJOILDLGOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x16FA25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIGPPKPLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIGPPKPLH { static constexpr ::std::uintptr_t rva = 0x16FA2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIGPPKPLH"; using Fn = Fn_IECIGPPKPLH; };
    ::System::Void IECIGPPKPLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_IECIGPPKPLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_IECIGPPKPLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFDPGHJHHN = ::ANJOILDLGOC* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIFDPGHJHHN { static constexpr ::std::uintptr_t rva = 0x16FA2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFDPGHJHHN"; using Fn = Fn_JIFDPGHJHHN; };
    ::ANJOILDLGOC* JIFDPGHJHHN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_JIFDPGHJHHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANJOILDLGOC* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_JIFDPGHJHHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMKIKJKGCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHMKIKJKGCJ { static constexpr ::std::uintptr_t rva = 0x16FA2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMKIKJKGCJ"; using Fn = Fn_AHMKIKJKGCJ; };
    ::System::Void AHMKIKJKGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_AHMKIKJKGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_AHMKIKJKGCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBPMCFICODM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBPMCFICODM { static constexpr ::std::uintptr_t rva = 0x16FA2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPMCFICODM"; using Fn = Fn_KBPMCFICODM; };
    ::System::Void KBPMCFICODM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_KBPMCFICODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_KBPMCFICODM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGLPBAFALHJ = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HGLPBAFALHJ { static constexpr ::std::uintptr_t rva = 0x16FA30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGLPBAFALHJ"; using Fn = Fn_HGLPBAFALHJ; };
    ::System::Int32 HGLPBAFALHJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_HGLPBAFALHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_HGLPBAFALHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPOPPEGBPO = ::ANJOILDLGOC* (*)(void*, const ::MethodInfo*);
    struct Hook_NKPOPPEGBPO { static constexpr ::std::uintptr_t rva = 0x16FA28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPOPPEGBPO"; using Fn = Fn_NKPOPPEGBPO; };
    ::ANJOILDLGOC* NKPOPPEGBPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_NKPOPPEGBPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANJOILDLGOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_NKPOPPEGBPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKKLMMGEHHE = ::ANJOILDLGOC* (*)(void*, const ::MethodInfo*);
    struct Hook_JKKLMMGEHHE { static constexpr ::std::uintptr_t rva = 0x16FA2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKLMMGEHHE"; using Fn = Fn_JKKLMMGEHHE; };
    ::ANJOILDLGOC* JKKLMMGEHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_JKKLMMGEHHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANJOILDLGOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_JKKLMMGEHHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLFJCGIHKLO = ::ANJOILDLGOC* (*)(void*, const ::MethodInfo*);
    struct Hook_BLFJCGIHKLO { static constexpr ::std::uintptr_t rva = 0x16FA2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFJCGIHKLO"; using Fn = Fn_BLFJCGIHKLO; };
    ::ANJOILDLGOC* BLFJCGIHKLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHOBJGGMNP_BLFJCGIHKLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANJOILDLGOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHOBJGGMNP_BLFJCGIHKLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOHOBJGGMNP) == 0x28, "EOHOBJGGMNP size mismatch");
static_assert(offsetof(EOHOBJGGMNP, KKOLIICPGKK) == 0x10, "EOHOBJGGMNP.KKOLIICPGKK offset mismatch");
static_assert(offsetof(EOHOBJGGMNP, GCODFLGCMAG) == 0x18, "EOHOBJGGMNP.GCODFLGCMAG offset mismatch");
static_assert(offsetof(EOHOBJGGMNP, IMAJDDKPKIK) == 0x1C, "EOHOBJGGMNP.IMAJDDKPKIK offset mismatch");
static_assert(offsetof(EOHOBJGGMNP, OIKIFFCNCKF) == 0x1D, "EOHOBJGGMNP.OIKIFFCNCKF offset mismatch");
static_assert(offsetof(EOHOBJGGMNP, DJKBKDNIMJA) == 0x20, "EOHOBJGGMNP.DJKBKDNIMJA offset mismatch");
UNITYSDK_DIAG_POP
