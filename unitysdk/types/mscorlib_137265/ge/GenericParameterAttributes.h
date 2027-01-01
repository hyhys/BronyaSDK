#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct GenericParameterAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 562u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GenericParameterAttributes : ::System::Int32 {
    None = 0,
    VarianceMask = 3,
    Covariant = 1,
    Contravariant = 2,
    SpecialConstraintMask = 28,
    ReferenceTypeConstraint = 4,
    NotNullableValueTypeConstraint = 8,
    DefaultConstructorConstraint = 16,
};
static_assert(sizeof(GenericParameterAttributes) == 0x4, "GenericParameterAttributes enum size mismatch");
} // namespace System::Reflection
