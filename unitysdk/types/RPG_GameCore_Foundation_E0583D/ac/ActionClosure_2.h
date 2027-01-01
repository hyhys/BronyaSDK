#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GCFreeClosure {
namespace offsets {
struct ActionClosure_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6442u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionClosure_2_TypeDefinitionIndex = 6442u;
#pragma pack(push, 1)
struct ActionClosure_2 {
    using ActionClosureWrapper = ::RPG::GCFreeClosure::ActionClosure_2__ActionClosureWrapper;
    using ActionClosureWrapper_1 = ::RPG::GCFreeClosure::ActionClosure_2__ActionClosureWrapper_1;
    using ActionClosureWrapper_2 = ::RPG::GCFreeClosure::ActionClosure_2__ActionClosureWrapper_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GCFreeClosure
