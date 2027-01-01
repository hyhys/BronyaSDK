#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GCFREECLOSURE_SVALUE_INTERNALVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0C9D0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_INTERNALVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0C9F0)

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct SValue__InternalValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4468u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__bool = 0x0u;
    static constexpr ::std::size_t kField__int8_ = 0x0u;
    static constexpr ::std::size_t kField__uint8 = 0x0u;
    static constexpr ::std::size_t kField__char = 0x0u;
    static constexpr ::std::size_t kField__int16_ = 0x0u;
    static constexpr ::std::size_t kField__uint16 = 0x0u;
    static constexpr ::std::size_t kField__int32_ = 0x0u;
    static constexpr ::std::size_t kField__uint32 = 0x0u;
    static constexpr ::std::size_t kField__int64_ = 0x0u;
    static constexpr ::std::size_t kField__uint64 = 0x0u;
    static constexpr ::std::size_t kField__single = 0x0u;
    static constexpr ::std::size_t kField__double = 0x0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0C9D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0C9F0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SValue__InternalValue_TypeDefinitionIndex = 4468u;
#pragma pack(push, 1)
struct SValue__InternalValue {
    ::System::Boolean _bool; // 0x0
    ::std::uint8_t _tail_pad_0x1[0x7];
    [[nodiscard]] ::System::SByte& _int8_() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::SByte const& _int8_() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte& _uint8() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte const& _uint8() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Char& _char() noexcept { return *reinterpret_cast<::System::Char*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Char const& _char() const noexcept { return *reinterpret_cast<::System::Char const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16& _int16_() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16 const& _int16_() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16& _uint16() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16 const& _uint16() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& _int32_() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& _int32_() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32& _uint32() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32 const& _uint32() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64& _int64_() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& _int64_() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64& _uint64() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64 const& _uint64() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single& _single() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single const& _single() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double& _double() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double const& _double() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0C9D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_INTERNALVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_INTERNALVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0C9F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_INTERNALVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_INTERNALVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SValue__InternalValue) == 0x8, "SValue__InternalValue size mismatch");
static_assert(offsetof(SValue__InternalValue, _bool) == 0x0, "SValue__InternalValue._bool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::GCFreeClosure
