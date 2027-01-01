#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MapRotation {
namespace offsets {
struct HideNpcState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HideNpcState : ::System::Int32 {
    None = 0,
    Logically = 1,
    Visually = 2,
};
static_assert(sizeof(HideNpcState) == 0x4, "HideNpcState enum size mismatch");
} // namespace RPG::Client::MapRotation
