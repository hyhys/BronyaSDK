#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct IBeginDragHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBeginDragHandler_TypeDefinitionIndex = 6940u;
#pragma pack(push, 1)
class IBeginDragHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBeginDragHandler) == 0x10, "IBeginDragHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
