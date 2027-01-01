#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Numerics {
namespace offsets {
struct Register_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_byte_0 = 0x0u;
    static constexpr ::std::size_t kField_sbyte_0 = 0x0u;
    static constexpr ::std::size_t kField_uint16_0 = 0x0u;
    static constexpr ::std::size_t kField_int16_0 = 0x0u;
    static constexpr ::std::size_t kField_uint32_0 = 0x0u;
    static constexpr ::std::size_t kField_int32_0 = 0x0u;
    static constexpr ::std::size_t kField_uint64_0 = 0x0u;
    static constexpr ::std::size_t kField_int64_0 = 0x0u;
    static constexpr ::std::size_t kField_single_0 = 0x0u;
    static constexpr ::std::size_t kField_double_0 = 0x0u;
    static constexpr ::std::size_t kField_byte_1 = 0x1u;
    static constexpr ::std::size_t kField_sbyte_1 = 0x1u;
    static constexpr ::std::size_t kField_byte_2 = 0x2u;
    static constexpr ::std::size_t kField_sbyte_2 = 0x2u;
    static constexpr ::std::size_t kField_uint16_1 = 0x2u;
    static constexpr ::std::size_t kField_int16_1 = 0x2u;
    static constexpr ::std::size_t kField_byte_3 = 0x3u;
    static constexpr ::std::size_t kField_sbyte_3 = 0x3u;
    static constexpr ::std::size_t kField_byte_4 = 0x4u;
    static constexpr ::std::size_t kField_sbyte_4 = 0x4u;
    static constexpr ::std::size_t kField_uint16_2 = 0x4u;
    static constexpr ::std::size_t kField_int16_2 = 0x4u;
    static constexpr ::std::size_t kField_uint32_1 = 0x4u;
    static constexpr ::std::size_t kField_int32_1 = 0x4u;
    static constexpr ::std::size_t kField_single_1 = 0x4u;
    static constexpr ::std::size_t kField_byte_5 = 0x5u;
    static constexpr ::std::size_t kField_sbyte_5 = 0x5u;
    static constexpr ::std::size_t kField_byte_6 = 0x6u;
    static constexpr ::std::size_t kField_sbyte_6 = 0x6u;
    static constexpr ::std::size_t kField_uint16_3 = 0x6u;
    static constexpr ::std::size_t kField_int16_3 = 0x6u;
    static constexpr ::std::size_t kField_byte_7 = 0x7u;
    static constexpr ::std::size_t kField_sbyte_7 = 0x7u;
    static constexpr ::std::size_t kField_byte_8 = 0x8u;
    static constexpr ::std::size_t kField_sbyte_8 = 0x8u;
    static constexpr ::std::size_t kField_uint16_4 = 0x8u;
    static constexpr ::std::size_t kField_int16_4 = 0x8u;
    static constexpr ::std::size_t kField_uint32_2 = 0x8u;
    static constexpr ::std::size_t kField_int32_2 = 0x8u;
    static constexpr ::std::size_t kField_uint64_1 = 0x8u;
    static constexpr ::std::size_t kField_int64_1 = 0x8u;
    static constexpr ::std::size_t kField_single_2 = 0x8u;
    static constexpr ::std::size_t kField_double_1 = 0x8u;
    static constexpr ::std::size_t kField_byte_9 = 0x9u;
    static constexpr ::std::size_t kField_sbyte_9 = 0x9u;
    static constexpr ::std::size_t kField_byte_10 = 0xAu;
    static constexpr ::std::size_t kField_sbyte_10 = 0xAu;
    static constexpr ::std::size_t kField_uint16_5 = 0xAu;
    static constexpr ::std::size_t kField_int16_5 = 0xAu;
    static constexpr ::std::size_t kField_byte_11 = 0xBu;
    static constexpr ::std::size_t kField_sbyte_11 = 0xBu;
    static constexpr ::std::size_t kField_byte_12 = 0xCu;
    static constexpr ::std::size_t kField_sbyte_12 = 0xCu;
    static constexpr ::std::size_t kField_uint16_6 = 0xCu;
    static constexpr ::std::size_t kField_int16_6 = 0xCu;
    static constexpr ::std::size_t kField_uint32_3 = 0xCu;
    static constexpr ::std::size_t kField_int32_3 = 0xCu;
    static constexpr ::std::size_t kField_single_3 = 0xCu;
    static constexpr ::std::size_t kField_byte_13 = 0xDu;
    static constexpr ::std::size_t kField_sbyte_13 = 0xDu;
    static constexpr ::std::size_t kField_byte_14 = 0xEu;
    static constexpr ::std::size_t kField_sbyte_14 = 0xEu;
    static constexpr ::std::size_t kField_uint16_7 = 0xEu;
    static constexpr ::std::size_t kField_int16_7 = 0xEu;
    static constexpr ::std::size_t kField_byte_15 = 0xFu;
    static constexpr ::std::size_t kField_sbyte_15 = 0xFu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Register_TypeDefinitionIndex = 3860u;
#pragma pack(push, 1)
struct Register {
    ::System::Byte byte_0; // 0x0
    ::System::Byte byte_1; // 0x1
    ::System::Byte byte_2; // 0x2
    ::System::Byte byte_3; // 0x3
    ::System::Byte byte_4; // 0x4
    ::System::Byte byte_5; // 0x5
    ::System::Byte byte_6; // 0x6
    ::System::Byte byte_7; // 0x7
    ::System::Byte byte_8; // 0x8
    ::System::Byte byte_9; // 0x9
    ::System::Byte byte_10; // 0xA
    ::System::Byte byte_11; // 0xB
    ::System::Byte byte_12; // 0xC
    ::System::Byte byte_13; // 0xD
    ::System::Byte byte_14; // 0xE
    ::System::Byte byte_15; // 0xF
    [[nodiscard]] ::System::SByte& sbyte_0() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::SByte const& sbyte_0() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16& uint16_0() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16 const& uint16_0() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16& int16_0() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16 const& int16_0() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32& uint32_0() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32 const& uint32_0() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& int32_0() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& int32_0() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64& uint64_0() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64 const& uint64_0() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64& int64_0() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& int64_0() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single& single_0() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single const& single_0() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double& double_0() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double const& double_0() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::SByte& sbyte_1() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x1); }
    [[nodiscard]] ::System::SByte const& sbyte_1() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x1); }
    [[nodiscard]] ::System::SByte& sbyte_2() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::SByte const& sbyte_2() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::UInt16& uint16_1() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::UInt16 const& uint16_1() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::Int16& int16_1() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::Int16 const& int16_1() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::SByte& sbyte_3() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x3); }
    [[nodiscard]] ::System::SByte const& sbyte_3() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x3); }
    [[nodiscard]] ::System::SByte& sbyte_4() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::SByte const& sbyte_4() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::UInt16& uint16_2() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::UInt16 const& uint16_2() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Int16& int16_2() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Int16 const& int16_2() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::UInt32& uint32_1() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::UInt32 const& uint32_1() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Int32& int32_1() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Int32 const& int32_1() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Single& single_1() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::Single const& single_1() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::SByte& sbyte_5() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x5); }
    [[nodiscard]] ::System::SByte const& sbyte_5() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x5); }
    [[nodiscard]] ::System::SByte& sbyte_6() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x6); }
    [[nodiscard]] ::System::SByte const& sbyte_6() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x6); }
    [[nodiscard]] ::System::UInt16& uint16_3() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x6); }
    [[nodiscard]] ::System::UInt16 const& uint16_3() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x6); }
    [[nodiscard]] ::System::Int16& int16_3() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x6); }
    [[nodiscard]] ::System::Int16 const& int16_3() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x6); }
    [[nodiscard]] ::System::SByte& sbyte_7() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x7); }
    [[nodiscard]] ::System::SByte const& sbyte_7() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x7); }
    [[nodiscard]] ::System::SByte& sbyte_8() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::SByte const& sbyte_8() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt16& uint16_4() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt16 const& uint16_4() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int16& int16_4() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int16 const& int16_4() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt32& uint32_2() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt32 const& uint32_2() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int32& int32_2() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int32 const& int32_2() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt64& uint64_1() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt64 const& uint64_1() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int64& int64_1() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int64 const& int64_1() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Single& single_2() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Single const& single_2() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Double& double_1() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Double const& double_1() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::SByte& sbyte_9() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x9); }
    [[nodiscard]] ::System::SByte const& sbyte_9() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x9); }
    [[nodiscard]] ::System::SByte& sbyte_10() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0xA); }
    [[nodiscard]] ::System::SByte const& sbyte_10() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xA); }
    [[nodiscard]] ::System::UInt16& uint16_5() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0xA); }
    [[nodiscard]] ::System::UInt16 const& uint16_5() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xA); }
    [[nodiscard]] ::System::Int16& int16_5() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0xA); }
    [[nodiscard]] ::System::Int16 const& int16_5() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xA); }
    [[nodiscard]] ::System::SByte& sbyte_11() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0xB); }
    [[nodiscard]] ::System::SByte const& sbyte_11() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xB); }
    [[nodiscard]] ::System::SByte& sbyte_12() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::SByte const& sbyte_12() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::UInt16& uint16_6() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::UInt16 const& uint16_6() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::Int16& int16_6() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::Int16 const& int16_6() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::UInt32& uint32_3() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::UInt32 const& uint32_3() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::Int32& int32_3() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::Int32 const& int32_3() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::Single& single_3() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::Single const& single_3() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xC); }
    [[nodiscard]] ::System::SByte& sbyte_13() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0xD); }
    [[nodiscard]] ::System::SByte const& sbyte_13() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xD); }
    [[nodiscard]] ::System::SByte& sbyte_14() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0xE); }
    [[nodiscard]] ::System::SByte const& sbyte_14() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xE); }
    [[nodiscard]] ::System::UInt16& uint16_7() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0xE); }
    [[nodiscard]] ::System::UInt16 const& uint16_7() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xE); }
    [[nodiscard]] ::System::Int16& int16_7() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0xE); }
    [[nodiscard]] ::System::Int16 const& int16_7() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xE); }
    [[nodiscard]] ::System::SByte& sbyte_15() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0xF); }
    [[nodiscard]] ::System::SByte const& sbyte_15() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0xF); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Register) == 0x10, "Register size mismatch");
