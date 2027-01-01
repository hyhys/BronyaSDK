#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct IInterval_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IInterval_TypeDefinitionIndex = 40406u;
#pragma pack(push, 1)
class IInterval : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IInterval) == 0x10, "IInterval size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
