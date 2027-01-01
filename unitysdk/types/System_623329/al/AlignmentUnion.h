#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct AlignmentUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2965u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alignment = 0x0u;
    static constexpr ::std::size_t kField_Length = 0x0u;
    static constexpr ::std::size_t kField_IfIndex = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlignmentUnion_TypeDefinitionIndex = 2965u;
#pragma pack(push, 1)
struct AlignmentUnion {
    ::System::UInt64 Alignment; // 0x0
    [[nodiscard]] ::System::Int32& Length() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& Length() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& IfIndex() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Int32 const& IfIndex() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlignmentUnion) == 0x8, "AlignmentUnion size mismatch");
static_assert(offsetof(AlignmentUnion, Alignment) == 0x0, "AlignmentUnion.Alignment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
