#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoPhotoGraphAimInfo__KeyPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71766u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoPhotoGraphAimInfo__KeyPointType : ::System::Int32 {
    Center = 0,
    LeftCenter = 1,
    RightCenter = 2,
    UpCenter = 3,
    DownCenter = 4,
    LeftUp = 5,
    LeftDown = 6,
    RightUp = 7,
    RightDown = 8,
};
static_assert(sizeof(MonoPhotoGraphAimInfo__KeyPointType) == 0x4, "MonoPhotoGraphAimInfo__KeyPointType enum size mismatch");
} // namespace RPG::Client
