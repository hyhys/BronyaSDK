#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections {
namespace offsets {
struct IStructuralEquatable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IStructuralEquatable_TypeDefinitionIndex = 1489u;
#pragma pack(push, 1)
class IStructuralEquatable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IStructuralEquatable) == 0x10, "IStructuralEquatable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
