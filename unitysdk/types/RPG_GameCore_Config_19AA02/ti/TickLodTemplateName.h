#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TickLodTemplateName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TickLodTemplateName : ::System::Int32 {
    AlwaysTickEntity = 0,
    DefaultStaticEntity = 1,
    DefaultDynamicEntity = 2,
    LargeStaticEntity = 3,
    AssemblyEntity = 4,
};
static_assert(sizeof(TickLodTemplateName) == 0x4, "TickLodTemplateName enum size mismatch");
} // namespace RPG::GameCore
