#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct INotificationOptionProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INotificationOptionProvider_TypeDefinitionIndex = 40415u;
#pragma pack(push, 1)
class INotificationOptionProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INotificationOptionProvider) == 0x10, "INotificationOptionProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
