#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZLinq::Internal {
namespace offsets {
struct SingleSpan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleSpan_TypeDefinitionIndex = 6175u;
#pragma pack(push, 1)
class SingleSpan : public ::Il2CppObject {
public:
    using SingleArray_1 = ::ZLinq::Internal::SingleSpan__SingleArray_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleSpan) == 0x10, "SingleSpan size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Internal
