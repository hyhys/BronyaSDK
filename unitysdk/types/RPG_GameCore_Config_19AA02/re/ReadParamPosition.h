#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ReadParamPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReadParamPosition : ::System::Int32 {
    First = 0,
    Second = 1,
    Third = 2,
    Fourth = 3,
    Fifth = 4,
    Sixth = 5,
};
static_assert(sizeof(ReadParamPosition) == 0x4, "ReadParamPosition enum size mismatch");
} // namespace RPG::GameCore
