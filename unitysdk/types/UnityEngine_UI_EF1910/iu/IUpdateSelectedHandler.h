#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct IUpdateSelectedHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6946u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IUpdateSelectedHandler_TypeDefinitionIndex = 6946u;
#pragma pack(push, 1)
class IUpdateSelectedHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IUpdateSelectedHandler) == 0x10, "IUpdateSelectedHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
