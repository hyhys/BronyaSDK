#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct IGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGroup_TypeDefinitionIndex = 10171u;
#pragma pack(push, 1)
class IGroup : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGroup) == 0x10, "IGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
