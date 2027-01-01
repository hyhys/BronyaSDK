#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IFocusRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFocusRing_TypeDefinitionIndex = 5898u;
#pragma pack(push, 1)
class IFocusRing : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFocusRing) == 0x10, "IFocusRing size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
