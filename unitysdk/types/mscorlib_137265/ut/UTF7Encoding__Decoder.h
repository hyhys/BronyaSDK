#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/DecoderNLS.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_UTF7ENCODING_DECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0FA9B0)
#define SYSTEM_TEXT_UTF7ENCODING_DECODER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0FACF0)
#define SYSTEM_TEXT_UTF7ENCODING_DECODER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0FB030)
#define SYSTEM_TEXT_UTF7ENCODING_DECODER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0FB210)
#define SYSTEM_TEXT_UTF7ENCODING_DECODER_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1E0FB2B0)

namespace System::Text {
namespace offsets {
struct UTF7Encoding__Decoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bitCount = 0x30u;
    static constexpr ::std::size_t kField_firstByte = 0x34u;
    static constexpr ::std::size_t kField_bits = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0FA9B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0FACF0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E0FB030u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 13;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0FB210u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_get_HasState = 0x1E0FB2B0u;
    static constexpr int kSlot_get_HasState = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UTF7Encoding__Decoder_TypeDefinitionIndex = 505u;
#pragma pack(push, 1)
class UTF7Encoding__Decoder : public ::System::Text::DecoderNLS {
public:
    ::System::Int32 bitCount; // 0x30
    ::System::Boolean firstByte; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 bits; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::UTF7Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0FA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::UTF7Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_DECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::UTF7Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_DECODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0FACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_DECODER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_DECODER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0FB030u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_DECODER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_DECODER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0FB210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_DECODER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_DECODER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HasState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasState { static constexpr ::std::uintptr_t rva = 0x1E0FB2B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_HasState"; using Fn = Fn_get_HasState; };
    ::System::Boolean get_HasState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_DECODER_GET_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_DECODER_GET_HASSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UTF7Encoding__Decoder) == 0x40, "UTF7Encoding__Decoder size mismatch");
static_assert(offsetof(UTF7Encoding__Decoder, bitCount) == 0x30, "UTF7Encoding__Decoder.bitCount offset mismatch");
static_assert(offsetof(UTF7Encoding__Decoder, firstByte) == 0x34, "UTF7Encoding__Decoder.firstByte offset mismatch");
static_assert(offsetof(UTF7Encoding__Decoder, bits) == 0x38, "UTF7Encoding__Decoder.bits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
