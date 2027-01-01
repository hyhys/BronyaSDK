#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct ITouchableUIElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITouchableUIElement_TypeDefinitionIndex = 41974u;
#pragma pack(push, 1)
class ITouchableUIElement : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITouchableUIElement) == 0x10, "ITouchableUIElement size mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
