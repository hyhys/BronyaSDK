#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ClassPropertyWriter_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClassPropertyWriter_2_TypeDefinitionIndex = 1610u;
#pragma pack(push, 1)
class ClassPropertyWriter_2 : public ::Il2CppObject {
public:
    using Getter = ::System::Diagnostics::Tracing::ClassPropertyWriter_2__Getter;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Diagnostics::Tracing
