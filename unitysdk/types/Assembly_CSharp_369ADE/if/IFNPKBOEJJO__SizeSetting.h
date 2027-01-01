#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFNPKBOEJJO__SizeSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50914u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IFNPKBOEJJO__SizeSetting : ::System::Int32 {
    Size_32 = 32,
    Size_64 = 64,
    Size_128 = 128,
    Size_256 = 256,
    Size_512 = 512,
};
static_assert(sizeof(IFNPKBOEJJO__SizeSetting) == 0x4, "IFNPKBOEJJO__SizeSetting enum size mismatch");
