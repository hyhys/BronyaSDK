#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtPosOffsetCoordType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtPosOffsetCoordType : ::System::Int32 {
    Self = 0,
    ParamTarget = 1,
    World = 2,
    SelfToParamTarget = 3,
};
static_assert(sizeof(RtPosOffsetCoordType) == 0x4, "RtPosOffsetCoordType enum size mismatch");
} // namespace RPG::GameCore
