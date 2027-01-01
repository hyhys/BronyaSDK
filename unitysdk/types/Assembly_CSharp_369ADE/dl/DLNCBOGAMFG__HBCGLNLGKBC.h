#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLNCBOGAMFG_HBCGLNLGKBC_CTOR_OFFSET UNITYSDK_OFFSET(0x116905B0)
#define DLNCBOGAMFG_HBCGLNLGKBC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1168CF80)

namespace offsets {
struct DLNCBOGAMFG__HBCGLNLGKBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68917u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCKHPCLHAFD = 0x10u;
    static constexpr ::std::size_t kField_JLOOPPGEADG = 0x18u;
    static constexpr ::std::size_t kField_EHKHFECEOFK = 0x20u;
    static constexpr ::std::size_t kField_COOOMDKGODF = 0x28u;
    static constexpr ::std::size_t kField_FCFGHOHHJLE = 0x30u;
    static constexpr ::std::size_t kField_JOHBLNAKLMA = 0x34u;
    static constexpr ::std::size_t kField_IHOPKHOINBA = 0x35u;
    static constexpr ::std::size_t kField_GJPPHJMHBPF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116905B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1168CF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLNCBOGAMFG__HBCGLNLGKBC_TypeDefinitionIndex = 68917u;
#pragma pack(push, 1)
class DLNCBOGAMFG__HBCGLNLGKBC : public ::Il2CppObject {
public:
    ::Il2CppObject* OCKHPCLHAFD; // 0x10
    ::JLJPFFILKIO* JLOOPPGEADG; // 0x18
    ::Il2CppObject* EHKHFECEOFK; // 0x20
    ::HIIIBFIMIIE* COOOMDKGODF; // 0x28
    ::System::Int32 FCFGHOHHJLE; // 0x30
    ::System::Boolean JOHBLNAKLMA; // 0x34
    ::System::Boolean IHOPKHOINBA; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::UInt32 GJPPHJMHBPF; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116905B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_HBCGLNLGKBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_HBCGLNLGKBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLNCBOGAMFG__HBCGLNLGKBC* (*)(::FHEGNOPNICH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1168CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DLNCBOGAMFG__HBCGLNLGKBC* BPLPBPMEODA(::FHEGNOPNICH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_HBCGLNLGKBC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLNCBOGAMFG__HBCGLNLGKBC* (*)(::FHEGNOPNICH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_HBCGLNLGKBC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLNCBOGAMFG__HBCGLNLGKBC) == 0x40, "DLNCBOGAMFG__HBCGLNLGKBC size mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, OCKHPCLHAFD) == 0x10, "DLNCBOGAMFG__HBCGLNLGKBC.OCKHPCLHAFD offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, JLOOPPGEADG) == 0x18, "DLNCBOGAMFG__HBCGLNLGKBC.JLOOPPGEADG offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, EHKHFECEOFK) == 0x20, "DLNCBOGAMFG__HBCGLNLGKBC.EHKHFECEOFK offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, COOOMDKGODF) == 0x28, "DLNCBOGAMFG__HBCGLNLGKBC.COOOMDKGODF offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, FCFGHOHHJLE) == 0x30, "DLNCBOGAMFG__HBCGLNLGKBC.FCFGHOHHJLE offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, JOHBLNAKLMA) == 0x34, "DLNCBOGAMFG__HBCGLNLGKBC.JOHBLNAKLMA offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, IHOPKHOINBA) == 0x35, "DLNCBOGAMFG__HBCGLNLGKBC.IHOPKHOINBA offset mismatch");
static_assert(offsetof(DLNCBOGAMFG__HBCGLNLGKBC, GJPPHJMHBPF) == 0x38, "DLNCBOGAMFG__HBCGLNLGKBC.GJPPHJMHBPF offset mismatch");
UNITYSDK_DIAG_POP
