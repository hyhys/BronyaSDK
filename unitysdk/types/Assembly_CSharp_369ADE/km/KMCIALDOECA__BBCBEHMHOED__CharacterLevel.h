#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KMCIALDOECA__BBCBEHMHOED__CharacterLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KMCIALDOECA__BBCBEHMHOED__CharacterLevel : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
};
static_assert(sizeof(KMCIALDOECA__BBCBEHMHOED__CharacterLevel) == 0x4, "KMCIALDOECA__BBCBEHMHOED__CharacterLevel enum size mismatch");
