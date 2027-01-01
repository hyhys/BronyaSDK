#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct DefaultArrayPoolSource_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic__shared = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultArrayPoolSource_1_TypeDefinitionIndex = 5105u;
#pragma pack(push, 1)
class DefaultArrayPoolSource_1 : public ::Il2CppObject {
public:
    using Bucket = ::Collections::Pooled::DefaultArrayPoolSource_1__Bucket;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
