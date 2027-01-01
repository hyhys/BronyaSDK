#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace ObservableCollections {
namespace offsets {
struct ObservableCollectionChanged_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37563u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObservableCollectionChanged_1_TypeDefinitionIndex = 37563u;
#pragma pack(push, 1)
class ObservableCollectionChanged_1 : public ::Il2CppObject {
public:
    using m_ObservableCollectionAdd = ::ObservableCollections::ObservableCollectionChanged_1__m_ObservableCollectionAdd;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace ObservableCollections
