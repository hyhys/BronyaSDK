#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ConfiguredTaskAwaitable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1373u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfiguredTaskAwaitable_1_TypeDefinitionIndex = 1373u;
#pragma pack(push, 1)
struct ConfiguredTaskAwaitable_1 {
    using ConfiguredTaskAwaiter = ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_1__ConfiguredTaskAwaiter;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Runtime::CompilerServices
