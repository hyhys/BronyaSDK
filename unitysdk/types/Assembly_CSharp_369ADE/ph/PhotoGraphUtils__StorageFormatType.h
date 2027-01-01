#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__StorageFormatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphUtils__StorageFormatType : ::System::Int32 {
    None = 0,
    PNG = 1,
    JPG = 2,
};
static_assert(sizeof(PhotoGraphUtils__StorageFormatType) == 0x4, "PhotoGraphUtils__StorageFormatType enum size mismatch");
} // namespace RPG::Client
