#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct IIgnoreHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6952u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIgnoreHandler_TypeDefinitionIndex = 6952u;
#pragma pack(push, 1)
class IIgnoreHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIgnoreHandler) == 0x10, "IIgnoreHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
