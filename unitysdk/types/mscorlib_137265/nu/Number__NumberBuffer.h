#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMBER_NUMBERBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBF920)
#define SYSTEM_NUMBER_NUMBERBUFFER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E24C7F0)
#define SYSTEM_NUMBER_NUMBERBUFFER_PACKFORNATIVE_OFFSET UNITYSDK_OFFSET(0x3EBF940)

namespace System {
namespace offsets {
struct Number__NumberBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseAddress = 0x0u;
    static constexpr ::std::size_t kField_digits = 0x8u;
    static constexpr ::std::size_t kField_precision = 0x10u;
    static constexpr ::std::size_t kField_scale = 0x14u;
    static constexpr ::std::size_t kField_sign = 0x18u;
    static constexpr ::std::uint32_t kStatic_NumberBufferBytes = 0x63C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBF920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E24C7F0u;
    static constexpr ::std::uintptr_t kRva_PackForNative = 0x3EBF940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Number__NumberBuffer_TypeDefinitionIndex = 308u;
#pragma pack(push, 1)
struct Number__NumberBuffer {
    ::System::Byte* baseAddress; // 0x0
    ::System::Char* digits; // 0x8
    ::System::Int32 precision; // 0x10
    ::System::Int32 scale; // 0x14
    ::System::Boolean sign; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NumberBufferBytes() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Number__NumberBuffer_TypeDefinitionIndex, 0x63C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E24C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERBUFFER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERBUFFER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PackForNative = ::System::Byte* (*)(void*, const ::MethodInfo*);
    struct Hook_PackForNative { static constexpr ::std::uintptr_t rva = 0x3EBF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackForNative"; using Fn = Fn_PackForNative; };
    ::System::Byte* PackForNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERBUFFER_PACKFORNATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERBUFFER_PACKFORNATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Number__NumberBuffer) == 0x20, "Number__NumberBuffer size mismatch");
static_assert(offsetof(Number__NumberBuffer, baseAddress) == 0x0, "Number__NumberBuffer.baseAddress offset mismatch");
static_assert(offsetof(Number__NumberBuffer, digits) == 0x8, "Number__NumberBuffer.digits offset mismatch");
static_assert(offsetof(Number__NumberBuffer, precision) == 0x10, "Number__NumberBuffer.precision offset mismatch");
static_assert(offsetof(Number__NumberBuffer, scale) == 0x14, "Number__NumberBuffer.scale offset mismatch");
static_assert(offsetof(Number__NumberBuffer, sign) == 0x18, "Number__NumberBuffer.sign offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
