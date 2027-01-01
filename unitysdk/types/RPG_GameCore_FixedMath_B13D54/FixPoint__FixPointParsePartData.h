#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FixPoint__FixPointParsePartData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10077u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::size_t kField_RawValue = 0x0u;
    static constexpr ::std::size_t kField_I0 = 0x0u;
    static constexpr ::std::size_t kField_I1 = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixPoint__FixPointParsePartData_TypeDefinitionIndex = 10077u;
#pragma pack(push, 1)
struct FixPoint__FixPointParsePartData {
    ::std::uint8_t Value[0x4]; // 0x0 (opaque: RPG.GameCore.FixPoint)
    ::System::Int32 I1; // 0x4
    [[nodiscard]] ::System::Int64& RawValue() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& RawValue() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& I0() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& I0() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixPoint__FixPointParsePartData) == 0x8, "FixPoint__FixPointParsePartData size mismatch");
static_assert(offsetof(FixPoint__FixPointParsePartData, Value) == 0x0, "FixPoint__FixPointParsePartData.Value offset mismatch");
static_assert(offsetof(FixPoint__FixPointParsePartData, I1) == 0x4, "FixPoint__FixPointParsePartData.I1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
