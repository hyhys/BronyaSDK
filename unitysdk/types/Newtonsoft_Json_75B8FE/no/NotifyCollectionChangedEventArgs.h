#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct NotifyCollectionChangedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyCollectionChangedEventArgs_TypeDefinitionIndex = 9711u;
#pragma pack(push, 1)
class NotifyCollectionChangedEventArgs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyCollectionChangedEventArgs) == 0x10, "NotifyCollectionChangedEventArgs size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
