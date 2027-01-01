#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ApplicationInstallMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4034u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ApplicationInstallMode : ::System::Int32 {
    Unknown = 0,
    Store = 1,
    DeveloperBuild = 2,
    Adhoc = 3,
    Enterprise = 4,
    Editor = 5,
};
static_assert(sizeof(ApplicationInstallMode) == 0x4, "ApplicationInstallMode enum size mismatch");
} // namespace UnityEngine
