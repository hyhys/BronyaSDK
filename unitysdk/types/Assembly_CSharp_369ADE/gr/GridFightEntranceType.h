#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightEntranceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEntranceType : ::System::Int32 {
    Legacy = 0,
    Latest = 1,
};
static_assert(sizeof(GridFightEntranceType) == 0x4, "GridFightEntranceType enum size mismatch");
} // namespace RPG::Client
