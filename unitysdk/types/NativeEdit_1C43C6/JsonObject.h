#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define JSONOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E332370)
#define JSONOBJECT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3323F0)
#define JSONOBJECT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E332460)
#define JSONOBJECT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E332470)
#define JSONOBJECT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E3324F0)
#define JSONOBJECT_GETCMD_OFFSET UNITYSDK_OFFSET(0x1E332560)
#define JSONOBJECT_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E332600)
#define JSONOBJECT_GETDICTVALUE_OFFSET UNITYSDK_OFFSET(0x1E332620)
#define JSONOBJECT_KEYEXIST_OFFSET UNITYSDK_OFFSET(0x1E3326C0)
#define JSONOBJECT_GETJSONDICT_OFFSET UNITYSDK_OFFSET(0x1E332740)
#define JSONOBJECT_GETJSONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E332870)
#define JSONOBJECT_GETBOOL_OFFSET UNITYSDK_OFFSET(0x1E3328C0)
#define JSONOBJECT_GETINT_OFFSET UNITYSDK_OFFSET(0x1E332A20)
#define JSONOBJECT_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x1E332B70)
#define JSONOBJECT_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E332CD0)
#define JSONOBJECT_GETENUM_OFFSET UNITYSDK_OFFSET(0x1E332DE0)
#define JSONOBJECT_GETLISTJSONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E332F60)

namespace offsets {
struct JsonObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objectDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E332370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E3323F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E332460u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E332470u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E3324F0u;
    static constexpr ::std::uintptr_t kRva_getCmd = 0x1E332560u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E332600u;
    static constexpr ::std::uintptr_t kRva_GetDictValue = 0x1E332620u;
    static constexpr ::std::uintptr_t kRva_KeyExist = 0x1E3326C0u;
    static constexpr ::std::uintptr_t kRva_GetJsonDict = 0x1E332740u;
    static constexpr ::std::uintptr_t kRva_GetJsonObject = 0x1E332870u;
    static constexpr ::std::uintptr_t kRva_GetBool = 0x1E3328C0u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x1E332A20u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x1E332B70u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E332CD0u;
    static constexpr ::std::uintptr_t kRva_GetEnum = 0x1E332DE0u;
    static constexpr ::std::uintptr_t kRva_GetListJsonObject = 0x1E332F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonObject_TypeDefinitionIndex = 42971u;
#pragma pack(push, 1)
class JsonObject : public ::UnityEngine::Object {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* objectDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E332370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E3323F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E332460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E332470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E3324F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCmd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_getCmd { static constexpr ::std::uintptr_t rva = 0x1E332560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCmd"; using Fn = Fn_getCmd; };
    ::System::String* getCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E332600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::String* Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDictValue = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDictValue { static constexpr ::std::uintptr_t rva = 0x1E332620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDictValue"; using Fn = Fn_GetDictValue; };
    ::Il2CppObject* GetDictValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETDICTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETDICTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KeyExist = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KeyExist { static constexpr ::std::uintptr_t rva = 0x1E3326C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeyExist"; using Fn = Fn_KeyExist; };
    ::System::Boolean KeyExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_KEYEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_KEYEXIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJsonDict = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetJsonDict { static constexpr ::std::uintptr_t rva = 0x1E332740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonDict"; using Fn = Fn_GetJsonDict; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* GetJsonDict(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETJSONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETJSONDICT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJsonObject = ::JsonObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetJsonObject { static constexpr ::std::uintptr_t rva = 0x1E332870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonObject"; using Fn = Fn_GetJsonObject; };
    ::JsonObject* GetJsonObject(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETJSONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JsonObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETJSONOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBool = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBool { static constexpr ::std::uintptr_t rva = 0x1E3328C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBool"; using Fn = Fn_GetBool; };
    ::System::Boolean GetBool(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETBOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x1E332A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    ::System::Int32 GetInt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x1E332B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E332CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnum = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEnum { static constexpr ::std::uintptr_t rva = 0x1E332DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnum"; using Fn = Fn_GetEnum; };
    ::Il2CppObject* GetEnum(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETENUM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetListJsonObject = ::Il2CppList<::JsonObject*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListJsonObject { static constexpr ::std::uintptr_t rva = 0x1E332F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListJsonObject"; using Fn = Fn_GetListJsonObject; };
    ::Il2CppList<::JsonObject*>* GetListJsonObject(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JSONOBJECT_GETLISTJSONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JsonObject*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JSONOBJECT_GETLISTJSONOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonObject) == 0x20, "JsonObject size mismatch");
static_assert(offsetof(JsonObject, objectDict) == 0x18, "JsonObject.objectDict offset mismatch");
UNITYSDK_DIAG_POP
