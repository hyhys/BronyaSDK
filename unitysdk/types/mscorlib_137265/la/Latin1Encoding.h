#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncodingNLS.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_LATIN1ENCODING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E3B80)
#define SYSTEM_TEXT_LATIN1ENCODING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0EA650)
#define SYSTEM_TEXT_LATIN1ENCODING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0EB860)
#define SYSTEM_TEXT_LATIN1ENCODING_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0EA6F0)
#define SYSTEM_TEXT_LATIN1ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0EA840)
#define SYSTEM_TEXT_LATIN1ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0EAC30)
#define SYSTEM_TEXT_LATIN1ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0EB340)
#define SYSTEM_TEXT_LATIN1ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1E0EB350)
#define SYSTEM_TEXT_LATIN1ENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0EB420)
#define SYSTEM_TEXT_LATIN1ENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0EB600)
#define SYSTEM_TEXT_LATIN1ENCODING_GET_ISSINGLEBYTE_OFFSET UNITYSDK_OFFSET(0x1E0EB7E0)
#define SYSTEM_TEXT_LATIN1ENCODING_ISALWAYSNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1E0EB7F0)
#define SYSTEM_TEXT_LATIN1ENCODING_GETBESTFITUNICODETOBYTESDATA_OFFSET UNITYSDK_OFFSET(0x1E0EB800)

namespace System::Text {
namespace offsets {
struct Latin1Encoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 497u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_arrayCharBestFit = 0x27E40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E3B80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0EA650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0EB860u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E0EA6F0u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 49;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x1E0EA840u;
    static constexpr int kSlot_GetByteCount = 22;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0EAC30u;
    static constexpr int kSlot_GetBytes = 28;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x1E0EB340u;
    static constexpr int kSlot_GetCharCount = 33;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x1E0EB350u;
    static constexpr int kSlot_GetChars = 38;
    static constexpr ::std::uintptr_t kRva_GetMaxByteCount = 0x1E0EB420u;
    static constexpr int kSlot_GetMaxByteCount = 43;
    static constexpr ::std::uintptr_t kRva_GetMaxCharCount = 0x1E0EB600u;
    static constexpr int kSlot_GetMaxCharCount = 44;
    static constexpr ::std::uintptr_t kRva_get_IsSingleByte = 0x1E0EB7E0u;
    static constexpr int kSlot_get_IsSingleByte = 16;
    static constexpr ::std::uintptr_t kRva_IsAlwaysNormalized = 0x1E0EB7F0u;
    static constexpr int kSlot_IsAlwaysNormalized = 40;
    static constexpr ::std::uintptr_t kRva_GetBestFitUnicodeToBytesData = 0x1E0EB800u;
    static constexpr int kSlot_GetBestFitUnicodeToBytesData = 47;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Latin1Encoding_TypeDefinitionIndex = 497u;
#pragma pack(push, 1)
class Latin1Encoding : public ::System::Text::EncodingNLS {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_arrayCharBestFit() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Latin1Encoding_TypeDefinitionIndex, 0x27E40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0EA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0EB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0EA6F0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E0EA840u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_GetBytes = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0EAC30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::System::Int32 GetBytes(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4, a5);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x1E0EB340u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x1E0EB350u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3, a4, a5);
    }
    using Fn_GetMaxByteCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxByteCount { static constexpr ::std::uintptr_t rva = 0x1E0EB420u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetMaxByteCount"; using Fn = Fn_GetMaxByteCount; };
    ::System::Int32 GetMaxByteCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETMAXBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETMAXBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxByteCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_GetMaxCharCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxCharCount { static constexpr ::std::uintptr_t rva = 0x1E0EB600u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetMaxCharCount"; using Fn = Fn_GetMaxCharCount; };
    ::System::Int32 GetMaxCharCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETMAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETMAXCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxCharCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_get_IsSingleByte = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleByte { static constexpr ::std::uintptr_t rva = 0x1E0EB7E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsSingleByte"; using Fn = Fn_get_IsSingleByte; };
    ::System::Boolean get_IsSingleByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GET_ISSINGLEBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GET_ISSINGLEBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSingleByte() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsAlwaysNormalized = ::System::Boolean (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*);
    struct Hook_IsAlwaysNormalized { static constexpr ::std::uintptr_t rva = 0x1E0EB7F0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "IsAlwaysNormalized"; using Fn = Fn_IsAlwaysNormalized; };
    ::System::Boolean IsAlwaysNormalized(::System::Text::NormalizationForm a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_ISALWAYSNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::NormalizationForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_ISALWAYSNORMALIZED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAlwaysNormalized(::System::Text::NormalizationForm a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_GetBestFitUnicodeToBytesData = ::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBestFitUnicodeToBytesData { static constexpr ::std::uintptr_t rva = 0x1E0EB800u; static constexpr int slot = 47; static constexpr ::std::string_view name = "GetBestFitUnicodeToBytesData"; using Fn = Fn_GetBestFitUnicodeToBytesData; };
    ::Il2CppArray<::System::Char>* GetBestFitUnicodeToBytesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_LATIN1ENCODING_GETBESTFITUNICODETOBYTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_LATIN1ENCODING_GETBESTFITUNICODETOBYTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_GetBestFitUnicodeToBytesData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Latin1Encoding) == 0x30, "Latin1Encoding size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
