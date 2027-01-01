#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct AudioCodecType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioCodecType : ::System::Int32 {
    Unknown = 0,
    ADX = 2,
    HCA = 4,
};
static_assert(sizeof(AudioCodecType) == 0x4, "AudioCodecType enum size mismatch");
} // namespace CriWare::CriMana
