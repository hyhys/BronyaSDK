#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_VARIANT_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EB7000)

namespace System {
namespace offsets {
struct Variant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 452u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vt = 0x0u;
    static constexpr ::std::size_t kField_wReserved1 = 0x2u;
    static constexpr ::std::size_t kField_wReserved2 = 0x4u;
    static constexpr ::std::size_t kField_wReserved3 = 0x6u;
    static constexpr ::std::size_t kField_llVal = 0x8u;
    static constexpr ::std::size_t kField_lVal = 0x8u;
    static constexpr ::std::size_t kField_bVal = 0x8u;
    static constexpr ::std::size_t kField_iVal = 0x8u;
    static constexpr ::std::size_t kField_fltVal = 0x8u;
    static constexpr ::std::size_t kField_dblVal = 0x8u;
    static constexpr ::std::size_t kField_boolVal = 0x8u;
    static constexpr ::std::size_t kField_bstrVal = 0x8u;
    static constexpr ::std::size_t kField_cVal = 0x8u;
    static constexpr ::std::size_t kField_uiVal = 0x8u;
    static constexpr ::std::size_t kField_ulVal = 0x8u;
    static constexpr ::std::size_t kField_ullVal = 0x8u;
    static constexpr ::std::size_t kField_intVal = 0x8u;
    static constexpr ::std::size_t kField_uintVal = 0x8u;
    static constexpr ::std::size_t kField_pdispVal = 0x8u;
    static constexpr ::std::size_t kField_bRecord = 0x8u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EB7000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Variant_TypeDefinitionIndex = 452u;
#pragma pack(push, 1)
struct Variant {
    ::System::Int16 vt; // 0x0
    ::System::UInt16 wReserved1; // 0x2
    ::System::UInt16 wReserved2; // 0x4
    ::System::UInt16 wReserved3; // 0x6
    ::System::Int64 llVal; // 0x8
    ::std::uint8_t _tail_pad_0x10[0x8];
    [[nodiscard]] ::System::Int32& lVal() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int32 const& lVal() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Byte& bVal() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Byte const& bVal() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int16& iVal() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int16 const& iVal() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Single& fltVal() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Single const& fltVal() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Double& dblVal() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Double const& dblVal() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int16& boolVal() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int16 const& boolVal() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::IntPtr& bstrVal() noexcept { return *reinterpret_cast<::System::IntPtr*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::IntPtr const& bstrVal() const noexcept { return *reinterpret_cast<::System::IntPtr const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::SByte& cVal() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::SByte const& cVal() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt16& uiVal() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt16 const& uiVal() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt32& ulVal() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt32 const& ulVal() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt64& ullVal() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt64 const& ullVal() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int32& intVal() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int32 const& intVal() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt32& uintVal() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::UInt32 const& uintVal() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::IntPtr& pdispVal() noexcept { return *reinterpret_cast<::System::IntPtr*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::IntPtr const& pdispVal() const noexcept { return *reinterpret_cast<::System::IntPtr const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::BRECORD& bRecord() noexcept { return *reinterpret_cast<::System::BRECORD*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::BRECORD const& bRecord() const noexcept { return *reinterpret_cast<::System::BRECORD const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EB7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VARIANT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VARIANT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Variant) == 0x18, "Variant size mismatch");
static_assert(offsetof(Variant, vt) == 0x0, "Variant.vt offset mismatch");
static_assert(offsetof(Variant, wReserved1) == 0x2, "Variant.wReserved1 offset mismatch");
static_assert(offsetof(Variant, wReserved2) == 0x4, "Variant.wReserved2 offset mismatch");
static_assert(offsetof(Variant, wReserved3) == 0x6, "Variant.wReserved3 offset mismatch");
static_assert(offsetof(Variant, llVal) == 0x8, "Variant.llVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
