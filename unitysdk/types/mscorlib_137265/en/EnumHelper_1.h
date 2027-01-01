#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EnumHelper_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_IdentityInfo = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumHelper_1_TypeDefinitionIndex = 1593u;
#pragma pack(push, 1)
class EnumHelper_1 : public ::Il2CppObject {
public:
    using Transformer_1 = ::System::Diagnostics::Tracing::EnumHelper_1__Transformer_1;
    using Caster_1 = ::System::Diagnostics::Tracing::EnumHelper_1__Caster_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Diagnostics::Tracing
