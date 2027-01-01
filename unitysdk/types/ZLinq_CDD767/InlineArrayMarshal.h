#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZLinq::Internal {
namespace offsets {
struct InlineArrayMarshal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InlineArrayMarshal_TypeDefinitionIndex = 6174u;
#pragma pack(push, 1)
class InlineArrayMarshal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InlineArrayMarshal) == 0x10, "InlineArrayMarshal size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Internal
