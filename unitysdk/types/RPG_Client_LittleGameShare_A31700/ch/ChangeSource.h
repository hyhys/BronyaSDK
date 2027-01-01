#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct ChangeSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChangeSource : ::System::Int32 {
    Normal = 0,
    ReachHeightline = 1,
};
static_assert(sizeof(ChangeSource) == 0x4, "ChangeSource enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
