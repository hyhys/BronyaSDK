#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LocalTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LocalTeamType : ::System::Int32 {
    Default = 0,
    BoxingClub = 1,
};
static_assert(sizeof(LocalTeamType) == 0x4, "LocalTeamType enum size mismatch");
} // namespace RPG::Client
