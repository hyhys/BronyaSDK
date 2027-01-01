#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleViewModeDarkInitData__TabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75338u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleViewModeDarkInitData__TabType : ::System::Int32 {
    None = 0,
    Detail = 1,
    Skill = 2,
    Story = 3,
    Guide = 4,
};
static_assert(sizeof(BattleViewModeDarkInitData__TabType) == 0x4, "BattleViewModeDarkInitData__TabType enum size mismatch");
} // namespace RPG::Client
