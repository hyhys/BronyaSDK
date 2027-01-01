#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineMixingCamera__ValidChildrenMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41331u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineMixingCamera__ValidChildrenMode : ::System::Int32 {
    Auto = 0,
    Manual = 1,
};
static_assert(sizeof(CinemachineMixingCamera__ValidChildrenMode) == 0x4, "CinemachineMixingCamera__ValidChildrenMode enum size mismatch");
} // namespace Cinemachine
