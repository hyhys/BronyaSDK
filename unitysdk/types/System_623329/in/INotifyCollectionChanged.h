#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Specialized {
namespace offsets {
struct INotifyCollectionChanged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INotifyCollectionChanged_TypeDefinitionIndex = 2988u;
#pragma pack(push, 1)
class INotifyCollectionChanged : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INotifyCollectionChanged) == 0x10, "INotifyCollectionChanged size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
