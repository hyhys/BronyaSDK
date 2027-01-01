#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonWriter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3C95A0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_GETSERIALIZEDJSONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E3C98E0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1E3C9910)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E3C99F0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_3 UNITYSDK_OFFSET(0x1E3C9AB0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_4 UNITYSDK_OFFSET(0x1E3C9B90)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_5 UNITYSDK_OFFSET(0x1E3C9C40)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_6 UNITYSDK_OFFSET(0x1E3C9D00)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_7 UNITYSDK_OFFSET(0x1E3C9E40)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_8 UNITYSDK_OFFSET(0x1E3C9F00)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_9 UNITYSDK_OFFSET(0x1E3C9FE0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x1E3CA0B0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x1E3CA160)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_10 UNITYSDK_OFFSET(0x1E3CA210)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_11 UNITYSDK_OFFSET(0x1E3CA2E0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_12 UNITYSDK_OFFSET(0x1E3CA3C0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_13 UNITYSDK_OFFSET(0x1E3CA4A0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_14 UNITYSDK_OFFSET(0x1E3CA580)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_15 UNITYSDK_OFFSET(0x1E3CA630)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_16 UNITYSDK_OFFSET(0x1E3CA710)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_17 UNITYSDK_OFFSET(0x1E3CA7F0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_18 UNITYSDK_OFFSET(0x1E3CA8B0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_19 UNITYSDK_OFFSET(0x1E3CA970)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_20 UNITYSDK_OFFSET(0x1E3CAA50)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_21 UNITYSDK_OFFSET(0x1E3CAB30)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_22 UNITYSDK_OFFSET(0x1E3CABE0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E3CACC0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTARRAY_OFFSET UNITYSDK_OFFSET(0x1E3CAD80)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDARRAY_OFFSET UNITYSDK_OFFSET(0x1E3CAE40)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3CAEF0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3CAFC0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E3CB070)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEPROPERTYNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E3CB130)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3CB200)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3CB2C0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITERAWVALUE_OFFSET UNITYSDK_OFFSET(0x1E3CB370)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x1E3CB4B0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E3CB5E0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E3CB730)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct TraceJsonWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9832u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sw = 0x60u;
    static constexpr ::std::size_t kField__innerWriter = 0x68u;
    static constexpr ::std::size_t kField__textWriter = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3C95A0u;
    static constexpr ::std::uintptr_t kRva_GetSerializedJsonMessage = 0x1E3C98E0u;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x1E3C9910u;
    static constexpr int kSlot_WriteValue = 39;
    static constexpr ::std::uintptr_t kRva_WriteValue_2 = 0x1E3C99F0u;
    static constexpr int kSlot_WriteValue_2 = 33;
    static constexpr ::std::uintptr_t kRva_WriteValue_3 = 0x1E3C9AB0u;
    static constexpr int kSlot_WriteValue_3 = 37;
    static constexpr ::std::uintptr_t kRva_WriteValue_4 = 0x1E3C9B90u;
    static constexpr int kSlot_WriteValue_4 = 54;
    static constexpr ::std::uintptr_t kRva_WriteValue_5 = 0x1E3C9C40u;
    static constexpr int kSlot_WriteValue_5 = 36;
    static constexpr ::std::uintptr_t kRva_WriteValue_6 = 0x1E3C9D00u;
    static constexpr int kSlot_WriteValue_6 = 61;
    static constexpr ::std::uintptr_t kRva_WriteValue_7 = 0x1E3C9E40u;
    static constexpr int kSlot_WriteValue_7 = 40;
    static constexpr ::std::uintptr_t kRva_WriteValue_8 = 0x1E3C9F00u;
    static constexpr int kSlot_WriteValue_8 = 41;
    static constexpr ::std::uintptr_t kRva_WriteValue_9 = 0x1E3C9FE0u;
    static constexpr int kSlot_WriteValue_9 = 32;
    static constexpr ::std::uintptr_t kRva_WriteUndefined = 0x1E3CA0B0u;
    static constexpr int kSlot_WriteUndefined = 23;
    static constexpr ::std::uintptr_t kRva_WriteNull = 0x1E3CA160u;
    static constexpr int kSlot_WriteNull = 22;
    static constexpr ::std::uintptr_t kRva_WriteValue_10 = 0x1E3CA210u;
    static constexpr int kSlot_WriteValue_10 = 31;
    static constexpr ::std::uintptr_t kRva_WriteValue_11 = 0x1E3CA2E0u;
    static constexpr int kSlot_WriteValue_11 = 42;
    static constexpr ::std::uintptr_t kRva_WriteValue_12 = 0x1E3CA3C0u;
    static constexpr int kSlot_WriteValue_12 = 27;
    static constexpr ::std::uintptr_t kRva_WriteValue_13 = 0x1E3CA4A0u;
    static constexpr int kSlot_WriteValue_13 = 29;
    static constexpr ::std::uintptr_t kRva_WriteValue_14 = 0x1E3CA580u;
    static constexpr int kSlot_WriteValue_14 = 63;
    static constexpr ::std::uintptr_t kRva_WriteValue_15 = 0x1E3CA630u;
    static constexpr int kSlot_WriteValue_15 = 38;
    static constexpr ::std::uintptr_t kRva_WriteValue_16 = 0x1E3CA710u;
    static constexpr int kSlot_WriteValue_16 = 34;
    static constexpr ::std::uintptr_t kRva_WriteValue_17 = 0x1E3CA7F0u;
    static constexpr int kSlot_WriteValue_17 = 26;
    static constexpr ::std::uintptr_t kRva_WriteValue_18 = 0x1E3CA8B0u;
    static constexpr int kSlot_WriteValue_18 = 43;
    static constexpr ::std::uintptr_t kRva_WriteValue_19 = 0x1E3CA970u;
    static constexpr int kSlot_WriteValue_19 = 28;
    static constexpr ::std::uintptr_t kRva_WriteValue_20 = 0x1E3CAA50u;
    static constexpr int kSlot_WriteValue_20 = 30;
    static constexpr ::std::uintptr_t kRva_WriteValue_21 = 0x1E3CAB30u;
    static constexpr int kSlot_WriteValue_21 = 62;
    static constexpr ::std::uintptr_t kRva_WriteValue_22 = 0x1E3CABE0u;
    static constexpr int kSlot_WriteValue_22 = 35;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x1E3CACC0u;
    static constexpr int kSlot_WriteComment = 64;
    static constexpr ::std::uintptr_t kRva_WriteStartArray = 0x1E3CAD80u;
    static constexpr int kSlot_WriteStartArray = 10;
    static constexpr ::std::uintptr_t kRva_WriteEndArray = 0x1E3CAE40u;
    static constexpr int kSlot_WriteEndArray = 11;
    static constexpr ::std::uintptr_t kRva_WriteStartConstructor = 0x1E3CAEF0u;
    static constexpr int kSlot_WriteStartConstructor = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndConstructor = 0x1E3CAFC0u;
    static constexpr int kSlot_WriteEndConstructor = 13;
    static constexpr ::std::uintptr_t kRva_WritePropertyName = 0x1E3CB070u;
    static constexpr int kSlot_WritePropertyName = 14;
    static constexpr ::std::uintptr_t kRva_WritePropertyName_2 = 0x1E3CB130u;
    static constexpr int kSlot_WritePropertyName_2 = 15;
    static constexpr ::std::uintptr_t kRva_WriteStartObject = 0x1E3CB200u;
    static constexpr int kSlot_WriteStartObject = 8;
    static constexpr ::std::uintptr_t kRva_WriteEndObject = 0x1E3CB2C0u;
    static constexpr int kSlot_WriteEndObject = 9;
    static constexpr ::std::uintptr_t kRva_WriteRawValue = 0x1E3CB370u;
    static constexpr int kSlot_WriteRawValue = 25;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x1E3CB4B0u;
    static constexpr int kSlot_WriteRaw = 24;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E3CB5E0u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E3CB730u;
    static constexpr int kSlot_Flush = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceJsonWriter_TypeDefinitionIndex = 9832u;
