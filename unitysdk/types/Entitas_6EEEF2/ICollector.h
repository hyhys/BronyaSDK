#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct ICollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICollector_TypeDefinitionIndex = 10119u;
#pragma pack(push, 1)
class ICollector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICollector) == 0x10, "ICollector size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
