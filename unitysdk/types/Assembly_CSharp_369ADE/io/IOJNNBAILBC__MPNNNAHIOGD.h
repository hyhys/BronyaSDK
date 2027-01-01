#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJNNBAILBC_MPNNNAHIOGD_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC87B0)
#define IOJNNBAILBC_MPNNNAHIOGD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEC87C0)

namespace offsets {
struct IOJNNBAILBC__MPNNNAHIOGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84237u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEPFMKDAAGB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC87B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEC87C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNNBAILBC__MPNNNAHIOGD_TypeDefinitionIndex = 84237u;
#pragma pack(push, 1)
class IOJNNBAILBC__MPNNNAHIOGD : public ::Il2CppObject {
public:
    ::BHHPHPGCODJ__ADPCHNCFIJM* CEPFMKDAAGB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BHHPHPGCODJ__ADPCHNCFIJM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BHHPHPGCODJ__ADPCHNCFIJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_MPNNNAHIOGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHHPHPGCODJ__ADPCHNCFIJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_MPNNNAHIOGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IOJNNBAILBC* (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEC87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IOJNNBAILBC* BPLPBPMEODA(::FCNLPLHOACB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_MPNNNAHIOGD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJNNBAILBC* (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_MPNNNAHIOGD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNNBAILBC__MPNNNAHIOGD) == 0x18, "IOJNNBAILBC__MPNNNAHIOGD size mismatch");
static_assert(offsetof(IOJNNBAILBC__MPNNNAHIOGD, CEPFMKDAAGB) == 0x10, "IOJNNBAILBC__MPNNNAHIOGD.CEPFMKDAAGB offset mismatch");
UNITYSDK_DIAG_POP
