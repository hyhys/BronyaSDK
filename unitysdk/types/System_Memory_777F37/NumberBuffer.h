#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMBERBUFFER_GET_DIGITS_OFFSET UNITYSDK_OFFSET(0x3EF2B40)
#define SYSTEM_NUMBERBUFFER_GET_UNSAFEDIGITS_OFFSET UNITYSDK_OFFSET(0x3EF2C10)
#define SYSTEM_NUMBERBUFFER_GET_NUMDIGITS_OFFSET UNITYSDK_OFFSET(0x3EF2C20)
#define SYSTEM_NUMBERBUFFER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF2D00)

namespace System {
namespace offsets {
struct NumberBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4990u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scale = 0x0u;
    static constexpr ::std::size_t kField_IsNegative = 0x4u;
    static constexpr ::std::size_t kField__b0 = 0x5u;
    static constexpr ::std::size_t kField__b1 = 0x6u;
    static constexpr ::std::size_t kField__b2 = 0x7u;
    static constexpr ::std::size_t kField__b3 = 0x8u;
    static constexpr ::std::size_t kField__b4 = 0x9u;
    static constexpr ::std::size_t kField__b5 = 0xAu;
    static constexpr ::std::size_t kField__b6 = 0xBu;
    static constexpr ::std::size_t kField__b7 = 0xCu;
    static constexpr ::std::size_t kField__b8 = 0xDu;
    static constexpr ::std::size_t kField__b9 = 0xEu;
    static constexpr ::std::size_t kField__b10 = 0xFu;
    static constexpr ::std::size_t kField__b11 = 0x10u;
    static constexpr ::std::size_t kField__b12 = 0x11u;
    static constexpr ::std::size_t kField__b13 = 0x12u;
    static constexpr ::std::size_t kField__b14 = 0x13u;
    static constexpr ::std::size_t kField__b15 = 0x14u;
    static constexpr ::std::size_t kField__b16 = 0x15u;
    static constexpr ::std::size_t kField__b17 = 0x16u;
    static constexpr ::std::size_t kField__b18 = 0x17u;
    static constexpr ::std::size_t kField__b19 = 0x18u;
    static constexpr ::std::size_t kField__b20 = 0x19u;
    static constexpr ::std::size_t kField__b21 = 0x1Au;
    static constexpr ::std::size_t kField__b22 = 0x1Bu;
    static constexpr ::std::size_t kField__b23 = 0x1Cu;
    static constexpr ::std::size_t kField__b24 = 0x1Du;
    static constexpr ::std::size_t kField__b25 = 0x1Eu;
    static constexpr ::std::size_t kField__b26 = 0x1Fu;
    static constexpr ::std::size_t kField__b27 = 0x20u;
    static constexpr ::std::size_t kField__b28 = 0x21u;
    static constexpr ::std::size_t kField__b29 = 0x22u;
    static constexpr ::std::size_t kField__b30 = 0x23u;
    static constexpr ::std::size_t kField__b31 = 0x24u;
    static constexpr ::std::size_t kField__b32 = 0x25u;
    static constexpr ::std::size_t kField__b33 = 0x26u;
    static constexpr ::std::size_t kField__b34 = 0x27u;
    static constexpr ::std::size_t kField__b35 = 0x28u;
    static constexpr ::std::size_t kField__b36 = 0x29u;
    static constexpr ::std::size_t kField__b37 = 0x2Au;
    static constexpr ::std::size_t kField__b38 = 0x2Bu;
    static constexpr ::std::size_t kField__b39 = 0x2Cu;
    static constexpr ::std::size_t kField__b40 = 0x2Du;
    static constexpr ::std::size_t kField__b41 = 0x2Eu;
    static constexpr ::std::size_t kField__b42 = 0x2Fu;
    static constexpr ::std::size_t kField__b43 = 0x30u;
    static constexpr ::std::size_t kField__b44 = 0x31u;
    static constexpr ::std::size_t kField__b45 = 0x32u;
    static constexpr ::std::size_t kField__b46 = 0x33u;
    static constexpr ::std::size_t kField__b47 = 0x34u;
    static constexpr ::std::size_t kField__b48 = 0x35u;
    static constexpr ::std::size_t kField__b49 = 0x36u;
    static constexpr ::std::size_t kField__b50 = 0x37u;
    static constexpr ::std::uintptr_t kRva_get_Digits = 0x3EF2B40u;
    static constexpr ::std::uintptr_t kRva_get_UnsafeDigits = 0x3EF2C10u;
    static constexpr ::std::uintptr_t kRva_get_NumDigits = 0x3EF2C20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF2D00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumberBuffer_TypeDefinitionIndex = 4990u;
#pragma pack(push, 1)
struct NumberBuffer {
    ::System::Int32 Scale; // 0x0
    ::System::Boolean IsNegative; // 0x4
    ::System::Byte _b0; // 0x5
    ::System::Byte _b1; // 0x6
    ::System::Byte _b2; // 0x7
    ::System::Byte _b3; // 0x8
    ::System::Byte _b4; // 0x9
    ::System::Byte _b5; // 0xA
    ::System::Byte _b6; // 0xB
    ::System::Byte _b7; // 0xC
    ::System::Byte _b8; // 0xD
    ::System::Byte _b9; // 0xE
    ::System::Byte _b10; // 0xF
    ::System::Byte _b11; // 0x10
    ::System::Byte _b12; // 0x11
    ::System::Byte _b13; // 0x12
    ::System::Byte _b14; // 0x13
    ::System::Byte _b15; // 0x14
    ::System::Byte _b16; // 0x15
    ::System::Byte _b17; // 0x16
    ::System::Byte _b18; // 0x17
    ::System::Byte _b19; // 0x18
    ::System::Byte _b20; // 0x19
    ::System::Byte _b21; // 0x1A
    ::System::Byte _b22; // 0x1B
    ::System::Byte _b23; // 0x1C
    ::System::Byte _b24; // 0x1D
    ::System::Byte _b25; // 0x1E
    ::System::Byte _b26; // 0x1F
    ::System::Byte _b27; // 0x20
    ::System::Byte _b28; // 0x21
    ::System::Byte _b29; // 0x22
    ::System::Byte _b30; // 0x23
    ::System::Byte _b31; // 0x24
    ::System::Byte _b32; // 0x25
    ::System::Byte _b33; // 0x26
    ::System::Byte _b34; // 0x27
    ::System::Byte _b35; // 0x28
    ::System::Byte _b36; // 0x29
    ::System::Byte _b37; // 0x2A
    ::System::Byte _b38; // 0x2B
    ::System::Byte _b39; // 0x2C
    ::System::Byte _b40; // 0x2D
    ::System::Byte _b41; // 0x2E
    ::System::Byte _b42; // 0x2F
    ::System::Byte _b43; // 0x30
    ::System::Byte _b44; // 0x31
    ::System::Byte _b45; // 0x32
    ::System::Byte _b46; // 0x33
    ::System::Byte _b47; // 0x34
    ::System::Byte _b48; // 0x35
    ::System::Byte _b49; // 0x36
    ::System::Byte _b50; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Digits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Digits { static constexpr ::std::uintptr_t rva = 0x3EF2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Digits"; using Fn = Fn_get_Digits; };
    ::Il2CppObject* get_Digits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERBUFFER_GET_DIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERBUFFER_GET_DIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnsafeDigits = ::System::Byte* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnsafeDigits { static constexpr ::std::uintptr_t rva = 0x3EF2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnsafeDigits"; using Fn = Fn_get_UnsafeDigits; };
    ::System::Byte* get_UnsafeDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERBUFFER_GET_UNSAFEDIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERBUFFER_GET_UNSAFEDIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumDigits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumDigits { static constexpr ::std::uintptr_t rva = 0x3EF2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumDigits"; using Fn = Fn_get_NumDigits; };
    ::System::Int32 get_NumDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERBUFFER_GET_NUMDIGITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERBUFFER_GET_NUMDIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF2D00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERBUFFER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERBUFFER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumberBuffer) == 0x38, "NumberBuffer size mismatch");
static_assert(offsetof(NumberBuffer, Scale) == 0x0, "NumberBuffer.Scale offset mismatch");
static_assert(offsetof(NumberBuffer, IsNegative) == 0x4, "NumberBuffer.IsNegative offset mismatch");
static_assert(offsetof(NumberBuffer, _b0) == 0x5, "NumberBuffer._b0 offset mismatch");
static_assert(offsetof(NumberBuffer, _b1) == 0x6, "NumberBuffer._b1 offset mismatch");
static_assert(offsetof(NumberBuffer, _b2) == 0x7, "NumberBuffer._b2 offset mismatch");
static_assert(offsetof(NumberBuffer, _b3) == 0x8, "NumberBuffer._b3 offset mismatch");
static_assert(offsetof(NumberBuffer, _b4) == 0x9, "NumberBuffer._b4 offset mismatch");
static_assert(offsetof(NumberBuffer, _b5) == 0xA, "NumberBuffer._b5 offset mismatch");
static_assert(offsetof(NumberBuffer, _b6) == 0xB, "NumberBuffer._b6 offset mismatch");
static_assert(offsetof(NumberBuffer, _b7) == 0xC, "NumberBuffer._b7 offset mismatch");
static_assert(offsetof(NumberBuffer, _b8) == 0xD, "NumberBuffer._b8 offset mismatch");
static_assert(offsetof(NumberBuffer, _b9) == 0xE, "NumberBuffer._b9 offset mismatch");
static_assert(offsetof(NumberBuffer, _b10) == 0xF, "NumberBuffer._b10 offset mismatch");
static_assert(offsetof(NumberBuffer, _b11) == 0x10, "NumberBuffer._b11 offset mismatch");
static_assert(offsetof(NumberBuffer, _b12) == 0x11, "NumberBuffer._b12 offset mismatch");
static_assert(offsetof(NumberBuffer, _b13) == 0x12, "NumberBuffer._b13 offset mismatch");
static_assert(offsetof(NumberBuffer, _b14) == 0x13, "NumberBuffer._b14 offset mismatch");
static_assert(offsetof(NumberBuffer, _b15) == 0x14, "NumberBuffer._b15 offset mismatch");
static_assert(offsetof(NumberBuffer, _b16) == 0x15, "NumberBuffer._b16 offset mismatch");
static_assert(offsetof(NumberBuffer, _b17) == 0x16, "NumberBuffer._b17 offset mismatch");
static_assert(offsetof(NumberBuffer, _b18) == 0x17, "NumberBuffer._b18 offset mismatch");
static_assert(offsetof(NumberBuffer, _b19) == 0x18, "NumberBuffer._b19 offset mismatch");
static_assert(offsetof(NumberBuffer, _b20) == 0x19, "NumberBuffer._b20 offset mismatch");
static_assert(offsetof(NumberBuffer, _b21) == 0x1A, "NumberBuffer._b21 offset mismatch");
static_assert(offsetof(NumberBuffer, _b22) == 0x1B, "NumberBuffer._b22 offset mismatch");
static_assert(offsetof(NumberBuffer, _b23) == 0x1C, "NumberBuffer._b23 offset mismatch");
static_assert(offsetof(NumberBuffer, _b24) == 0x1D, "NumberBuffer._b24 offset mismatch");
static_assert(offsetof(NumberBuffer, _b25) == 0x1E, "NumberBuffer._b25 offset mismatch");
static_assert(offsetof(NumberBuffer, _b26) == 0x1F, "NumberBuffer._b26 offset mismatch");
static_assert(offsetof(NumberBuffer, _b27) == 0x20, "NumberBuffer._b27 offset mismatch");
static_assert(offsetof(NumberBuffer, _b28) == 0x21, "NumberBuffer._b28 offset mismatch");
static_assert(offsetof(NumberBuffer, _b29) == 0x22, "NumberBuffer._b29 offset mismatch");
static_assert(offsetof(NumberBuffer, _b30) == 0x23, "NumberBuffer._b30 offset mismatch");
static_assert(offsetof(NumberBuffer, _b31) == 0x24, "NumberBuffer._b31 offset mismatch");
static_assert(offsetof(NumberBuffer, _b32) == 0x25, "NumberBuffer._b32 offset mismatch");
static_assert(offsetof(NumberBuffer, _b33) == 0x26, "NumberBuffer._b33 offset mismatch");
static_assert(offsetof(NumberBuffer, _b34) == 0x27, "NumberBuffer._b34 offset mismatch");
static_assert(offsetof(NumberBuffer, _b35) == 0x28, "NumberBuffer._b35 offset mismatch");
static_assert(offsetof(NumberBuffer, _b36) == 0x29, "NumberBuffer._b36 offset mismatch");
static_assert(offsetof(NumberBuffer, _b37) == 0x2A, "NumberBuffer._b37 offset mismatch");
static_assert(offsetof(NumberBuffer, _b38) == 0x2B, "NumberBuffer._b38 offset mismatch");
static_assert(offsetof(NumberBuffer, _b39) == 0x2C, "NumberBuffer._b39 offset mismatch");
static_assert(offsetof(NumberBuffer, _b40) == 0x2D, "NumberBuffer._b40 offset mismatch");
static_assert(offsetof(NumberBuffer, _b41) == 0x2E, "NumberBuffer._b41 offset mismatch");
static_assert(offsetof(NumberBuffer, _b42) == 0x2F, "NumberBuffer._b42 offset mismatch");
static_assert(offsetof(NumberBuffer, _b43) == 0x30, "NumberBuffer._b43 offset mismatch");
static_assert(offsetof(NumberBuffer, _b44) == 0x31, "NumberBuffer._b44 offset mismatch");
static_assert(offsetof(NumberBuffer, _b45) == 0x32, "NumberBuffer._b45 offset mismatch");
static_assert(offsetof(NumberBuffer, _b46) == 0x33, "NumberBuffer._b46 offset mismatch");
static_assert(offsetof(NumberBuffer, _b47) == 0x34, "NumberBuffer._b47 offset mismatch");
static_assert(offsetof(NumberBuffer, _b48) == 0x35, "NumberBuffer._b48 offset mismatch");
static_assert(offsetof(NumberBuffer, _b49) == 0x36, "NumberBuffer._b49 offset mismatch");
static_assert(offsetof(NumberBuffer, _b50) == 0x37, "NumberBuffer._b50 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
