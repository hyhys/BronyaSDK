#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Unity::Extension {
namespace offsets {
struct IReverseEndianessHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IReverseEndianessHelper_TypeDefinitionIndex = 10290u;
#pragma pack(push, 1)
class IReverseEndianessHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IReverseEndianessHelper) == 0x10, "IReverseEndianessHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Unity::Extension
