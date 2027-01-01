#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKHKLMEBJKH_CTOR_OFFSET UNITYSDK_OFFSET(0x17255DD0)

namespace offsets {
struct FKHKLMEBJKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88352u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKGMCMHHNMD = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x18u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x1Cu;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x20u;
    static constexpr ::std::size_t kField_DLOOMDHHNGC = 0x24u;
    static constexpr ::std::size_t kField_KPAHFGEFKEB = 0x28u;
    static constexpr ::std::size_t kField_PBNOGPCPFJM = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17255DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKHKLMEBJKH_TypeDefinitionIndex = 88352u;
#pragma pack(push, 1)
class FKHKLMEBJKH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* EKGMCMHHNMD; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x18
    ::System::UInt32 GBJLLAJJEOL; // 0x1C
    ::System::UInt32 AAGKEBFHLMC; // 0x20
    ::System::UInt32 DLOOMDHHNGC; // 0x24
    ::System::Int32 KPAHFGEFKEB; // 0x28
    ::System::UInt32 PBNOGPCPFJM; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17255DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHKLMEBJKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHKLMEBJKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKHKLMEBJKH) == 0x30, "FKHKLMEBJKH size mismatch");
static_assert(offsetof(FKHKLMEBJKH, EKGMCMHHNMD) == 0x10, "FKHKLMEBJKH.EKGMCMHHNMD offset mismatch");
static_assert(offsetof(FKHKLMEBJKH, ACCJKGEKHKP) == 0x18, "FKHKLMEBJKH.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(FKHKLMEBJKH, GBJLLAJJEOL) == 0x1C, "FKHKLMEBJKH.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(FKHKLMEBJKH, AAGKEBFHLMC) == 0x20, "FKHKLMEBJKH.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(FKHKLMEBJKH, DLOOMDHHNGC) == 0x24, "FKHKLMEBJKH.DLOOMDHHNGC offset mismatch");
static_assert(offsetof(FKHKLMEBJKH, KPAHFGEFKEB) == 0x28, "FKHKLMEBJKH.KPAHFGEFKEB offset mismatch");
static_assert(offsetof(FKHKLMEBJKH, PBNOGPCPFJM) == 0x2C, "FKHKLMEBJKH.PBNOGPCPFJM offset mismatch");
UNITYSDK_DIAG_POP
