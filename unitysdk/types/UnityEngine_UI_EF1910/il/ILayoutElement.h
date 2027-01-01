#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ILayoutElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILayoutElement_TypeDefinitionIndex = 6800u;
#pragma pack(push, 1)
class ILayoutElement : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILayoutElement) == 0x10, "ILayoutElement size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
