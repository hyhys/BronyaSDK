#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSession__u_u_c_u_DisplayClass111_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84044u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level = 0x0u;
    static constexpr ::std::size_t kField_equipID = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSession__u_u_c_u_DisplayClass111_0_TypeDefinitionIndex = 84044u;
#pragma pack(push, 1)
struct PixAirGameSession__u_u_c_u_DisplayClass111_0 {
    ::System::UInt32 level; // 0x0
    ::System::UInt32 equipID; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSession__u_u_c_u_DisplayClass111_0) == 0x8, "PixAirGameSession__u_u_c_u_DisplayClass111_0 size mismatch");
static_assert(offsetof(PixAirGameSession__u_u_c_u_DisplayClass111_0, level) == 0x0, "PixAirGameSession__u_u_c_u_DisplayClass111_0.level offset mismatch");
static_assert(offsetof(PixAirGameSession__u_u_c_u_DisplayClass111_0, equipID) == 0x4, "PixAirGameSession__u_u_c_u_DisplayClass111_0.equipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
