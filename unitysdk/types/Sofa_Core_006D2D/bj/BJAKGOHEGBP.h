#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fi/FIEBGAGBELM.h"

#define BJAKGOHEGBP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DED7A0)
#define BJAKGOHEGBP_GET_CONTRACTS_OFFSET UNITYSDK_OFFSET(0x20DED780)
#define BJAKGOHEGBP_GET_CONCRETE_OFFSET UNITYSDK_OFFSET(0x20DED790)

namespace offsets {
struct BJAKGOHEGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46179u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKCLBBFDEEI = 0x10u;
    static constexpr ::std::size_t kField_m_Concrete_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FNLHLLELBPA = 0x20u;
    static constexpr ::std::size_t kField_BEOPHFOAECG = 0x38u;
    static constexpr ::std::size_t kField_m_Contracts_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_AFCLHADDBKA = 0x48u;
    static constexpr ::std::size_t kField_LCNMMBEHLNH = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DED7A0u;
    static constexpr ::std::uintptr_t kRva_get_Contracts = 0x20DED780u;
    static constexpr ::std::uintptr_t kRva_get_Concrete = 0x20DED790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJAKGOHEGBP_TypeDefinitionIndex = 46179u;
#pragma pack(push, 1)
class BJAKGOHEGBP : public ::Il2CppObject {
public:
    ::LBJLBMOOJGM* NKCLBBFDEEI; // 0x10
    ::ECIAICDLAHO* m_Concrete_k_u_BackingField; // 0x18
    ::FIEBGAGBELM FNLHLLELBPA; // 0x20
    ::FFDGKLEJGNI* BEOPHFOAECG; // 0x38
    ::Il2CppObject* m_Contracts_k_u_BackingField; // 0x40
    ::Il2CppObject* AFCLHADDBKA; // 0x48
    ::System::Boolean LCNMMBEHLNH; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DED7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJAKGOHEGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJAKGOHEGBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Contracts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Contracts { static constexpr ::std::uintptr_t rva = 0x20DED780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Contracts"; using Fn = Fn_get_Contracts; };
    ::Il2CppObject* get_Contracts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJAKGOHEGBP_GET_CONTRACTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJAKGOHEGBP_GET_CONTRACTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Concrete = ::ECIAICDLAHO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Concrete { static constexpr ::std::uintptr_t rva = 0x20DED790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Concrete"; using Fn = Fn_get_Concrete; };
    ::ECIAICDLAHO* get_Concrete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJAKGOHEGBP_GET_CONCRETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECIAICDLAHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJAKGOHEGBP_GET_CONCRETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJAKGOHEGBP) == 0x58, "BJAKGOHEGBP size mismatch");
static_assert(offsetof(BJAKGOHEGBP, NKCLBBFDEEI) == 0x10, "BJAKGOHEGBP.NKCLBBFDEEI offset mismatch");
static_assert(offsetof(BJAKGOHEGBP, m_Concrete_k_u_BackingField) == 0x18, "BJAKGOHEGBP.m_Concrete_k_u_BackingField offset mismatch");
static_assert(offsetof(BJAKGOHEGBP, FNLHLLELBPA) == 0x20, "BJAKGOHEGBP.FNLHLLELBPA offset mismatch");
static_assert(offsetof(BJAKGOHEGBP, BEOPHFOAECG) == 0x38, "BJAKGOHEGBP.BEOPHFOAECG offset mismatch");
static_assert(offsetof(BJAKGOHEGBP, m_Contracts_k_u_BackingField) == 0x40, "BJAKGOHEGBP.m_Contracts_k_u_BackingField offset mismatch");
static_assert(offsetof(BJAKGOHEGBP, AFCLHADDBKA) == 0x48, "BJAKGOHEGBP.AFCLHADDBKA offset mismatch");
static_assert(offsetof(BJAKGOHEGBP, LCNMMBEHLNH) == 0x50, "BJAKGOHEGBP.LCNMMBEHLNH offset mismatch");
UNITYSDK_DIAG_POP
