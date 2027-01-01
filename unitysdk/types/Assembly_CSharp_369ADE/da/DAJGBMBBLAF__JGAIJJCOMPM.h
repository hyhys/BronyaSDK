#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DAJGBMBBLAF__JGAIJJCOMPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80075u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDCPJMOKPGN = 0x0u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x4u;
    static constexpr ::std::size_t kField_HMELFPDPCFC = 0x8u;
    static constexpr ::std::size_t kField_FKEECDABJLL = 0x10u;
    static constexpr ::std::size_t kField_PMJKDMDOEDE = 0x12u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAJGBMBBLAF__JGAIJJCOMPM_TypeDefinitionIndex = 80075u;
#pragma pack(push, 1)
struct DAJGBMBBLAF__JGAIJJCOMPM {
    ::System::Boolean LDCPJMOKPGN; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 LLDCHLHNADA; // 0x4
    ::System::String* HMELFPDPCFC; // 0x8
    ::System::Boolean FKEECDABJLL; // 0x10
    ::std::uint8_t _pad_0x11[0x1];
    ::System::Int16 PMJKDMDOEDE; // 0x12
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAJGBMBBLAF__JGAIJJCOMPM) == 0x18, "DAJGBMBBLAF__JGAIJJCOMPM size mismatch");
static_assert(offsetof(DAJGBMBBLAF__JGAIJJCOMPM, LDCPJMOKPGN) == 0x0, "DAJGBMBBLAF__JGAIJJCOMPM.LDCPJMOKPGN offset mismatch");
static_assert(offsetof(DAJGBMBBLAF__JGAIJJCOMPM, LLDCHLHNADA) == 0x4, "DAJGBMBBLAF__JGAIJJCOMPM.LLDCHLHNADA offset mismatch");
static_assert(offsetof(DAJGBMBBLAF__JGAIJJCOMPM, HMELFPDPCFC) == 0x8, "DAJGBMBBLAF__JGAIJJCOMPM.HMELFPDPCFC offset mismatch");
static_assert(offsetof(DAJGBMBBLAF__JGAIJJCOMPM, FKEECDABJLL) == 0x10, "DAJGBMBBLAF__JGAIJJCOMPM.FKEECDABJLL offset mismatch");
static_assert(offsetof(DAJGBMBBLAF__JGAIJJCOMPM, PMJKDMDOEDE) == 0x12, "DAJGBMBBLAF__JGAIJJCOMPM.PMJKDMDOEDE offset mismatch");
UNITYSDK_DIAG_POP
