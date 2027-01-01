#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Merge_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Merge_1_TypeDefinitionIndex = 10374u;
#pragma pack(push, 1)
class Merge_1 : public ::Il2CppObject {
public:
    using m_Merge = ::R3::Merge_1__m_Merge;
    using m_MergeObserver = ::R3::Merge_1__m_MergeObserver;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
