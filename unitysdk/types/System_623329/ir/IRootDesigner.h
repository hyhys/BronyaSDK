#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel::Design {
namespace offsets {
struct IRootDesigner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRootDesigner_TypeDefinitionIndex = 2658u;
#pragma pack(push, 1)
class IRootDesigner : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRootDesigner) == 0x10, "IRootDesigner size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel::Design
