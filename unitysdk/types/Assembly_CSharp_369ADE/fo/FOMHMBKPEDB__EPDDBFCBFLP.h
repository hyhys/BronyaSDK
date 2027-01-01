#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FOMHMBKPEDB__EPDDBFCBFLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61456u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x0u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x4u;
    static constexpr ::std::size_t kField_KEJDPFICNAE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMHMBKPEDB__EPDDBFCBFLP_TypeDefinitionIndex = 61456u;
#pragma pack(push, 1)
struct FOMHMBKPEDB__EPDDBFCBFLP {
    ::System::UInt32 AAGKEBFHLMC; // 0x0
    ::System::UInt32 PMIEAEGJNMJ; // 0x4
    ::System::UInt32 KEJDPFICNAE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMHMBKPEDB__EPDDBFCBFLP) == 0xC, "FOMHMBKPEDB__EPDDBFCBFLP size mismatch");
static_assert(offsetof(FOMHMBKPEDB__EPDDBFCBFLP, AAGKEBFHLMC) == 0x0, "FOMHMBKPEDB__EPDDBFCBFLP.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__EPDDBFCBFLP, PMIEAEGJNMJ) == 0x4, "FOMHMBKPEDB__EPDDBFCBFLP.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__EPDDBFCBFLP, KEJDPFICNAE) == 0x8, "FOMHMBKPEDB__EPDDBFCBFLP.KEJDPFICNAE offset mismatch");
UNITYSDK_DIAG_POP
