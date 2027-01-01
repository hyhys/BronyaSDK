#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ILayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6802u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILayoutGroup_TypeDefinitionIndex = 6802u;
#pragma pack(push, 1)
class ILayoutGroup : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILayoutGroup) == 0x10, "ILayoutGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
