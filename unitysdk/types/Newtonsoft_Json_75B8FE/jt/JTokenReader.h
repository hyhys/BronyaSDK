#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonReader.h"

#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E38DAA0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_GET_CURRENTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E390CB0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E390CC0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_READOVER_OFFSET UNITYSDK_OFFSET(0x1E390E60)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E3915D0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_GETENDTOKEN_OFFSET UNITYSDK_OFFSET(0x1E391650)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_READINTO_OFFSET UNITYSDK_OFFSET(0x1E390DD0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_SETEND_OFFSET UNITYSDK_OFFSET(0x1E3915F0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_SETTOKEN_OFFSET UNITYSDK_OFFSET(0x1E390F30)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_SAFETOSTRING_OFFSET UNITYSDK_OFFSET(0x1E391920)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x1E3919C0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1E391AB0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E391BC0)
#define NEWTONSOFT_JSON_LINQ_JTOKENREADER_GET_PATH_OFFSET UNITYSDK_OFFSET(0x1E391CD0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JTokenReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9915u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__root = 0x70u;
    static constexpr ::std::size_t kField__initialPath = 0x78u;
    static constexpr ::std::size_t kField__current = 0x80u;
    static constexpr ::std::size_t kField__parent = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E38DAA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentToken = 0x1E390CB0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E390CC0u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_ReadOver = 0x1E390E60u;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E3915D0u;
    static constexpr ::std::uintptr_t kRva_GetEndToken = 0x1E391650u;
    static constexpr ::std::uintptr_t kRva_ReadInto = 0x1E390DD0u;
    static constexpr ::std::uintptr_t kRva_SetEnd = 0x1E3915F0u;
    static constexpr ::std::uintptr_t kRva_SetToken = 0x1E390F30u;
    static constexpr ::std::uintptr_t kRva_SafeToString = 0x1E391920u;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = 0x1E3919C0u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = 21;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = 0x1E391AB0u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = 22;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = 0x1E391BC0u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = 23;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x1E391CD0u;
    static constexpr int kSlot_get_Path = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JTokenReader_TypeDefinitionIndex = 9915u;
#pragma pack(push, 1)
class JTokenReader : public ::Newtonsoft::Json::JsonReader {
public:
    ::Newtonsoft::Json::Linq::JToken* _root; // 0x70
    ::System::String* _initialPath; // 0x78
    ::Newtonsoft::Json::Linq::JToken* _current; // 0x80
    ::Newtonsoft::Json::Linq::JToken* _parent; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E38DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentToken = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentToken { static constexpr ::std::uintptr_t rva = 0x1E390CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentToken"; using Fn = Fn_get_CurrentToken; };
    ::Newtonsoft::Json::Linq::JToken* get_CurrentToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_GET_CURRENTTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_GET_CURRENTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E390CC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Boolean Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReadOver = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_ReadOver { static constexpr ::std::uintptr_t rva = 0x1E390E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadOver"; using Fn = Fn_ReadOver; };
    ::System::Boolean ReadOver(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_READOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_READOVER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadToEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E3915D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::Boolean ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_READTOEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndToken = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*);
    struct Hook_GetEndToken { static constexpr ::std::uintptr_t rva = 0x1E391650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndToken"; using Fn = Fn_GetEndToken; };
    ::Il2CppObject* GetEndToken(::Newtonsoft::Json::Linq::JContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_GETENDTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_GETENDTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadInto = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*);
    struct Hook_ReadInto { static constexpr ::std::uintptr_t rva = 0x1E390DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInto"; using Fn = Fn_ReadInto; };
    ::System::Boolean ReadInto(::Newtonsoft::Json::Linq::JContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_READINTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_READINTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnd = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*);
    struct Hook_SetEnd { static constexpr ::std::uintptr_t rva = 0x1E3915F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnd"; using Fn = Fn_SetEnd; };
    ::System::Boolean SetEnd(::Newtonsoft::Json::Linq::JContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_SETEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_SETEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetToken = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_SetToken { static constexpr ::std::uintptr_t rva = 0x1E390F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToken"; using Fn = Fn_SetToken; };
    ::System::Void SetToken(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_SETTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_SETTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeToString = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SafeToString { static constexpr ::std::uintptr_t rva = 0x1E391920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeToString"; using Fn = Fn_SafeToString; };
    ::System::String* SafeToString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_SAFETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_SAFETOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x1E3919C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.HasLineInfo"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_HasLineInfo; };
    ::System::Boolean Newtonsoft_Json_IJsonLineInfo_HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Newtonsoft_Json_IJsonLineInfo_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x1E391AB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.get_LineNumber"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_get_LineNumber; };
    ::System::Int32 Newtonsoft_Json_IJsonLineInfo_get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Newtonsoft_Json_IJsonLineInfo_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x1E391BC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.get_LinePosition"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_get_LinePosition; };
    ::System::Int32 Newtonsoft_Json_IJsonLineInfo_get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Newtonsoft_Json_IJsonLineInfo_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x1E391CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKENREADER_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKENREADER_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Path() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JTokenReader) == 0x90, "JTokenReader size mismatch");
static_assert(offsetof(JTokenReader, _root) == 0x70, "JTokenReader._root offset mismatch");
static_assert(offsetof(JTokenReader, _initialPath) == 0x78, "JTokenReader._initialPath offset mismatch");
static_assert(offsetof(JTokenReader, _current) == 0x80, "JTokenReader._current offset mismatch");
static_assert(offsetof(JTokenReader, _parent) == 0x88, "JTokenReader._parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
