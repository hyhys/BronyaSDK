#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct HLCENGLFNHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60098u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDHGDKJFIEB = 0x0u;
    static constexpr ::std::size_t kField_BONOECIJPJM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLCENGLFNHJ_TypeDefinitionIndex = 60098u;
#pragma pack(push, 1)
struct HLCENGLFNHJ {
    ::RPG::GameCore::FixPoint GDHGDKJFIEB; // 0x0
    ::System::Boolean BONOECIJPJM; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLCENGLFNHJ) == 0x10, "HLCENGLFNHJ size mismatch");
static_assert(offsetof(HLCENGLFNHJ, GDHGDKJFIEB) == 0x0, "HLCENGLFNHJ.GDHGDKJFIEB offset mismatch");
static_assert(offsetof(HLCENGLFNHJ, BONOECIJPJM) == 0x8, "HLCENGLFNHJ.BONOECIJPJM offset mismatch");
UNITYSDK_DIAG_POP
