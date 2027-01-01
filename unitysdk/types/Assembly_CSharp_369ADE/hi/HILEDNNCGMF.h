#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HILEDNNCGMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58380u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x0u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x4u;
    static constexpr ::std::size_t kField_FFLDMJCEMDC = 0x8u;
    static constexpr ::std::size_t kField_BIIEFLDLGLL = 0xCu;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0x10u;
    static constexpr ::std::size_t kField_DPDNOGAGALP = 0x14u;
    static constexpr ::std::size_t kField_BBABLCHDDHD = 0x18u;
    static constexpr ::std::size_t kField_BPHEALGCHOD = 0x19u;
    static constexpr ::std::size_t kField_NKMAACKEBPH = 0x1Au;
    static constexpr ::std::size_t kField_DADAOLINGFE = 0x1Bu;
    static constexpr ::std::size_t kField_EJFALOHCHBA = 0x1Cu;
    static constexpr ::std::size_t kField_FBDFNCDMJFA = 0x1Du;
    static constexpr ::std::size_t kField_MAPDIIMFCJD = 0x1Eu;
    static constexpr ::std::size_t kField_BIDGBCELLJK = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILEDNNCGMF_TypeDefinitionIndex = 58380u;
#pragma pack(push, 1)
struct HILEDNNCGMF {
    ::System::UInt32 NJIOMOHBILM; // 0x0
    ::System::UInt32 FIMNPJLNLEE; // 0x4
    ::System::UInt32 FFLDMJCEMDC; // 0x8
    ::System::UInt32 BIIEFLDLGLL; // 0xC
    ::System::UInt32 HNEIIAGADGO; // 0x10
    ::System::UInt32 DPDNOGAGALP; // 0x14
    ::System::Boolean BBABLCHDDHD; // 0x18
    ::System::Boolean BPHEALGCHOD; // 0x19
    ::System::Boolean NKMAACKEBPH; // 0x1A
    ::System::Boolean DADAOLINGFE; // 0x1B
    ::System::Boolean EJFALOHCHBA; // 0x1C
    ::System::Boolean FBDFNCDMJFA; // 0x1D
    ::System::Boolean MAPDIIMFCJD; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::System::UInt32 BIDGBCELLJK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILEDNNCGMF) == 0x24, "HILEDNNCGMF size mismatch");
static_assert(offsetof(HILEDNNCGMF, NJIOMOHBILM) == 0x0, "HILEDNNCGMF.NJIOMOHBILM offset mismatch");
static_assert(offsetof(HILEDNNCGMF, FIMNPJLNLEE) == 0x4, "HILEDNNCGMF.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(HILEDNNCGMF, FFLDMJCEMDC) == 0x8, "HILEDNNCGMF.FFLDMJCEMDC offset mismatch");
static_assert(offsetof(HILEDNNCGMF, BIIEFLDLGLL) == 0xC, "HILEDNNCGMF.BIIEFLDLGLL offset mismatch");
static_assert(offsetof(HILEDNNCGMF, HNEIIAGADGO) == 0x10, "HILEDNNCGMF.HNEIIAGADGO offset mismatch");
static_assert(offsetof(HILEDNNCGMF, DPDNOGAGALP) == 0x14, "HILEDNNCGMF.DPDNOGAGALP offset mismatch");
static_assert(offsetof(HILEDNNCGMF, BBABLCHDDHD) == 0x18, "HILEDNNCGMF.BBABLCHDDHD offset mismatch");
static_assert(offsetof(HILEDNNCGMF, BPHEALGCHOD) == 0x19, "HILEDNNCGMF.BPHEALGCHOD offset mismatch");
static_assert(offsetof(HILEDNNCGMF, NKMAACKEBPH) == 0x1A, "HILEDNNCGMF.NKMAACKEBPH offset mismatch");
static_assert(offsetof(HILEDNNCGMF, DADAOLINGFE) == 0x1B, "HILEDNNCGMF.DADAOLINGFE offset mismatch");
static_assert(offsetof(HILEDNNCGMF, EJFALOHCHBA) == 0x1C, "HILEDNNCGMF.EJFALOHCHBA offset mismatch");
static_assert(offsetof(HILEDNNCGMF, FBDFNCDMJFA) == 0x1D, "HILEDNNCGMF.FBDFNCDMJFA offset mismatch");
static_assert(offsetof(HILEDNNCGMF, MAPDIIMFCJD) == 0x1E, "HILEDNNCGMF.MAPDIIMFCJD offset mismatch");
static_assert(offsetof(HILEDNNCGMF, BIDGBCELLJK) == 0x20, "HILEDNNCGMF.BIDGBCELLJK offset mismatch");
UNITYSDK_DIAG_POP
