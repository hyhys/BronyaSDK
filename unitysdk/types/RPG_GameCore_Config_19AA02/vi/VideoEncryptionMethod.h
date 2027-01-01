#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VideoEncryptionMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoEncryptionMethod : ::System::Int32 {
    ADX = 0,
    HCA = 1,
    AES_HCA = 2,
};
static_assert(sizeof(VideoEncryptionMethod) == 0x4, "VideoEncryptionMethod enum size mismatch");
} // namespace RPG::GameCore
