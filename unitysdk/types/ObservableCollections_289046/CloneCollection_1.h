#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ObservableCollections::Internal {
namespace offsets {
struct CloneCollection_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10321u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloneCollection_1_TypeDefinitionIndex = 10321u;
#pragma pack(push, 1)
struct CloneCollection_1 {
    using EnumerableCollection = ::ObservableCollections::Internal::CloneCollection_1__EnumerableCollection;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace ObservableCollections::Internal