static_assert(offsetof(Register, byte_0) == 0x0, "Register.byte_0 offset mismatch");
static_assert(offsetof(Register, byte_1) == 0x1, "Register.byte_1 offset mismatch");
static_assert(offsetof(Register, byte_2) == 0x2, "Register.byte_2 offset mismatch");
static_assert(offsetof(Register, byte_3) == 0x3, "Register.byte_3 offset mismatch");
static_assert(offsetof(Register, byte_4) == 0x4, "Register.byte_4 offset mismatch");
static_assert(offsetof(Register, byte_5) == 0x5, "Register.byte_5 offset mismatch");
static_assert(offsetof(Register, byte_6) == 0x6, "Register.byte_6 offset mismatch");
static_assert(offsetof(Register, byte_7) == 0x7, "Register.byte_7 offset mismatch");
static_assert(offsetof(Register, byte_8) == 0x8, "Register.byte_8 offset mismatch");
static_assert(offsetof(Register, byte_9) == 0x9, "Register.byte_9 offset mismatch");
static_assert(offsetof(Register, byte_10) == 0xA, "Register.byte_10 offset mismatch");
static_assert(offsetof(Register, byte_11) == 0xB, "Register.byte_11 offset mismatch");
static_assert(offsetof(Register, byte_12) == 0xC, "Register.byte_12 offset mismatch");
static_assert(offsetof(Register, byte_13) == 0xD, "Register.byte_13 offset mismatch");
static_assert(offsetof(Register, byte_14) == 0xE, "Register.byte_14 offset mismatch");
static_assert(offsetof(Register, byte_15) == 0xF, "Register.byte_15 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
