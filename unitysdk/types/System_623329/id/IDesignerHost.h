#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel::Design {
namespace offsets {
struct IDesignerHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2656u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDesignerHost_TypeDefinitionIndex = 2656u;
#pragma pack(push, 1)
class IDesignerHost : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDesignerHost) == 0x10, "IDesignerHost size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel::Design
