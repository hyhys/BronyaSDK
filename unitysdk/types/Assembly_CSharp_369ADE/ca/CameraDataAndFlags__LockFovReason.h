#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__LockFovReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__LockFovReason : ::System::Int32 {
    Default = 1,
};
static_assert(sizeof(CameraDataAndFlags__LockFovReason) == 0x4, "CameraDataAndFlags__LockFovReason enum size mismatch");
} // namespace RPG::Client
