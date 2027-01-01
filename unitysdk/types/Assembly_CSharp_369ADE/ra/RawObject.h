#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct RawObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52384u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RawObject_TypeDefinitionIndex = 52384u;
#pragma pack(push, 1)
class RawObject : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RawObject) == 0x10, "RawObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
