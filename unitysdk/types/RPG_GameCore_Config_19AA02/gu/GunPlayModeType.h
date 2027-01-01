#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GunPlayModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GunPlayModeType : ::System::Int32 {
    Normal = 0,
    EndLess = 1,
};
static_assert(sizeof(GunPlayModeType) == 0x4, "GunPlayModeType enum size mismatch");
} // namespace RPG::GameCore
