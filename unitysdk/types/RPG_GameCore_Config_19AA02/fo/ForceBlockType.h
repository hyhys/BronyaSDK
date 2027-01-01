#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForceBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceBlockType : ::System::Int32 {
    None = 10000,
    Hide = 10,
    HLOD = 20,
};
static_assert(sizeof(ForceBlockType) == 0x4, "ForceBlockType enum size mismatch");
} // namespace RPG::GameCore
