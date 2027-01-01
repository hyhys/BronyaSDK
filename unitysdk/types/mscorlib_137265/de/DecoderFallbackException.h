#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ar/ArgumentException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DB0C0)
#define SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0DB160)
#define SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0DB200)

namespace System::Text {
namespace offsets {
struct DecoderFallbackException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 472u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bytesUnknown = 0x90u;
    static constexpr ::std::size_t kField_index = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DB0C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0DB160u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0DB200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecoderFallbackException_TypeDefinitionIndex = 472u;
#pragma pack(push, 1)
class DecoderFallbackException : public ::System::ArgumentException {
public:
    ::Il2CppArray<::System::Byte>* bytesUnknown; // 0x90
    ::System::Int32 index; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0DB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0DB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecoderFallbackException) == 0xA0, "DecoderFallbackException size mismatch");
static_assert(offsetof(DecoderFallbackException, bytesUnknown) == 0x90, "DecoderFallbackException.bytesUnknown offset mismatch");
static_assert(offsetof(DecoderFallbackException, index) == 0x98, "DecoderFallbackException.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
