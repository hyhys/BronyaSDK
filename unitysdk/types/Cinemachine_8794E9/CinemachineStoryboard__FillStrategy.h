#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineStoryboard__FillStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineStoryboard__FillStrategy : ::System::Int32 {
    BestFit = 0,
    CropImageToFit = 1,
    StretchToFit = 2,
};
static_assert(sizeof(CinemachineStoryboard__FillStrategy) == 0x4, "CinemachineStoryboard__FillStrategy enum size mismatch");
} // namespace Cinemachine
