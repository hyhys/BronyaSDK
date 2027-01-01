#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParamRoundingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParamRoundingType : ::System::Int32 {
    Unknown = 0,
    Floor = 1,
    Ceil = 2,
    Round = 3,
};
static_assert(sizeof(ParamRoundingType) == 0x4, "ParamRoundingType enum size mismatch");
} // namespace RPG::GameCore
