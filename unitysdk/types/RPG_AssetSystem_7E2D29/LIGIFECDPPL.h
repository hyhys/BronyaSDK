#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

namespace offsets {
struct LIGIFECDPPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43078u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x0u;
    static constexpr ::std::size_t kField_AJGGDNKEOAF = 0x10u;
    static constexpr ::std::size_t kField_EEBBDOKAKOM = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIGIFECDPPL_TypeDefinitionIndex = 43078u;
#pragma pack(push, 1)
struct LIGIFECDPPL {
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x0
    ::System::Int32 AJGGDNKEOAF; // 0x10
    ::System::UInt32 EEBBDOKAKOM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIGIFECDPPL) == 0x18, "LIGIFECDPPL size mismatch");
static_assert(offsetof(LIGIFECDPPL, HHPFNGFAJIA) == 0x0, "LIGIFECDPPL.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(LIGIFECDPPL, AJGGDNKEOAF) == 0x10, "LIGIFECDPPL.AJGGDNKEOAF offset mismatch");
static_assert(offsetof(LIGIFECDPPL, EEBBDOKAKOM) == 0x14, "LIGIFECDPPL.EEBBDOKAKOM offset mismatch");
UNITYSDK_DIAG_POP
