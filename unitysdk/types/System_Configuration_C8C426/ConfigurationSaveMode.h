#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Configuration {
namespace offsets {
struct ConfigurationSaveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2338u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfigurationSaveMode : ::System::Int32 {
    Full = 2,
    Minimal = 1,
    Modified = 0,
};
static_assert(sizeof(ConfigurationSaveMode) == 0x4, "ConfigurationSaveMode enum size mismatch");
} // namespace System::Configuration
