#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Numerics {
namespace offsets {
struct DoubleUlong_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3843u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dbl = 0x0u;
    static constexpr ::std::size_t kField_uu = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DoubleUlong_TypeDefinitionIndex = 3843u;
#pragma pack(push, 1)
struct DoubleUlong {
    ::System::Double dbl; // 0x0
    [[nodiscard]] ::System::UInt64& uu() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64 const& uu() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DoubleUlong) == 0x8, "DoubleUlong size mismatch");
static_assert(offsetof(DoubleUlong, dbl) == 0x0, "DoubleUlong.dbl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
