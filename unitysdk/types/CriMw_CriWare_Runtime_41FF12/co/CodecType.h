#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct CodecType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CodecType : ::System::Int32 {
    Unknown = 0,
    SofdecPrime = 1,
    H264 = 5,
    VP9 = 9,
    AV1 = 10,
};
static_assert(sizeof(CodecType) == 0x4, "CodecType enum size mismatch");
} // namespace CriWare::CriMana
