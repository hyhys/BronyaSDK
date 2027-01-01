#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39ABE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETKEYFORITEM_OFFSET UNITYSDK_OFFSET(0x1E3AAB60)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_ADDPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E39AD70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETCLOSESTMATCHPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E39AD20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1E3AAC50)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E3AAB80)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonPropertyCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9867u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__type = 0x38u;
    static constexpr ::std::size_t kField__list = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39ABE0u;
    static constexpr ::std::uintptr_t kRva_GetKeyForItem = 0x1E3AAB60u;
    static constexpr int kSlot_GetKeyForItem = 39;
    static constexpr ::std::uintptr_t kRva_AddProperty = 0x1E39AD70u;
    static constexpr ::std::uintptr_t kRva_GetClosestMatchProperty = 0x1E39AD20u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0x1E3AAC50u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0x1E3AAB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonPropertyCollection_TypeDefinitionIndex = 9867u;
#pragma pack(push, 1)
class JsonPropertyCollection : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x28];
    ::System::Type* _type; // 0x38
    ::Il2CppList<::Newtonsoft::Json::Serialization::JsonProperty*>* _list; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyForItem = ::System::String* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_GetKeyForItem { static constexpr ::std::uintptr_t rva = 0x1E3AAB60u; static constexpr int slot = 39; static constexpr ::std::string_view name = "GetKeyForItem"; using Fn = Fn_GetKeyForItem; };
    ::System::String* GetKeyForItem(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETKEYFORITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETKEYFORITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetKeyForItem(::Newtonsoft::Json::Serialization::JsonProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_AddProperty = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_AddProperty { static constexpr ::std::uintptr_t rva = 0x1E39AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProperty"; using Fn = Fn_AddProperty; };
    ::System::Void AddProperty(::Newtonsoft::Json::Serialization::JsonProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_ADDPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_ADDPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClosestMatchProperty = ::Newtonsoft::Json::Serialization::JsonProperty* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetClosestMatchProperty { static constexpr ::std::uintptr_t rva = 0x1E39AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosestMatchProperty"; using Fn = Fn_GetClosestMatchProperty; };
    ::Newtonsoft::Json::Serialization::JsonProperty* GetClosestMatchProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETCLOSESTMATCHPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonProperty* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETCLOSESTMATCHPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::System::String*, ::Newtonsoft::Json::Serialization::JsonProperty**, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0x1E3AAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::System::String* a1, ::Newtonsoft::Json::Serialization::JsonProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Newtonsoft::Json::Serialization::JsonProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProperty = ::Newtonsoft::Json::Serialization::JsonProperty* (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0x1E3AAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::Newtonsoft::Json::Serialization::JsonProperty* GetProperty(::System::String* a1, ::System::StringComparison a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonProperty* (*)(void*, ::System::String*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonPropertyCollection) == 0x48, "JsonPropertyCollection size mismatch");
static_assert(offsetof(JsonPropertyCollection, _type) == 0x38, "JsonPropertyCollection._type offset mismatch");
static_assert(offsetof(JsonPropertyCollection, _list) == 0x40, "JsonPropertyCollection._list offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
