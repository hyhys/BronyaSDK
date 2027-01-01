#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPanel_TypeDefinitionIndex = 5909u;
#pragma pack(push, 1)
class IPanel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPanel) == 0x10, "IPanel size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
