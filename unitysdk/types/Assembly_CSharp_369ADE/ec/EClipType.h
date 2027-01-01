#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct EClipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77087u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EClipType : ::System::Int32 {
    Default = 0,
    Sit = 1,
    Other = 1024,
};
static_assert(sizeof(EClipType) == 0x4, "EClipType enum size mismatch");
} // namespace RPG::Client::CrowdAnimator
