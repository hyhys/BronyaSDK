#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTalentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68206u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTalentType : ::System::Int32 {
    Permanent = 0,
    Season = 1,
};
static_assert(sizeof(GridFightTalentType) == 0x4, "GridFightTalentType enum size mismatch");
} // namespace RPG::Client
