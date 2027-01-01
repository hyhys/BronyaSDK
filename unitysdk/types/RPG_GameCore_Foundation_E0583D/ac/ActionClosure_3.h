#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GCFreeClosure {
namespace offsets {
struct ActionClosure_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6446u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionClosure_3_TypeDefinitionIndex = 6446u;
#pragma pack(push, 1)
struct ActionClosure_3 {
    using ActionClosureWrapper = ::RPG::GCFreeClosure::ActionClosure_3__ActionClosureWrapper;
    using ActionClosureWrapper_1 = ::RPG::GCFreeClosure::ActionClosure_3__ActionClosureWrapper_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GCFreeClosure
