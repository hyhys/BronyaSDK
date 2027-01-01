#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct OBPLLHDAJGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60110u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNJCCHFBKPB = 0x0u;
    static constexpr ::std::size_t kField_PKICDFAEPKE = 0x8u;
    static constexpr ::std::size_t kField_GELAMLPPBKE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBPLLHDAJGK_TypeDefinitionIndex = 60110u;
#pragma pack(push, 1)
struct OBPLLHDAJGK {
    ::System::String* JNJCCHFBKPB; // 0x0
    ::System::Int32 PKICDFAEPKE; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::FixPoint GELAMLPPBKE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBPLLHDAJGK) == 0x18, "OBPLLHDAJGK size mismatch");
static_assert(offsetof(OBPLLHDAJGK, JNJCCHFBKPB) == 0x0, "OBPLLHDAJGK.JNJCCHFBKPB offset mismatch");
static_assert(offsetof(OBPLLHDAJGK, PKICDFAEPKE) == 0x8, "OBPLLHDAJGK.PKICDFAEPKE offset mismatch");
static_assert(offsetof(OBPLLHDAJGK, GELAMLPPBKE) == 0x10, "OBPLLHDAJGK.GELAMLPPBKE offset mismatch");
UNITYSDK_DIAG_POP
