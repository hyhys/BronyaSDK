#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/jc/JContainer.h"

#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E37E750)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E37E7C0)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E37E840)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_CHILDRENTOKENS_OFFSET UNITYSDK_OFFSET(0x1E37E690)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_INDEXOFITEM_OFFSET UNITYSDK_OFFSET(0x1E37E6A0)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E37E730)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E37E740)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_DEEPEQUALS_OFFSET UNITYSDK_OFFSET(0x1E37E920)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CLONETOKEN_OFFSET UNITYSDK_OFFSET(0x1E37E9C0)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x1E37EA60)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E37F040)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GETDEEPHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E37F120)
#define NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_LOAD_OFFSET UNITYSDK_OFFSET(0x1E37F1C0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JConstructor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9907u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__name = 0x50u;
    static constexpr ::std::size_t kField__values = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E37E750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E37E7C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E37E840u;
    static constexpr ::std::uintptr_t kRva_get_ChildrenTokens = 0x1E37E690u;
    static constexpr int kSlot_get_ChildrenTokens = 48;
    static constexpr ::std::uintptr_t kRva_IndexOfItem = 0x1E37E6A0u;
    static constexpr int kSlot_IndexOfItem = 50;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E37E730u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E37E740u;
    static constexpr int kSlot_get_Type = 12;
    static constexpr ::std::uintptr_t kRva_DeepEquals = 0x1E37E920u;
    static constexpr int kSlot_DeepEquals = 11;
    static constexpr ::std::uintptr_t kRva_CloneToken = 0x1E37E9C0u;
    static constexpr int kSlot_CloneToken = 10;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1E37EA60u;
    static constexpr int kSlot_WriteTo = 19;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E37F040u;
    static constexpr int kSlot_get_Item = 14;
    static constexpr ::std::uintptr_t kRva_GetDeepHashCode = 0x1E37F120u;
    static constexpr int kSlot_GetDeepHashCode = 20;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E37F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JConstructor_TypeDefinitionIndex = 9907u;
#pragma pack(push, 1)
class JConstructor : public ::Newtonsoft::Json::Linq::JContainer {
public:
    ::System::String* _name; // 0x50
    ::Il2CppList<::Newtonsoft::Json::Linq::JToken*>* _values; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E37E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JConstructor*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E37E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Newtonsoft::Json::Linq::JConstructor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JConstructor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E37E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChildrenTokens = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildrenTokens { static constexpr ::std::uintptr_t rva = 0x1E37E690u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_ChildrenTokens"; using Fn = Fn_get_ChildrenTokens; };
    ::Il2CppObject* get_ChildrenTokens(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_CHILDRENTOKENS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_CHILDRENTOKENS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChildrenTokens() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_IndexOfItem = ::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_IndexOfItem { static constexpr ::std::uintptr_t rva = 0x1E37E6A0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "IndexOfItem"; using Fn = Fn_IndexOfItem; };
    ::System::Int32 IndexOfItem(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_INDEXOFITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_INDEXOFITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOfItem(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E37E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::Newtonsoft::Json::Linq::JTokenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E37E740u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::Newtonsoft::Json::Linq::JTokenType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JTokenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JTokenType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JTokenType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DeepEquals = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_DeepEquals { static constexpr ::std::uintptr_t rva = 0x1E37E920u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DeepEquals"; using Fn = Fn_DeepEquals; };
    ::System::Boolean DeepEquals(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_DEEPEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_DEEPEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DeepEquals(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CloneToken = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneToken { static constexpr ::std::uintptr_t rva = 0x1E37E9C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneToken"; using Fn = Fn_CloneToken; };
    ::Newtonsoft::Json::Linq::JToken* CloneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CLONETOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_CLONETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_CloneToken() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1E37EA60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_WRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_get_Item = ::Newtonsoft::Json::Linq::JToken* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E37F040u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Newtonsoft::Json::Linq::JToken* get_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_get_Item(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetDeepHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeepHashCode { static constexpr ::std::uintptr_t rva = 0x1E37F120u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetDeepHashCode"; using Fn = Fn_GetDeepHashCode; };
    ::System::Int32 GetDeepHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GETDEEPHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_GETDEEPHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDeepHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Load = ::Newtonsoft::Json::Linq::JConstructor* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E37F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::Newtonsoft::Json::Linq::JConstructor* Load(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Linq::JsonLoadSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JConstructor* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JCONSTRUCTOR_LOAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JConstructor) == 0x60, "JConstructor size mismatch");
static_assert(offsetof(JConstructor, _name) == 0x50, "JConstructor._name offset mismatch");
static_assert(offsetof(JConstructor, _values) == 0x58, "JConstructor._values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
