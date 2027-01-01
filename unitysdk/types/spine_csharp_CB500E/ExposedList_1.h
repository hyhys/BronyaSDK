#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct ExposedList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_EmptyArray = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExposedList_1_TypeDefinitionIndex = 41258u;
#pragma pack(push, 1)
class ExposedList_1 : public ::Il2CppObject {
public:
    using Enumerator = ::Spine::ExposedList_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Spine
