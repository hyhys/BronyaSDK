#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct ICancelHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICancelHandler_TypeDefinitionIndex = 6951u;
#pragma pack(push, 1)
class ICancelHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICancelHandler) == 0x10, "ICancelHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
