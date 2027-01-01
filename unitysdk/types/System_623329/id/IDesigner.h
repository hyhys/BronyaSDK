#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel::Design {
namespace offsets {
struct IDesigner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDesigner_TypeDefinitionIndex = 2655u;
#pragma pack(push, 1)
class IDesigner : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDesigner) == 0x10, "IDesigner size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel::Design
