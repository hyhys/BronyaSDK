#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_BOOTSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D4370)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODE_OFFSET UNITYSDK_OFFSET(0x1E1D43B0)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODEDIGIT_OFFSET UNITYSDK_OFFSET(0x1E1D4CD0)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_DECODEDIGIT_OFFSET UNITYSDK_OFFSET(0x1E1D4D60)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_ADAPT_OFFSET UNITYSDK_OFFSET(0x1E1D4CE0)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_DECODE_OFFSET UNITYSDK_OFFSET(0x1E1D4D90)

namespace System::Globalization {
namespace offsets {
struct Bootstring_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 793u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tmax = 0x10u;
    static constexpr ::std::size_t kField_tmin = 0x14u;
    static constexpr ::std::size_t kField_delimiter = 0x18u;
    static constexpr ::std::size_t kField_skew = 0x1Cu;
    static constexpr ::std::size_t kField_initial_bias = 0x20u;
    static constexpr ::std::size_t kField_damp = 0x24u;
    static constexpr ::std::size_t kField_base_num = 0x28u;
    static constexpr ::std::size_t kField_initial_n = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1D4370u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1E1D43B0u;
    static constexpr ::std::uintptr_t kRva_EncodeDigit = 0x1E1D4CD0u;
    static constexpr ::std::uintptr_t kRva_DecodeDigit = 0x1E1D4D60u;
    static constexpr ::std::uintptr_t kRva_Adapt = 0x1E1D4CE0u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1E1D4D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bootstring_TypeDefinitionIndex = 793u;
#pragma pack(push, 1)
class Bootstring : public ::Il2CppObject {
public:
    ::System::Int32 tmax; // 0x10
    ::System::Int32 tmin; // 0x14
    ::System::Char delimiter; // 0x18
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 skew; // 0x1C
    ::System::Int32 initial_bias; // 0x20
    ::System::Int32 damp; // 0x24
    ::System::Int32 base_num; // 0x28
    ::System::Int32 initial_n; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1D4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_BOOTSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_BOOTSTRING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Encode = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1E1D43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::System::String* Encode(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EncodeDigit = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EncodeDigit { static constexpr ::std::uintptr_t rva = 0x1E1D4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeDigit"; using Fn = Fn_EncodeDigit; };
    ::System::Char EncodeDigit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODEDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODEDIGIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DecodeDigit = ::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_DecodeDigit { static constexpr ::std::uintptr_t rva = 0x1E1D4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeDigit"; using Fn = Fn_DecodeDigit; };
    ::System::Int32 DecodeDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_BOOTSTRING_DECODEDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_BOOTSTRING_DECODEDIGIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Adapt = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Adapt { static constexpr ::std::uintptr_t rva = 0x1E1D4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Adapt"; using Fn = Fn_Adapt; };
    ::System::Int32 Adapt(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_BOOTSTRING_ADAPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_BOOTSTRING_ADAPT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Decode = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1E1D4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::String* Decode(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_BOOTSTRING_DECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_BOOTSTRING_DECODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bootstring) == 0x30, "Bootstring size mismatch");
static_assert(offsetof(Bootstring, tmax) == 0x10, "Bootstring.tmax offset mismatch");
static_assert(offsetof(Bootstring, tmin) == 0x14, "Bootstring.tmin offset mismatch");
static_assert(offsetof(Bootstring, delimiter) == 0x18, "Bootstring.delimiter offset mismatch");
static_assert(offsetof(Bootstring, skew) == 0x1C, "Bootstring.skew offset mismatch");
static_assert(offsetof(Bootstring, initial_bias) == 0x20, "Bootstring.initial_bias offset mismatch");
static_assert(offsetof(Bootstring, damp) == 0x24, "Bootstring.damp offset mismatch");
static_assert(offsetof(Bootstring, base_num) == 0x28, "Bootstring.base_num offset mismatch");
static_assert(offsetof(Bootstring, initial_n) == 0x2C, "Bootstring.initial_n offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
