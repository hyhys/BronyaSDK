#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack {
namespace offsets {
struct IFormatterResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFormatterResolver_TypeDefinitionIndex = 7186u;
#pragma pack(push, 1)
class IFormatterResolver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFormatterResolver) == 0x10, "IFormatterResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
