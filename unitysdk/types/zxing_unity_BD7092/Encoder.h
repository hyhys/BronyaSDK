#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoder_TypeDefinitionIndex = 6990u;
#pragma pack(push, 1)
class Encoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoder) == 0x10, "Encoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
