#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionKind : ::System::Int32 {
    Main = 0,
    Sub = 1,
};
static_assert(sizeof(MissionKind) == 0x4, "MissionKind enum size mismatch");
} // namespace RPG::Client
