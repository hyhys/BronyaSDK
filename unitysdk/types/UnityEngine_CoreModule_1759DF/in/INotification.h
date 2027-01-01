#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyName.h"

namespace UnityEngine::Playables {
namespace offsets {
struct INotification_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INotification_TypeDefinitionIndex = 4922u;
#pragma pack(push, 1)
class INotification : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INotification) == 0x10, "INotification size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
