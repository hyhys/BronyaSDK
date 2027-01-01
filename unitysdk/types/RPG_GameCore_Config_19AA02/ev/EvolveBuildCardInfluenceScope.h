#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildCardInfluenceScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildCardInfluenceScope : ::System::Int32 {
    ForPeriod = 0,
    ForLevel = 1,
};
static_assert(sizeof(EvolveBuildCardInfluenceScope) == 0x4, "EvolveBuildCardInfluenceScope enum size mismatch");
} // namespace RPG::GameCore
