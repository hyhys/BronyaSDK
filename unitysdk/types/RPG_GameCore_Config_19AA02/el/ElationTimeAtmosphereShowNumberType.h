#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationTimeAtmosphereShowNumberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25761u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationTimeAtmosphereShowNumberType : ::System::Int32 {
    None = 0,
    ElationPoint = 1,
    ElationEchoPoint = 2,
};
static_assert(sizeof(ElationTimeAtmosphereShowNumberType) == 0x4, "ElationTimeAtmosphereShowNumberType enum size mismatch");
} // namespace RPG::GameCore
