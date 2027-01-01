#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decoder.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E52A0)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0E5F50)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E0E6150)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0E6200)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0E62C0)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0E6370)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0E6420)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1E0E64C0)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E0E6590)
#define SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET_3 UNITYSDK_OFFSET(0x1E0E6660)

namespace System::Text {
namespace offsets {
struct Encoding__DefaultDecoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 491u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_encoding = 0x20u;
    static constexpr ::std::size_t kField_m_hasInitializedEncoding = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E52A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0E5F50u;
    static constexpr ::std::uintptr_t kRva_GetRealObject = 0x1E0E6150u;
    static constexpr int kSlot_GetRealObject = 14;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E0E6200u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 13;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x1E0E62C0u;
    static constexpr int kSlot_GetCharCount = 5;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x1E0E6370u;
    static constexpr int kSlot_GetCharCount_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetCharCount_3 = 0x1E0E6420u;
    static constexpr int kSlot_GetCharCount_3 = 7;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x1E0E64C0u;
    static constexpr int kSlot_GetChars = 8;
    static constexpr ::std::uintptr_t kRva_GetChars_2 = 0x1E0E6590u;
    static constexpr int kSlot_GetChars_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetChars_3 = 0x1E0E6660u;
    static constexpr int kSlot_GetChars_3 = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoding__DefaultDecoder_TypeDefinitionIndex = 491u;
#pragma pack(push, 1)
class Encoding__DefaultDecoder : public ::System::Text::Decoder {
public:
    ::System::Text::Encoding* m_encoding; // 0x20
    ::System::Boolean m_hasInitializedEncoding; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0E5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetRealObject { static constexpr ::std::uintptr_t rva = 0x1E0E6150u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetRealObject"; using Fn = Fn_GetRealObject; };
    ::Il2CppObject* GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0E6200u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x1E0E62C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0E6370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_GetCharCount_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCharCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0E6420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_3; };
    ::System::Int32 GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARCOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x1E0E64C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_GetChars_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChars_2 { static constexpr ::std::uintptr_t rva = 0x1E0E6590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_2; };
    ::System::Int32 GetChars_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetChars_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChars_3 { static constexpr ::std::uintptr_t rva = 0x1E0E6660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_3; };
    ::System::Int32 GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_DEFAULTDECODER_GETCHARS_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoding__DefaultDecoder) == 0x30, "Encoding__DefaultDecoder size mismatch");
static_assert(offsetof(Encoding__DefaultDecoder, m_encoding) == 0x20, "Encoding__DefaultDecoder.m_encoding offset mismatch");
static_assert(offsetof(Encoding__DefaultDecoder, m_hasInitializedEncoding) == 0x28, "Encoding__DefaultDecoder.m_hasInitializedEncoding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
