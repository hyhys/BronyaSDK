#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct SerialisationHelpers__ArrayElementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48817u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SerialisationHelpers__ArrayElementType : ::System::Int32 {
    Primitive = 0,
    UserStruct = 1,
    SerialiserInterface = 2,
};
static_assert(sizeof(SerialisationHelpers__ArrayElementType) == 0x4, "SerialisationHelpers__ArrayElementType enum size mismatch");
} // namespace Hdg
