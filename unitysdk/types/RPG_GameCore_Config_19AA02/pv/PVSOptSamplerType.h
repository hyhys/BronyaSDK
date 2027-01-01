#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PVSOptSamplerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PVSOptSamplerType : ::System::Int32 {
    AutoGen = 0,
    RandomSearch = 1,
    Custom = 2,
};
static_assert(sizeof(PVSOptSamplerType) == 0x4, "PVSOptSamplerType enum size mismatch");
} // namespace RPG::GameCore
