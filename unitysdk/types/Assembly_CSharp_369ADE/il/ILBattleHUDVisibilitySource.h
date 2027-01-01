#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ILBattleHUDVisibilitySource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74945u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ILBattleHUDVisibilitySource : ::System::Int32 {
    EntityVisible = 0,
    UITask = 1,
};
static_assert(sizeof(ILBattleHUDVisibilitySource) == 0x4, "ILBattleHUDVisibilitySource enum size mismatch");
} // namespace RPG::Client
