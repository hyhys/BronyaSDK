#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledObservableCollection_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledObservableCollection_1_TypeDefinitionIndex = 5136u;
#pragma pack(push, 1)
class PooledObservableCollection_1 : public ::Il2CppObject {
public:
    using SimpleMonitor = ::Collections::Pooled::PooledObservableCollection_1__SimpleMonitor;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
