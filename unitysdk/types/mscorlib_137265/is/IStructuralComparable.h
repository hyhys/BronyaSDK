#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections {
namespace offsets {
struct IStructuralComparable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IStructuralComparable_TypeDefinitionIndex = 1488u;
#pragma pack(push, 1)
class IStructuralComparable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IStructuralComparable) == 0x10, "IStructuralComparable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
