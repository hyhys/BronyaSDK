#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct jvalue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5704u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_z = 0x0u;
    static constexpr ::std::size_t kField_b = 0x0u;
    static constexpr ::std::size_t kField_c = 0x0u;
    static constexpr ::std::size_t kField_s = 0x0u;
    static constexpr ::std::size_t kField_i = 0x0u;
    static constexpr ::std::size_t kField_j = 0x0u;
    static constexpr ::std::size_t kField_f = 0x0u;
    static constexpr ::std::size_t kField_d = 0x0u;
    static constexpr ::std::size_t kField_l = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t jvalue_TypeDefinitionIndex = 5704u;
#pragma pack(push, 1)
struct jvalue {
    ::System::Boolean z; // 0x0
    ::std::uint8_t _tail_pad_0x1[0x7];
    [[nodiscard]] ::System::SByte& b() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::SByte const& b() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Char& c() noexcept { return *reinterpret_cast<::System::Char*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Char const& c() const noexcept { return *reinterpret_cast<::System::Char const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16& s() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16 const& s() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& i() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& i() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64& j() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& j() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single& f() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single const& f() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double& d() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double const& d() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::IntPtr& l() noexcept { return *reinterpret_cast<::System::IntPtr*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::IntPtr const& l() const noexcept { return *reinterpret_cast<::System::IntPtr const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(jvalue) == 0x8, "jvalue size mismatch");
static_assert(offsetof(jvalue, z) == 0x0, "jvalue.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
