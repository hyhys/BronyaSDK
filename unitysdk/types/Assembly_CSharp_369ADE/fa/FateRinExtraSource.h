#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinExtraSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58301u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinExtraSource : ::System::Byte {
    Self = 0u,
    Attacker = 1u,
    Count = 2u,
};
static_assert(sizeof(FateRinExtraSource) == 0x1, "FateRinExtraSource enum size mismatch");
} // namespace RPG::GameCore
