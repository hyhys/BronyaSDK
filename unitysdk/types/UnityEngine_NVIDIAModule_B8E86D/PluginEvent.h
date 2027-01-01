#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::NVIDIA {
namespace offsets {
struct PluginEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PluginEvent : ::System::Int32 {
    DestroyFeature = 0,
    DLSSExecute = 1,
    DLSSInit = 2,
};
static_assert(sizeof(PluginEvent) == 0x4, "PluginEvent enum size mismatch");
} // namespace UnityEngine::NVIDIA
