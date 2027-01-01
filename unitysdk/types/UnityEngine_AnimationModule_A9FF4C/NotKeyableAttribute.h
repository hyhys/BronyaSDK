#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace UnityEngine::Animations {
namespace offsets {
struct NotKeyableAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotKeyableAttribute_TypeDefinitionIndex = 5765u;
#pragma pack(push, 1)
class NotKeyableAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotKeyableAttribute) == 0x10, "NotKeyableAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
