#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonWriter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E38DE00)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x1E38DE40)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E391E50)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E391E60)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTOBJECT_OFFSET UNITYSDK_OFFSET(0x1E391FC0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDPARENT_OFFSET UNITYSDK_OFFSET(0x1E392050)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_REMOVEPARENT_OFFSET UNITYSDK_OFFSET(0x1E392090)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTARRAY_OFFSET UNITYSDK_OFFSET(0x1E392150)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E392240)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEEND_OFFSET UNITYSDK_OFFSET(0x1E3922E0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E3922F0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x1E3923C0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E392440)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1E392610)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x1E392620)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x1E392650)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x1E392680)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E3926D0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E392750)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_3 UNITYSDK_OFFSET(0x1E3927E0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_4 UNITYSDK_OFFSET(0x1E392890)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_5 UNITYSDK_OFFSET(0x1E392940)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_6 UNITYSDK_OFFSET(0x1E3929F0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_7 UNITYSDK_OFFSET(0x1E392AA0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_8 UNITYSDK_OFFSET(0x1E392B50)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_9 UNITYSDK_OFFSET(0x1E392C00)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_10 UNITYSDK_OFFSET(0x1E392CB0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_11 UNITYSDK_OFFSET(0x1E392D60)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_12 UNITYSDK_OFFSET(0x1E392E10)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_13 UNITYSDK_OFFSET(0x1E392F00)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_14 UNITYSDK_OFFSET(0x1E392FB0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_15 UNITYSDK_OFFSET(0x1E393060)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_16 UNITYSDK_OFFSET(0x1E393110)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_17 UNITYSDK_OFFSET(0x1E3934D0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_18 UNITYSDK_OFFSET(0x1E393580)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_19 UNITYSDK_OFFSET(0x1E393690)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_20 UNITYSDK_OFFSET(0x1E393740)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_21 UNITYSDK_OFFSET(0x1E3937F0)
#define NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITETOKEN_OFFSET UNITYSDK_OFFSET(0x1E393870)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JTokenWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9916u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__value_ = 0x60u;
    static constexpr ::std::size_t kField__token = 0x68u;
    static constexpr ::std::size_t kField__parent = 0x70u;
    static constexpr ::std::size_t kField__current = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E38DE00u;
    static constexpr ::std::uintptr_t kRva_get_Token = 0x1E38DE40u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E391E50u;
    static constexpr int kSlot_Flush = 6;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E391E60u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_WriteStartObject = 0x1E391FC0u;
    static constexpr int kSlot_WriteStartObject = 8;
    static constexpr ::std::uintptr_t kRva_AddParent = 0x1E392050u;
    static constexpr ::std::uintptr_t kRva_RemoveParent = 0x1E392090u;
    static constexpr ::std::uintptr_t kRva_WriteStartArray = 0x1E392150u;
    static constexpr int kSlot_WriteStartArray = 10;
    static constexpr ::std::uintptr_t kRva_WriteStartConstructor = 0x1E392240u;
    static constexpr int kSlot_WriteStartConstructor = 12;
    static constexpr ::std::uintptr_t kRva_WriteEnd = 0x1E3922E0u;
    static constexpr int kSlot_WriteEnd = 18;
    static constexpr ::std::uintptr_t kRva_WritePropertyName = 0x1E3922F0u;
    static constexpr int kSlot_WritePropertyName = 14;
    static constexpr ::std::uintptr_t kRva_AddValue = 0x1E3923C0u;
    static constexpr ::std::uintptr_t kRva_AddValue_2 = 0x1E392440u;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x1E392610u;
    static constexpr int kSlot_WriteValue = 63;
    static constexpr ::std::uintptr_t kRva_WriteNull = 0x1E392620u;
    static constexpr int kSlot_WriteNull = 22;
    static constexpr ::std::uintptr_t kRva_WriteUndefined = 0x1E392650u;
    static constexpr int kSlot_WriteUndefined = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x1E392680u;
    static constexpr int kSlot_WriteRaw = 24;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x1E3926D0u;
    static constexpr int kSlot_WriteComment = 64;
    static constexpr ::std::uintptr_t kRva_WriteValue_2 = 0x1E392750u;
    static constexpr int kSlot_WriteValue_2 = 26;
    static constexpr ::std::uintptr_t kRva_WriteValue_3 = 0x1E3927E0u;
    static constexpr int kSlot_WriteValue_3 = 27;
    static constexpr ::std::uintptr_t kRva_WriteValue_4 = 0x1E392890u;
    static constexpr int kSlot_WriteValue_4 = 28;
    static constexpr ::std::uintptr_t kRva_WriteValue_5 = 0x1E392940u;
    static constexpr int kSlot_WriteValue_5 = 29;
    static constexpr ::std::uintptr_t kRva_WriteValue_6 = 0x1E3929F0u;
    static constexpr int kSlot_WriteValue_6 = 30;
    static constexpr ::std::uintptr_t kRva_WriteValue_7 = 0x1E392AA0u;
    static constexpr int kSlot_WriteValue_7 = 31;
    static constexpr ::std::uintptr_t kRva_WriteValue_8 = 0x1E392B50u;
    static constexpr int kSlot_WriteValue_8 = 32;
    static constexpr ::std::uintptr_t kRva_WriteValue_9 = 0x1E392C00u;
    static constexpr int kSlot_WriteValue_9 = 33;
    static constexpr ::std::uintptr_t kRva_WriteValue_10 = 0x1E392CB0u;
    static constexpr int kSlot_WriteValue_10 = 34;
    static constexpr ::std::uintptr_t kRva_WriteValue_11 = 0x1E392D60u;
    static constexpr int kSlot_WriteValue_11 = 35;
    static constexpr ::std::uintptr_t kRva_WriteValue_12 = 0x1E392E10u;
    static constexpr int kSlot_WriteValue_12 = 36;
    static constexpr ::std::uintptr_t kRva_WriteValue_13 = 0x1E392F00u;
    static constexpr int kSlot_WriteValue_13 = 37;
    static constexpr ::std::uintptr_t kRva_WriteValue_14 = 0x1E392FB0u;
    static constexpr int kSlot_WriteValue_14 = 38;
    static constexpr ::std::uintptr_t kRva_WriteValue_15 = 0x1E393060u;
    static constexpr int kSlot_WriteValue_15 = 39;
    static constexpr ::std::uintptr_t kRva_WriteValue_16 = 0x1E393110u;
    static constexpr int kSlot_WriteValue_16 = 40;
    static constexpr ::std::uintptr_t kRva_WriteValue_17 = 0x1E3934D0u;
    static constexpr int kSlot_WriteValue_17 = 41;
    static constexpr ::std::uintptr_t kRva_WriteValue_18 = 0x1E393580u;
    static constexpr int kSlot_WriteValue_18 = 61;
    static constexpr ::std::uintptr_t kRva_WriteValue_19 = 0x1E393690u;
    static constexpr int kSlot_WriteValue_19 = 43;
    static constexpr ::std::uintptr_t kRva_WriteValue_20 = 0x1E393740u;
    static constexpr int kSlot_WriteValue_20 = 42;
    static constexpr ::std::uintptr_t kRva_WriteValue_21 = 0x1E3937F0u;
    static constexpr int kSlot_WriteValue_21 = 62;
    static constexpr ::std::uintptr_t kRva_WriteToken = 0x1E393870u;
    static constexpr int kSlot_WriteToken = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JTokenWriter_TypeDefinitionIndex = 9916u;
