#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OPKDBCOPPAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6285u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x0u;
    static constexpr ::std::size_t kField_JBKHFPHICPO = 0x4u;
    static constexpr ::std::size_t kField_ADCGGJIEJPI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPKDBCOPPAI_TypeDefinitionIndex = 6285u;
#pragma pack(push, 1)
struct OPKDBCOPPAI {
    ::System::Single GAOAMKBNDPN; // 0x0
    ::System::Int32 JBKHFPHICPO; // 0x4
    ::System::Boolean ADCGGJIEJPI; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPKDBCOPPAI) == 0xC, "OPKDBCOPPAI size mismatch");
static_assert(offsetof(OPKDBCOPPAI, GAOAMKBNDPN) == 0x0, "OPKDBCOPPAI.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(OPKDBCOPPAI, JBKHFPHICPO) == 0x4, "OPKDBCOPPAI.JBKHFPHICPO offset mismatch");
static_assert(offsetof(OPKDBCOPPAI, ADCGGJIEJPI) == 0x8, "OPKDBCOPPAI.ADCGGJIEJPI offset mismatch");
UNITYSDK_DIAG_POP
