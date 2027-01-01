#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define APKEHKECEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE8040)
#define APKEHKECEMJ_GET_EXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x20DE8060)
#define APKEHKECEMJ_CJKNEDCPIBG_OFFSET UNITYSDK_OFFSET(0x20DE8080)
#define APKEHKECEMJ_MMIDLHBCKJD_OFFSET UNITYSDK_OFFSET(0x20DE8280)
#define APKEHKECEMJ_DAAEHAEHGCA_OFFSET UNITYSDK_OFFSET(0x20DE8300)
#define APKEHKECEMJ_PEMOEMHMHCA_OFFSET UNITYSDK_OFFSET(0x20DE83B0)
#define APKEHKECEMJ_AMLOOAGFONH_OFFSET UNITYSDK_OFFSET(0x20DE8440)
#define APKEHKECEMJ_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0x20DE84F0)
#define APKEHKECEMJ_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20DE8530)

namespace offsets {
struct APKEHKECEMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45915u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExecutionContext_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE8040u;
    static constexpr ::std::uintptr_t kRva_get_ExecutionContext = 0x20DE8060u;
    static constexpr ::std::uintptr_t kRva_CJKNEDCPIBG = 0x20DE8080u;
    static constexpr ::std::uintptr_t kRva_MMIDLHBCKJD = 0x20DE8280u;
    static constexpr ::std::uintptr_t kRva_DAAEHAEHGCA = 0x20DE8300u;
    static constexpr ::std::uintptr_t kRva_PEMOEMHMHCA = 0x20DE83B0u;
    static constexpr ::std::uintptr_t kRva_AMLOOAGFONH = 0x20DE8440u;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0x20DE84F0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20DE8530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APKEHKECEMJ_TypeDefinitionIndex = 45915u;
#pragma pack(push, 1)
class APKEHKECEMJ : public ::Il2CppObject {
public:
    ::BDLLMBMMMJG m_ExecutionContext_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDLLMBMMMJG, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDLLMBMMMJG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDLLMBMMMJG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExecutionContext = ::BDLLMBMMMJG (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutionContext { static constexpr ::std::uintptr_t rva = 0x20DE8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutionContext"; using Fn = Fn_get_ExecutionContext; };
    ::BDLLMBMMMJG get_ExecutionContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_GET_EXECUTIONCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BDLLMBMMMJG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_GET_EXECUTIONCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJKNEDCPIBG = ::OMJJEHEKIAF* (*)(void*, const ::MethodInfo*);
    struct Hook_CJKNEDCPIBG { static constexpr ::std::uintptr_t rva = 0x20DE8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJKNEDCPIBG"; using Fn = Fn_CJKNEDCPIBG; };
    ::OMJJEHEKIAF* CJKNEDCPIBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_CJKNEDCPIBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMJJEHEKIAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_CJKNEDCPIBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMIDLHBCKJD = ::EFIPIADGOOL* (*)(void*, const ::MethodInfo*);
    struct Hook_MMIDLHBCKJD { static constexpr ::std::uintptr_t rva = 0x20DE8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIDLHBCKJD"; using Fn = Fn_MMIDLHBCKJD; };
    ::EFIPIADGOOL* MMIDLHBCKJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_MMIDLHBCKJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFIPIADGOOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_MMIDLHBCKJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAAEHAEHGCA = ::PCBOLBDCNMI* (*)(void*, const ::MethodInfo*);
    struct Hook_DAAEHAEHGCA { static constexpr ::std::uintptr_t rva = 0x20DE8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAEHAEHGCA"; using Fn = Fn_DAAEHAEHGCA; };
    ::PCBOLBDCNMI* DAAEHAEHGCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_DAAEHAEHGCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCBOLBDCNMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_DAAEHAEHGCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEMOEMHMHCA = ::OEIKFPLBOMH* (*)(void*, const ::MethodInfo*);
    struct Hook_PEMOEMHMHCA { static constexpr ::std::uintptr_t rva = 0x20DE83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMOEMHMHCA"; using Fn = Fn_PEMOEMHMHCA; };
    ::OEIKFPLBOMH* PEMOEMHMHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_PEMOEMHMHCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEIKFPLBOMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_PEMOEMHMHCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMLOOAGFONH = ::KOBADEHAFCH* (*)(void*, const ::MethodInfo*);
    struct Hook_AMLOOAGFONH { static constexpr ::std::uintptr_t rva = 0x20DE8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLOOAGFONH"; using Fn = Fn_AMLOOAGFONH; };
    ::KOBADEHAFCH* AMLOOAGFONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_AMLOOAGFONH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOBADEHAFCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_AMLOOAGFONH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEFPFNBOAPL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0x20DE84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::Il2CppObject* CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_CEFPFNBOAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::JJNNBBAINJI*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20DE8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::JJNNBBAINJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKEHKECEMJ_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::JJNNBBAINJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKEHKECEMJ_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APKEHKECEMJ) == 0x38, "APKEHKECEMJ size mismatch");
static_assert(offsetof(APKEHKECEMJ, m_ExecutionContext_k_u_BackingField) == 0x10, "APKEHKECEMJ.m_ExecutionContext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
