#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConfigDataPoolLoadMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11053u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfigDataPoolLoadMode : ::System::Int32 {
    Auto = 0,
    MemoryMappedFile = 1,
    LoadAll = 2,
};
static_assert(sizeof(ConfigDataPoolLoadMode) == 0x4, "ConfigDataPoolLoadMode enum size mismatch");
} // namespace RPG::GameCore
