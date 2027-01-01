#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MHDBCOLPEDF__IOAHMCFEKIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62197u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHILFLPNJPH = 0x0u;
    static constexpr ::std::size_t kField_FAFKIKFEMAO = 0x1u;
    static constexpr ::std::size_t kField_OOLDFEFIGHJ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHDBCOLPEDF__IOAHMCFEKIE_TypeDefinitionIndex = 62197u;
#pragma pack(push, 1)
struct MHDBCOLPEDF__IOAHMCFEKIE {
    ::System::Boolean NHILFLPNJPH; // 0x0
    ::System::Boolean FAFKIKFEMAO; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 OOLDFEFIGHJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHDBCOLPEDF__IOAHMCFEKIE) == 0x8, "MHDBCOLPEDF__IOAHMCFEKIE size mismatch");
static_assert(offsetof(MHDBCOLPEDF__IOAHMCFEKIE, NHILFLPNJPH) == 0x0, "MHDBCOLPEDF__IOAHMCFEKIE.NHILFLPNJPH offset mismatch");
static_assert(offsetof(MHDBCOLPEDF__IOAHMCFEKIE, FAFKIKFEMAO) == 0x1, "MHDBCOLPEDF__IOAHMCFEKIE.FAFKIKFEMAO offset mismatch");
static_assert(offsetof(MHDBCOLPEDF__IOAHMCFEKIE, OOLDFEFIGHJ) == 0x4, "MHDBCOLPEDF__IOAHMCFEKIE.OOLDFEFIGHJ offset mismatch");
UNITYSDK_DIAG_POP
