#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinServantType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinServantType : ::System::Int32 {
    None = 0,
    Saber = 1,
    Archer = 2,
    Trailblazer = 3,
    Gilgamesh = 4,
};
static_assert(sizeof(FateRinServantType) == 0x4, "FateRinServantType enum size mismatch");
} // namespace RPG::GameCore
