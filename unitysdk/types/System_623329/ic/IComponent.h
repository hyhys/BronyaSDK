#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct IComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IComponent_TypeDefinitionIndex = 2599u;
#pragma pack(push, 1)
class IComponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IComponent) == 0x10, "IComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
