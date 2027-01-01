#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NavigationTestResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59475u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavigationTestResult : ::System::Int32 {
    OK = 0,
    SelfOutOfNavMesh = 1,
    TargetOutOfNavMesh = 2,
    InvalidPath = 3,
    PartialPath = 4,
    TooMuchCorners = 5,
    TooLongPath = 6,
};
static_assert(sizeof(NavigationTestResult) == 0x4, "NavigationTestResult enum size mismatch");
} // namespace RPG::GameCore
