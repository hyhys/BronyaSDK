#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetRatioType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25772u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetRatioType : ::System::Int32 {
    Unknow = 0,
    MaxHP = 1,
    CurrentHP = 2,
};
static_assert(sizeof(TargetRatioType) == 0x4, "TargetRatioType enum size mismatch");
} // namespace RPG::GameCore
