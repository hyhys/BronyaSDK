#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EPropCurveMoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPropCurveMoveType : ::System::Int32 {
    Duration = 0,
    Speed = 1,
};
static_assert(sizeof(EPropCurveMoveType) == 0x4, "EPropCurveMoveType enum size mismatch");
} // namespace RPG::GameCore
