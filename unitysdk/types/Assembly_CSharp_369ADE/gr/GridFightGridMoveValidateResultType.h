#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGridMoveValidateResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGridMoveValidateResultType : ::System::Int32 {
    Default = 0,
    FullBoard = 1,
};
static_assert(sizeof(GridFightGridMoveValidateResultType) == 0x4, "GridFightGridMoveValidateResultType enum size mismatch");
} // namespace RPG::Client
