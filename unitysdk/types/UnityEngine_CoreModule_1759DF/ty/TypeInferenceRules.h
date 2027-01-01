#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngineInternal {
namespace offsets {
struct TypeInferenceRules_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TypeInferenceRules : ::System::Int32 {
    TypeReferencedByFirstArgument = 0,
    TypeReferencedBySecondArgument = 1,
    ArrayOfTypeReferencedByFirstArgument = 2,
    TypeOfFirstArgument = 3,
};
static_assert(sizeof(TypeInferenceRules) == 0x4, "TypeInferenceRules enum size mismatch");
} // namespace UnityEngineInternal
