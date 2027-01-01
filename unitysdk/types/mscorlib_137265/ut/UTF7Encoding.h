#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/Encoding.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_UTF7ENCODING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E5790)
#define SYSTEM_TEXT_UTF7ENCODING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0F8820)
#define SYSTEM_TEXT_UTF7ENCODING_MAKETABLES_OFFSET UNITYSDK_OFFSET(0x1E0F88B0)
#define SYSTEM_TEXT_UTF7ENCODING_SETDEFAULTFALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E0F8B60)
#define SYSTEM_TEXT_UTF7ENCODING_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E0F8BE0)
#define SYSTEM_TEXT_UTF7ENCODING_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E0F8BF0)
#define SYSTEM_TEXT_UTF7ENCODING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0F8D30)
#define SYSTEM_TEXT_UTF7ENCODING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0F8EF0)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0F9020)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0F91A0)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0F9230)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0F9310)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0F9AE0)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_3 UNITYSDK_OFFSET(0x1E0F9D10)
#define SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0F9E20)
#define SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0F9FA0)
#define SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1E0FA080)
#define SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E0FA680)
#define SYSTEM_TEXT_UTF7ENCODING_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E0FA790)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_4 UNITYSDK_OFFSET(0x1E0F9180)
#define SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_4 UNITYSDK_OFFSET(0x1E0F9510)
#define SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0F9F80)
#define SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET_3 UNITYSDK_OFFSET(0x1E0FA2B0)
#define SYSTEM_TEXT_UTF7ENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x1E0FA8F0)
#define SYSTEM_TEXT_UTF7ENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x1E0FAA50)
#define SYSTEM_TEXT_UTF7ENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0FABB0)
#define SYSTEM_TEXT_UTF7ENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0FAC70)