#pragma pack(push, 1)
class JTokenWriter : public ::Newtonsoft::Json::JsonWriter {
public:
    ::Newtonsoft::Json::Linq::JValue* _value_; // 0x60
    ::Newtonsoft::Json::Linq::JContainer* _token; // 0x68
    ::Newtonsoft::Json::Linq::JContainer* _parent; // 0x70
    ::Newtonsoft::Json::Linq::JToken* _current; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E38DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Token = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Token { static constexpr ::std::uintptr_t rva = 0x1E38DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Token"; using Fn = Fn_get_Token; };
    ::Newtonsoft::Json::Linq::JToken* get_Token(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_GET_TOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_GET_TOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E391E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E391E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_WriteStartObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartObject { static constexpr ::std::uintptr_t rva = 0x1E391FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteStartObject"; using Fn = Fn_WriteStartObject; };
    ::System::Void WriteStartObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AddParent = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*);
    struct Hook_AddParent { static constexpr ::std::uintptr_t rva = 0x1E392050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddParent"; using Fn = Fn_AddParent; };
    ::System::Void AddParent(::Newtonsoft::Json::Linq::JContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveParent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveParent { static constexpr ::std::uintptr_t rva = 0x1E392090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveParent"; using Fn = Fn_RemoveParent; };
    ::System::Void RemoveParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_REMOVEPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_REMOVEPARENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteStartArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartArray { static constexpr ::std::uintptr_t rva = 0x1E392150u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteStartArray"; using Fn = Fn_WriteStartArray; };
    ::System::Void WriteStartArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartArray() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteStartConstructor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartConstructor { static constexpr ::std::uintptr_t rva = 0x1E392240u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartConstructor"; using Fn = Fn_WriteStartConstructor; };
    ::System::Void WriteStartConstructor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITESTARTCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartConstructor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_WriteEnd = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_WriteEnd { static constexpr ::std::uintptr_t rva = 0x1E3922E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteEnd"; using Fn = Fn_WriteEnd; };
    ::System::Void WriteEnd(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEnd(::Newtonsoft::Json::JsonToken a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WritePropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WritePropertyName { static constexpr ::std::uintptr_t rva = 0x1E3922F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName; };
    ::System::Void WritePropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEPROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEPROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_AddValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0x1E3923C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue; };
    ::System::Void AddValue(::Il2CppObject* a1, ::Newtonsoft::Json::JsonToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JValue*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_AddValue_2 { static constexpr ::std::uintptr_t rva = 0x1E392440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_2; };
    ::System::Void AddValue_2(::Newtonsoft::Json::Linq::JValue* a1, ::Newtonsoft::Json::JsonToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JValue*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_ADDVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x1E392610u; static constexpr int slot = 63; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_WriteNull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteNull { static constexpr ::std::uintptr_t rva = 0x1E392620u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteNull"; using Fn = Fn_WriteNull; };
    ::System::Void WriteNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITENULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNull() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_WriteUndefined = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteUndefined { static constexpr ::std::uintptr_t rva = 0x1E392650u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteUndefined"; using Fn = Fn_WriteUndefined; };
    ::System::Void WriteUndefined(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEUNDEFINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEUNDEFINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteUndefined() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x1E392680u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x1E3926D0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_WriteValue_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteValue_2 { static constexpr ::std::uintptr_t rva = 0x1E392750u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_2; };
    ::System::Void WriteValue_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_WriteValue_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteValue_3 { static constexpr ::std::uintptr_t rva = 0x1E3927E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_3; };
    ::System::Void WriteValue_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_3(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WriteValue_4 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteValue_4 { static constexpr ::std::uintptr_t rva = 0x1E392890u; static constexpr int slot = 28; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_4; };
    ::System::Void WriteValue_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_4(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_WriteValue_5 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteValue_5 { static constexpr ::std::uintptr_t rva = 0x1E392940u; static constexpr int slot = 29; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_5; };
    ::System::Void WriteValue_5(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_5(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_WriteValue_6 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteValue_6 { static constexpr ::std::uintptr_t rva = 0x1E3929F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_6; };
    ::System::Void WriteValue_6(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_6(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_WriteValue_7 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WriteValue_7 { static constexpr ::std::uintptr_t rva = 0x1E392AA0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_7; };
    ::System::Void WriteValue_7(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_7(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_WriteValue_8 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_WriteValue_8 { static constexpr ::std::uintptr_t rva = 0x1E392B50u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_8; };
    ::System::Void WriteValue_8(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_8(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_WriteValue_9 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteValue_9 { static constexpr ::std::uintptr_t rva = 0x1E392C00u; static constexpr int slot = 33; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_9; };
    ::System::Void WriteValue_9(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_9(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_WriteValue_10 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteValue_10 { static constexpr ::std::uintptr_t rva = 0x1E392CB0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_10; };
    ::System::Void WriteValue_10(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_10(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteValue_11 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteValue_11 { static constexpr ::std::uintptr_t rva = 0x1E392D60u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_11; };
    ::System::Void WriteValue_11(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_11(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteValue_12 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteValue_12 { static constexpr ::std::uintptr_t rva = 0x1E392E10u; static constexpr int slot = 36; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_12; };
    ::System::Void WriteValue_12(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_12(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_WriteValue_13 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteValue_13 { static constexpr ::std::uintptr_t rva = 0x1E392F00u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_13; };
    ::System::Void WriteValue_13(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_13(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteValue_14 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_WriteValue_14 { static constexpr ::std::uintptr_t rva = 0x1E392FB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_14; };
    ::System::Void WriteValue_14(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_14(::System::SByte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_WriteValue_15 = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_WriteValue_15 { static constexpr ::std::uintptr_t rva = 0x1E393060u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_15; };
    ::System::Void WriteValue_15(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_15(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_WriteValue_16 = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_WriteValue_16 { static constexpr ::std::uintptr_t rva = 0x1E393110u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_16; };
    ::System::Void WriteValue_16(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_16);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_16(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_WriteValue_17 = ::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_WriteValue_17 { static constexpr ::std::uintptr_t rva = 0x1E3934D0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_17; };
    ::System::Void WriteValue_17(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_17);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_17(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_WriteValue_18 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteValue_18 { static constexpr ::std::uintptr_t rva = 0x1E393580u; static constexpr int slot = 61; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_18; };
    ::System::Void WriteValue_18(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_18);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_18(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1);
    }
    using Fn_WriteValue_19 = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_WriteValue_19 { static constexpr ::std::uintptr_t rva = 0x1E393690u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_19; };
    ::System::Void WriteValue_19(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_19);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_19(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_WriteValue_20 = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_WriteValue_20 { static constexpr ::std::uintptr_t rva = 0x1E393740u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_20; };
    ::System::Void WriteValue_20(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_20 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_20);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_20(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteValue_21 = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_WriteValue_21 { static constexpr ::std::uintptr_t rva = 0x1E3937F0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_21; };
    ::System::Void WriteValue_21(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_21 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITEVALUE_OFFSET_21);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_21(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_WriteToken = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteToken { static constexpr ::std::uintptr_t rva = 0x1E393870u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteToken"; using Fn = Fn_WriteToken; };
    ::System::Void WriteToken(::Newtonsoft::Json::JsonReader* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENWRITER_WRITETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteToken(::Newtonsoft::Json::JsonReader* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JTokenWriter) == 0x80, "JTokenWriter size mismatch");
static_assert(offsetof(JTokenWriter, _value_) == 0x60, "JTokenWriter._value_ offset mismatch");
static_assert(offsetof(JTokenWriter, _token) == 0x68, "JTokenWriter._token offset mismatch");
static_assert(offsetof(JTokenWriter, _parent) == 0x70, "JTokenWriter._parent offset mismatch");
static_assert(offsetof(JTokenWriter, _current) == 0x78, "JTokenWriter._current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
