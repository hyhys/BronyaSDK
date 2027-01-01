#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__ClipPlaneOverridePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__ClipPlaneOverridePriority : ::System::Int32 {
    EnvSystem = 1,
    Default = 0,
};
static_assert(sizeof(CameraDataAndFlags__ClipPlaneOverridePriority) == 0x4, "CameraDataAndFlags__ClipPlaneOverridePriority enum size mismatch");
} // namespace RPG::Client
