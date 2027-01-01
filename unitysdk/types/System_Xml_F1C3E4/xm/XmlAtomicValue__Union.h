#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlAtomicValue__Union_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2181u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boolVal = 0x0u;
    static constexpr ::std::size_t kField_dblVal = 0x0u;
    static constexpr ::std::size_t kField_i64Val = 0x0u;
    static constexpr ::std::size_t kField_i32Val = 0x0u;
    static constexpr ::std::size_t kField_dtVal = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAtomicValue__Union_TypeDefinitionIndex = 2181u;
#pragma pack(push, 1)
struct XmlAtomicValue__Union {
    ::System::Boolean boolVal; // 0x0
    ::std::uint8_t _tail_pad_0x1[0x7];
    [[nodiscard]] ::System::Double& dblVal() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double const& dblVal() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64& i64Val() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& i64Val() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& i32Val() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& i32Val() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::DateTime& dtVal() noexcept { return *reinterpret_cast<::System::DateTime*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::DateTime const& dtVal() const noexcept { return *reinterpret_cast<::System::DateTime const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAtomicValue__Union) == 0x8, "XmlAtomicValue__Union size mismatch");
static_assert(offsetof(XmlAtomicValue__Union, boolVal) == 0x0, "XmlAtomicValue__Union.boolVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
