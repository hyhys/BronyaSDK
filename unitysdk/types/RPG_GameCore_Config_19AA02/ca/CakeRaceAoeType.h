#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAoeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceAoeType : ::System::Int32 {
    Normal = 0,
};
static_assert(sizeof(CakeRaceAoeType) == 0x4, "CakeRaceAoeType enum size mismatch");
} // namespace RPG::GameCore
