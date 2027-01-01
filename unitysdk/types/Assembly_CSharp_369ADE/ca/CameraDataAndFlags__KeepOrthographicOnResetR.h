#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__KeepOrthographicOnResetReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__KeepOrthographicOnResetReason : ::System::Int32 {
    None = 0,
    Task = 1,
};
static_assert(sizeof(CameraDataAndFlags__KeepOrthographicOnResetReason) == 0x4, "CameraDataAndFlags__KeepOrthographicOnResetReason enum size mismatch");
} // namespace RPG::Client
