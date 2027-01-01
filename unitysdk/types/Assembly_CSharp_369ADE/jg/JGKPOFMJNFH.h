#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"
#include "unitysdk/types/Sofa_Core_006D2D/mo/MODNDLELMFB.h"

#define JGKPOFMJNFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC09B840)
#define JGKPOFMJNFH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC09B990)
#define JGKPOFMJNFH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC09C270)
#define JGKPOFMJNFH_GET_OUTPUTERROR_OFFSET UNITYSDK_OFFSET(0xC09B830)
#define JGKPOFMJNFH_DHNLIFDNCEL_OFFSET UNITYSDK_OFFSET(0xC09B9C0)
#define JGKPOFMJNFH_DHNLIFDNCEL_OFFSET_2 UNITYSDK_OFFSET(0xC09BC90)
#define JGKPOFMJNFH_HNOJOIMIONJ_OFFSET UNITYSDK_OFFSET(0xC09BCF0)
#define JGKPOFMJNFH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC09BD40)
#define JGKPOFMJNFH_NDGCCGPGFFP_OFFSET UNITYSDK_OFFSET(0xC09BE60)
#define JGKPOFMJNFH_BJDJIEMGMMC_OFFSET UNITYSDK_OFFSET(0xC09C130)
#define JGKPOFMJNFH_LHJFLCCOENK_OFFSET UNITYSDK_OFFSET(0xC09BA20)

