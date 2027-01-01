#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeSortingCriteria_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeSortingCriteria : ::System::Int32 {
    None = 0,
    Importance = 1,
    Size = 2,
    ImportanceThenSize = 3,
};
static_assert(sizeof(ReflectionProbeSortingCriteria) == 0x4, "ReflectionProbeSortingCriteria enum size mismatch");
} // namespace UnityEngine::Rendering
