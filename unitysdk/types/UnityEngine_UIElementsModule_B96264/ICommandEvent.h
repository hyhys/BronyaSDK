#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct ICommandEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICommandEvent_TypeDefinitionIndex = 5938u;
#pragma pack(push, 1)
class ICommandEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICommandEvent) == 0x10, "ICommandEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
