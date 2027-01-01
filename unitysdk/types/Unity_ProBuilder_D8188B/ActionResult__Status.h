#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ActionResult__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionResult__Status : ::System::Int32 {
    Success = 0,
    Failure = 1,
    Canceled = 2,
    NoChange = 3,
};
static_assert(sizeof(ActionResult__Status) == 0x4, "ActionResult__Status enum size mismatch");
} // namespace UnityEngine::ProBuilder
