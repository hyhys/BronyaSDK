#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LIFCDBLDNMD__BEJPKNHMMJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56193u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x0u;
    static constexpr ::std::size_t kField_DINBCKPJJEL = 0x8u;
    static constexpr ::std::size_t kField_PPGLDPLPDFL = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIFCDBLDNMD__BEJPKNHMMJG_TypeDefinitionIndex = 56193u;
#pragma pack(push, 1)
struct LIFCDBLDNMD__BEJPKNHMMJG {
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x0
    ::RPG::GameCore::GameEntity* DINBCKPJJEL; // 0x8
    ::HIOAMIPNLIN* PPGLDPLPDFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIFCDBLDNMD__BEJPKNHMMJG) == 0x18, "LIFCDBLDNMD__BEJPKNHMMJG size mismatch");
static_assert(offsetof(LIFCDBLDNMD__BEJPKNHMMJG, BBMMBAKDJBC) == 0x0, "LIFCDBLDNMD__BEJPKNHMMJG.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(LIFCDBLDNMD__BEJPKNHMMJG, DINBCKPJJEL) == 0x8, "LIFCDBLDNMD__BEJPKNHMMJG.DINBCKPJJEL offset mismatch");
static_assert(offsetof(LIFCDBLDNMD__BEJPKNHMMJG, PPGLDPLPDFL) == 0x10, "LIFCDBLDNMD__BEJPKNHMMJG.PPGLDPLPDFL offset mismatch");
UNITYSDK_DIAG_POP
