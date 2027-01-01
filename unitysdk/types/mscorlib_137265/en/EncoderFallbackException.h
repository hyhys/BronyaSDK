#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ar/ArgumentException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DE590)
#define SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0DE630)
#define SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0DD8A0)
#define SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E0DDBF0)

namespace System::Text {
namespace offsets {
struct EncoderFallbackException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 483u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x90u;
    static constexpr ::std::size_t kField_charUnknown = 0x94u;
    static constexpr ::std::size_t kField_charUnknownLow = 0x96u;
    static constexpr ::std::size_t kField_charUnknownHigh = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DE590u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0DE630u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0DD8A0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E0DDBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncoderFallbackException_TypeDefinitionIndex = 483u;
#pragma pack(push, 1)
class EncoderFallbackException : public ::System::ArgumentException {
public:
    ::System::Int32 index; // 0x90
    ::System::Char charUnknown; // 0x94
    ::System::Char charUnknownLow; // 0x96
    ::System::Char charUnknownHigh; // 0x98
    ::std::uint8_t _tail_pad_0x9A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0DE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0DD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Char a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E0DDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Char a2, ::System::Char a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKEXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncoderFallbackException) == 0xA0, "EncoderFallbackException size mismatch");
static_assert(offsetof(EncoderFallbackException, index) == 0x90, "EncoderFallbackException.index offset mismatch");
static_assert(offsetof(EncoderFallbackException, charUnknown) == 0x94, "EncoderFallbackException.charUnknown offset mismatch");
static_assert(offsetof(EncoderFallbackException, charUnknownLow) == 0x96, "EncoderFallbackException.charUnknownLow offset mismatch");
static_assert(offsetof(EncoderFallbackException, charUnknownHigh) == 0x98, "EncoderFallbackException.charUnknownHigh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
