#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceBuffStackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19148u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceBuffStackType : ::System::Int32 {
    None = 0,
    DelayTime = 1,
    Replace = 2,
};
static_assert(sizeof(CakeRaceBuffStackType) == 0x4, "CakeRaceBuffStackType enum size mismatch");
} // namespace RPG::GameCore