namespace System::Text {
namespace offsets {
struct UTF7Encoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 504u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base64Values = 0x30u;
    static constexpr ::std::size_t kField_directEncode = 0x38u;
    static constexpr ::std::size_t kField_base64Bytes = 0x40u;
    static constexpr ::std::size_t kField_m_allowOptionals = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E5790u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0F8820u;
    static constexpr ::std::uintptr_t kRva_MakeTables = 0x1E0F88B0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultFallbacks = 0x1E0F8B60u;
    static constexpr int kSlot_SetDefaultFallbacks = 5;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E0F8BE0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E0F8BF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0F8D30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0F8EF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x1E0F9020u;
    static constexpr int kSlot_GetByteCount = 20;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x1E0F91A0u;
    static constexpr int kSlot_GetByteCount_2 = 19;
    static constexpr ::std::uintptr_t kRva_GetByteCount_3 = 0x1E0F9230u;
    static constexpr int kSlot_GetByteCount_3 = 21;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0F9310u;
    static constexpr int kSlot_GetBytes = 27;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0F9AE0u;
    static constexpr int kSlot_GetBytes_2 = 25;
    static constexpr ::std::uintptr_t kRva_GetBytes_3 = 0x1E0F9D10u;
    static constexpr int kSlot_GetBytes_3 = 29;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x1E0F9E20u;
    static constexpr int kSlot_GetCharCount = 31;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x1E0F9FA0u;
    static constexpr int kSlot_GetCharCount_2 = 32;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x1E0FA080u;
    static constexpr int kSlot_GetChars = 36;
    static constexpr ::std::uintptr_t kRva_GetChars_2 = 0x1E0FA680u;
    static constexpr int kSlot_GetChars_2 = 37;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E0FA790u;
    static constexpr int kSlot_GetString = 46;
    static constexpr ::std::uintptr_t kRva_GetByteCount_4 = 0x1E0F9180u;
    static constexpr int kSlot_GetByteCount_4 = 22;
    static constexpr ::std::uintptr_t kRva_GetBytes_4 = 0x1E0F9510u;
    static constexpr int kSlot_GetBytes_4 = 28;
    static constexpr ::std::uintptr_t kRva_GetCharCount_3 = 0x1E0F9F80u;
    static constexpr int kSlot_GetCharCount_3 = 33;
    static constexpr ::std::uintptr_t kRva_GetChars_3 = 0x1E0FA2B0u;
    static constexpr int kSlot_GetChars_3 = 38;
    static constexpr ::std::uintptr_t kRva_GetDecoder = 0x1E0FA8F0u;
    static constexpr int kSlot_GetDecoder = 41;
    static constexpr ::std::uintptr_t kRva_GetEncoder = 0x1E0FAA50u;
    static constexpr int kSlot_GetEncoder = 42;
    static constexpr ::std::uintptr_t kRva_GetMaxByteCount = 0x1E0FABB0u;
    static constexpr int kSlot_GetMaxByteCount = 43;
    static constexpr ::std::uintptr_t kRva_GetMaxCharCount = 0x1E0FAC70u;
    static constexpr int kSlot_GetMaxCharCount = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UTF7Encoding_TypeDefinitionIndex = 504u;
#pragma pack(push, 1)
class UTF7Encoding : public ::System::Text::Encoding {
public:
    using Decoder = ::System::Text::UTF7Encoding__Decoder;
    using Encoder = ::System::Text::UTF7Encoding__Encoder;
    using DecoderUTF7Fallback = ::System::Text::UTF7Encoding__DecoderUTF7Fallback;
    using DecoderUTF7FallbackBuffer = ::System::Text::UTF7Encoding__DecoderUTF7FallbackBuffer;
    ::Il2CppArray<::System::SByte>* base64Values; // 0x30
    ::Il2CppArray<::System::Boolean>* directEncode; // 0x38
    ::Il2CppArray<::System::Byte>* base64Bytes; // 0x40
    ::System::Boolean m_allowOptionals; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0F8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeTables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MakeTables { static constexpr ::std::uintptr_t rva = 0x1E0F88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeTables"; using Fn = Fn_MakeTables; };
    ::System::Void MakeTables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_MAKETABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_MAKETABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultFallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultFallbacks { static constexpr ::std::uintptr_t rva = 0x1E0F8B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetDefaultFallbacks"; using Fn = Fn_SetDefaultFallbacks; };
    ::System::Void SetDefaultFallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_SETDEFAULTFALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_SETDEFAULTFALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDefaultFallbacks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E0F8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_ONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E0F8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0F8D30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0F8EF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E0F9020u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0F91A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetByteCount_3 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0F9230u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_3; };
    ::System::Int32 GetByteCount_3(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_3(::System::Char* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_GetBytes = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0F9310u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::System::Int32 GetBytes(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0F9AE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::System::Int32 GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_3 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_3 { static constexpr ::std::uintptr_t rva = 0x1E0F9D10u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_3; };
    ::System::Int32 GetBytes_3(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_3(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x1E0F9E20u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0F9FA0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::System::Byte* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x1E0FA080u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3, a4, a5);
    }
    using Fn_GetChars_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars_2 { static constexpr ::std::uintptr_t rva = 0x1E0FA680u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_2; };
    ::System::Int32 GetChars_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3, a4);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E0FA790u; static constexpr int slot = 46; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3);
    }
    using Fn_GetByteCount_4 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetByteCount_4 { static constexpr ::std::uintptr_t rva = 0x1E0F9180u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_4; };
    ::System::Int32 GetByteCount_4(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTECOUNT_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_4(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_GetBytes_4 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetBytes_4 { static constexpr ::std::uintptr_t rva = 0x1E0F9510u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_4; };
    ::System::Int32 GetBytes_4(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETBYTES_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_4(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4, a5);
    }
    using Fn_GetCharCount_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetCharCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0F9F80u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_3; };
    ::System::Int32 GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETCHARCOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_GetChars_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetChars_3 { static constexpr ::std::uintptr_t rva = 0x1E0FA2B0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_3; };
    ::System::Int32 GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETCHARS_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3, a4, a5);
    }
    using Fn_GetDecoder = ::System::Text::Decoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecoder { static constexpr ::std::uintptr_t rva = 0x1E0FA8F0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetDecoder"; using Fn = Fn_GetDecoder; };
    ::System::Text::Decoder* GetDecoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETDECODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Decoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETDECODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Decoder* CallVirtual_GetDecoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Decoder*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetEncoder = ::System::Text::Encoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEncoder { static constexpr ::std::uintptr_t rva = 0x1E0FAA50u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetEncoder"; using Fn = Fn_GetEncoder; };
    ::System::Text::Encoder* GetEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETENCODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoder* CallVirtual_GetEncoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoder*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_GetMaxByteCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxByteCount { static constexpr ::std::uintptr_t rva = 0x1E0FABB0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetMaxByteCount"; using Fn = Fn_GetMaxByteCount; };
    ::System::Int32 GetMaxByteCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETMAXBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETMAXBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxByteCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_GetMaxCharCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxCharCount { static constexpr ::std::uintptr_t rva = 0x1E0FAC70u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetMaxCharCount"; using Fn = Fn_GetMaxCharCount; };
    ::System::Int32 GetMaxCharCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF7ENCODING_GETMAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF7ENCODING_GETMAXCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxCharCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UTF7Encoding) == 0x50, "UTF7Encoding size mismatch");
static_assert(offsetof(UTF7Encoding, base64Values) == 0x30, "UTF7Encoding.base64Values offset mismatch");
static_assert(offsetof(UTF7Encoding, directEncode) == 0x38, "UTF7Encoding.directEncode offset mismatch");
static_assert(offsetof(UTF7Encoding, base64Bytes) == 0x40, "UTF7Encoding.base64Bytes offset mismatch");
static_assert(offsetof(UTF7Encoding, m_allowOptionals) == 0x48, "UTF7Encoding.m_allowOptionals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