namespace offsets {
struct JGKPOFMJNFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52139u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIFHOANANEM = 0x10u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0x18u;
    static constexpr ::std::size_t kField_ACOIGHKEHCK = 0x20u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x28u;
    static constexpr ::std::size_t kField_FPIGADFENPB = 0x30u;
    static constexpr ::std::size_t kField_LIDLDCBLJLF = 0x38u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x40u;
    static constexpr ::std::size_t kField_m_OutputError_k_u_BackingField = 0x44u;
    static constexpr ::std::uint32_t kStatic_IPOCEHFFLME = 0x78C00u;
    static constexpr ::std::uint32_t kStatic_CADAMKAADDK = 0x78C08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09B840u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC09B990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC09C270u;
    static constexpr ::std::uintptr_t kRva_get_OutputError = 0xC09B830u;
    static constexpr ::std::uintptr_t kRva_DHNLIFDNCEL = 0xC09B9C0u;
    static constexpr int kSlot_DHNLIFDNCEL = 5;
    static constexpr ::std::uintptr_t kRva_DHNLIFDNCEL_2 = 0xC09BC90u;
    static constexpr int kSlot_DHNLIFDNCEL_2 = 6;
    static constexpr ::std::uintptr_t kRva_HNOJOIMIONJ = 0xC09BCF0u;
    static constexpr int kSlot_HNOJOIMIONJ = 7;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC09BD40u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_NDGCCGPGFFP = 0xC09BE60u;
    static constexpr ::std::uintptr_t kRva_BJDJIEMGMMC = 0xC09C130u;
    static constexpr ::std::uintptr_t kRva_LHJFLCCOENK = 0xC09BA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGKPOFMJNFH_TypeDefinitionIndex = 52139u;
#pragma pack(push, 1)
class JGKPOFMJNFH : public ::Il2CppObject {
public:
    using JHHGPKDOKGB = ::JGKPOFMJNFH__JHHGPKDOKGB;
    using u_u_c = ::JGKPOFMJNFH__u_u_c;
    ::System::String* PIFHOANANEM; // 0x10
    ::KFKJOKAFONO* FPAHLFBBNMK; // 0x18
    ::Il2CppObject* ACOIGHKEHCK; // 0x20
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x28
    ::UnityEngine::Object* FPIGADFENPB; // 0x30
    ::Il2CppObject* LIDLDCBLJLF; // 0x38
    ::MODNDLELMFB NOHNKAIALPJ; // 0x40
    ::System::Boolean m_OutputError_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_IPOCEHFFLME() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGKPOFMJNFH_TypeDefinitionIndex, 0x78C00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CADAMKAADDK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGKPOFMJNFH_TypeDefinitionIndex, 0x78C08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::KFKJOKAFONO*, ::UnityEngine::Object*, ::System::Boolean, ::OEIKFPLBOMH*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KFKJOKAFONO* a1, ::UnityEngine::Object* a2, ::System::Boolean a3, ::OEIKFPLBOMH* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFKJOKAFONO*, ::UnityEngine::Object*, ::System::Boolean, ::OEIKFPLBOMH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KFKJOKAFONO*, ::System::Boolean, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC09B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KFKJOKAFONO* a1, ::System::Boolean a2, ::OEIKFPLBOMH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFKJOKAFONO*, ::System::Boolean, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC09C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OutputError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputError { static constexpr ::std::uintptr_t rva = 0xC09B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputError"; using Fn = Fn_get_OutputError; };
    ::System::Boolean get_OutputError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_GET_OUTPUTERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_GET_OUTPUTERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHNLIFDNCEL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHNLIFDNCEL { static constexpr ::std::uintptr_t rva = 0xC09B9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHNLIFDNCEL"; using Fn = Fn_DHNLIFDNCEL; };
    ::System::Void DHNLIFDNCEL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_DHNLIFDNCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_DHNLIFDNCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DHNLIFDNCEL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DHNLIFDNCEL_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHNLIFDNCEL_2 { static constexpr ::std::uintptr_t rva = 0xC09BC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DHNLIFDNCEL"; using Fn = Fn_DHNLIFDNCEL_2; };
    ::System::Void DHNLIFDNCEL_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_DHNLIFDNCEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_DHNLIFDNCEL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DHNLIFDNCEL_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HNOJOIMIONJ = ::System::Void (*)(void*, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_HNOJOIMIONJ { static constexpr ::std::uintptr_t rva = 0xC09BCF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HNOJOIMIONJ"; using Fn = Fn_HNOJOIMIONJ; };
    ::System::Void HNOJOIMIONJ(::MODNDLELMFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_HNOJOIMIONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_HNOJOIMIONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HNOJOIMIONJ(::MODNDLELMFB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC09BD40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::FKEJHCJGFJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::FKEJHCJGFJL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NDGCCGPGFFP = ::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*);
    struct Hook_NDGCCGPGFFP { static constexpr ::std::uintptr_t rva = 0xC09BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGCCGPGFFP"; using Fn = Fn_NDGCCGPGFFP; };
    ::System::Void NDGCCGPGFFP(::FKEJHCJGFJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_NDGCCGPGFFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_NDGCCGPGFFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJDJIEMGMMC = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BJDJIEMGMMC { static constexpr ::std::uintptr_t rva = 0xC09C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJDJIEMGMMC"; using Fn = Fn_BJDJIEMGMMC; };
    ::System::Void BJDJIEMGMMC(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_BJDJIEMGMMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_BJDJIEMGMMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHJFLCCOENK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHJFLCCOENK { static constexpr ::std::uintptr_t rva = 0xC09BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJFLCCOENK"; using Fn = Fn_LHJFLCCOENK; };
    ::System::Boolean LHJFLCCOENK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_LHJFLCCOENK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_LHJFLCCOENK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGKPOFMJNFH) == 0x48, "JGKPOFMJNFH size mismatch");
static_assert(offsetof(JGKPOFMJNFH, PIFHOANANEM) == 0x10, "JGKPOFMJNFH.PIFHOANANEM offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, FPAHLFBBNMK) == 0x18, "JGKPOFMJNFH.FPAHLFBBNMK offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, ACOIGHKEHCK) == 0x20, "JGKPOFMJNFH.ACOIGHKEHCK offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, JKCNFDEAMDJ) == 0x28, "JGKPOFMJNFH.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, FPIGADFENPB) == 0x30, "JGKPOFMJNFH.FPIGADFENPB offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, LIDLDCBLJLF) == 0x38, "JGKPOFMJNFH.LIDLDCBLJLF offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, NOHNKAIALPJ) == 0x40, "JGKPOFMJNFH.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(JGKPOFMJNFH, m_OutputError_k_u_BackingField) == 0x44, "JGKPOFMJNFH.m_OutputError_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
