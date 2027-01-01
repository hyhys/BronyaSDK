#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphAimIdentifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19861u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphAimIdentifyType : ::System::Int32 {
    Auto = 0,
    Manual = 1,
    Steal = 2,
};
static_assert(sizeof(PhotoGraphAimIdentifyType) == 0x4, "PhotoGraphAimIdentifyType enum size mismatch");
} // namespace RPG::GameCore
