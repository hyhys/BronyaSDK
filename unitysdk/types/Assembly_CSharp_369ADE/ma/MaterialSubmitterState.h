#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialSubmitterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64379u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialSubmitterState : ::System::Int32 {
    Closed = 0,
    Hidden = 1,
    Shown = 2,
    Started = 3,
    Unlocked = 4,
    Submitted = 5,
    Finished = 6,
};
static_assert(sizeof(MaterialSubmitterState) == 0x4, "MaterialSubmitterState enum size mismatch");
} // namespace RPG::Client
