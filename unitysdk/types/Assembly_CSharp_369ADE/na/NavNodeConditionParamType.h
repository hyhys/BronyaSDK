#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct NavNodeConditionParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77991u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavNodeConditionParamType : ::System::Int32 {
    None = 0,
    GroupID = 1,
};
static_assert(sizeof(NavNodeConditionParamType) == 0x4, "NavNodeConditionParamType enum size mismatch");
} // namespace RPG::Client::NavMap