#pragma pack(push, 1)
class TraceJsonWriter : public ::Newtonsoft::Json::JsonWriter {
public:
    ::System::IO::StringWriter* _sw; // 0x60
    ::Newtonsoft::Json::JsonWriter* _innerWriter; // 0x68
    ::Newtonsoft::Json::JsonTextWriter* _textWriter; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3C95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::JsonWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSerializedJsonMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSerializedJsonMessage { static constexpr ::std::uintptr_t rva = 0x1E3C98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializedJsonMessage"; using Fn = Fn_GetSerializedJsonMessage; };
    ::System::String* GetSerializedJsonMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_GETSERIALIZEDJSONMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_GETSERIALIZEDJSONMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x1E3C9910u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_WriteValue_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteValue_2 { static constexpr ::std::uintptr_t rva = 0x1E3C99F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_2; };
    ::System::Void WriteValue_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_WriteValue_3 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteValue_3 { static constexpr ::std::uintptr_t rva = 0x1E3C9AB0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_3; };
    ::System::Void WriteValue_3(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_3(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteValue_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_4 { static constexpr ::std::uintptr_t rva = 0x1E3C9B90u; static constexpr int slot = 54; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_4; };
    ::System::Void WriteValue_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_4(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_WriteValue_5 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteValue_5 { static constexpr ::std::uintptr_t rva = 0x1E3C9C40u; static constexpr int slot = 36; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_5; };
    ::System::Void WriteValue_5(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_5(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_WriteValue_6 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteValue_6 { static constexpr ::std::uintptr_t rva = 0x1E3C9D00u; static constexpr int slot = 61; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_6; };
    ::System::Void WriteValue_6(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_6(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1);
    }
    using Fn_WriteValue_7 = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_WriteValue_7 { static constexpr ::std::uintptr_t rva = 0x1E3C9E40u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_7; };
    ::System::Void WriteValue_7(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_7(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_WriteValue_8 = ::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_WriteValue_8 { static constexpr ::std::uintptr_t rva = 0x1E3C9F00u; static constexpr int slot = 41; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_8; };
    ::System::Void WriteValue_8(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_8(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_WriteValue_9 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_WriteValue_9 { static constexpr ::std::uintptr_t rva = 0x1E3C9FE0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_9; };
    ::System::Void WriteValue_9(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_9(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_WriteUndefined = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteUndefined { static constexpr ::std::uintptr_t rva = 0x1E3CA0B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteUndefined"; using Fn = Fn_WriteUndefined; };
    ::System::Void WriteUndefined(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEUNDEFINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEUNDEFINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteUndefined() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_WriteNull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteNull { static constexpr ::std::uintptr_t rva = 0x1E3CA160u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteNull"; using Fn = Fn_WriteNull; };
    ::System::Void WriteNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITENULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNull() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_WriteValue_10 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WriteValue_10 { static constexpr ::std::uintptr_t rva = 0x1E3CA210u; static constexpr int slot = 31; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_10; };
    ::System::Void WriteValue_10(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_10(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_WriteValue_11 = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_WriteValue_11 { static constexpr ::std::uintptr_t rva = 0x1E3CA2E0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_11; };
    ::System::Void WriteValue_11(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_11(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteValue_12 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteValue_12 { static constexpr ::std::uintptr_t rva = 0x1E3CA3C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_12; };
    ::System::Void WriteValue_12(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_12(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WriteValue_13 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteValue_13 { static constexpr ::std::uintptr_t rva = 0x1E3CA4A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_13; };
    ::System::Void WriteValue_13(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_13(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_WriteValue_14 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_14 { static constexpr ::std::uintptr_t rva = 0x1E3CA580u; static constexpr int slot = 63; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_14; };
    ::System::Void WriteValue_14(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_14(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_WriteValue_15 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_WriteValue_15 { static constexpr ::std::uintptr_t rva = 0x1E3CA630u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_15; };
    ::System::Void WriteValue_15(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_15(::System::SByte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_WriteValue_16 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteValue_16 { static constexpr ::std::uintptr_t rva = 0x1E3CA710u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_16; };
    ::System::Void WriteValue_16(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_16);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_16(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteValue_17 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteValue_17 { static constexpr ::std::uintptr_t rva = 0x1E3CA7F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_17; };
    ::System::Void WriteValue_17(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_17);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_17(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_WriteValue_18 = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_WriteValue_18 { static constexpr ::std::uintptr_t rva = 0x1E3CA8B0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_18; };
    ::System::Void WriteValue_18(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_18);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_18(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_WriteValue_19 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteValue_19 { static constexpr ::std::uintptr_t rva = 0x1E3CA970u; static constexpr int slot = 28; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_19; };
    ::System::Void WriteValue_19(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_19);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_19(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_WriteValue_20 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteValue_20 { static constexpr ::std::uintptr_t rva = 0x1E3CAA50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_20; };
    ::System::Void WriteValue_20(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_20 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_20);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_20(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_WriteValue_21 = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_WriteValue_21 { static constexpr ::std::uintptr_t rva = 0x1E3CAB30u; static constexpr int slot = 62; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_21; };
    ::System::Void WriteValue_21(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_21 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_21);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_21(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_WriteValue_22 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteValue_22 { static constexpr ::std::uintptr_t rva = 0x1E3CABE0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_22; };
    ::System::Void WriteValue_22(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_22 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEVALUE_OFFSET_22);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_22(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x1E3CACC0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_WriteStartArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartArray { static constexpr ::std::uintptr_t rva = 0x1E3CAD80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteStartArray"; using Fn = Fn_WriteStartArray; };
    ::System::Void WriteStartArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartArray() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteEndArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndArray { static constexpr ::std::uintptr_t rva = 0x1E3CAE40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "WriteEndArray"; using Fn = Fn_WriteEndArray; };
    ::System::Void WriteEndArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndArray() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_WriteStartConstructor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartConstructor { static constexpr ::std::uintptr_t rva = 0x1E3CAEF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartConstructor"; using Fn = Fn_WriteStartConstructor; };
    ::System::Void WriteStartConstructor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartConstructor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_WriteEndConstructor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndConstructor { static constexpr ::std::uintptr_t rva = 0x1E3CAFC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndConstructor"; using Fn = Fn_WriteEndConstructor; };
    ::System::Void WriteEndConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDCONSTRUCTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndConstructor() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WritePropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WritePropertyName { static constexpr ::std::uintptr_t rva = 0x1E3CB070u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName; };
    ::System::Void WritePropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEPROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEPROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WritePropertyName_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WritePropertyName_2 { static constexpr ::std::uintptr_t rva = 0x1E3CB130u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName_2; };
    ::System::Void WritePropertyName_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEPROPERTYNAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEPROPERTYNAME_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName_2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_WriteStartObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartObject { static constexpr ::std::uintptr_t rva = 0x1E3CB200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteStartObject"; using Fn = Fn_WriteStartObject; };
    ::System::Void WriteStartObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITESTARTOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_WriteEndObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndObject { static constexpr ::std::uintptr_t rva = 0x1E3CB2C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteEndObject"; using Fn = Fn_WriteEndObject; };
    ::System::Void WriteEndObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITEENDOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_WriteRawValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRawValue { static constexpr ::std::uintptr_t rva = 0x1E3CB370u; static constexpr int slot = 25; static constexpr ::std::string_view name = "WriteRawValue"; using Fn = Fn_WriteRawValue; };
    ::System::Void WriteRawValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITERAWVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITERAWVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRawValue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x1E3CB4B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E3CB5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E3CB730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceJsonWriter) == 0x78, "TraceJsonWriter size mismatch");
static_assert(offsetof(TraceJsonWriter, _sw) == 0x60, "TraceJsonWriter._sw offset mismatch");
static_assert(offsetof(TraceJsonWriter, _innerWriter) == 0x68, "TraceJsonWriter._innerWriter offset mismatch");
static_assert(offsetof(TraceJsonWriter, _textWriter) == 0x70, "TraceJsonWriter._textWriter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
