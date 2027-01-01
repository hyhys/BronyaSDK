#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConfigDataPoolPathType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11054u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfigDataPoolPathType : ::System::Int32 {
    Absolute = 0,
    ConfigRelative_PersistentFirst = 1,
    ConfigRelative_PersistentOnly = 2,
    ConfigRelative_StreamingAssetsOnly = 3,
    ConfigRelative_RawConfig = 4,
};
static_assert(sizeof(ConfigDataPoolPathType) == 0x4, "ConfigDataPoolPathType enum size mismatch");
} // namespace RPG::GameCore
