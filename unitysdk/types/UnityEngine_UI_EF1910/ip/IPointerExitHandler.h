#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct IPointerExitHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6936u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPointerExitHandler_TypeDefinitionIndex = 6936u;
#pragma pack(push, 1)
class IPointerExitHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPointerExitHandler) == 0x10, "IPointerExitHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
