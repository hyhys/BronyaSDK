#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/SimpleJSON_4F2B97/JSONNode.h"

#define SIMPLEJSON_JSONARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD6110)
#define SIMPLEJSON_JSONARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x20DD5120)
#define SIMPLEJSON_JSONARRAY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x20DD51A0)
#define SIMPLEJSON_JSONARRAY_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x20DD5270)
#define SIMPLEJSON_JSONARRAY_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x20DD52A0)
#define SIMPLEJSON_JSONARRAY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x20DD5320)
#define SIMPLEJSON_JSONARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x20DD5340)
#define SIMPLEJSON_JSONARRAY_REMOVE_OFFSET UNITYSDK_OFFSET(0x20DD53C0)
#define SIMPLEJSON_JSONARRAY_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x20DD5480)
#define SIMPLEJSON_JSONARRAY_GET_CHILDS_OFFSET UNITYSDK_OFFSET(0x20DD54E0)
#define SIMPLEJSON_JSONARRAY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20DD5560)
#define SIMPLEJSON_JSONARRAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20DD55C0)
#define SIMPLEJSON_JSONARRAY_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x20DD57B0)
#define SIMPLEJSON_JSONARRAY_TOSTRINGWITHCOMMENT_OFFSET UNITYSDK_OFFSET(0x20DD5A00)
#define SIMPLEJSON_JSONARRAY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x20DD5D80)
#define SIMPLEJSON_JSONARRAY_CLONE_OFFSET UNITYSDK_OFFSET(0x20DD5FA0)

namespace SimpleJSON {
namespace offsets {
struct JSONArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10091u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_List = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DD6110u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x20DD5120u;
    static constexpr int kSlot_get_Item = 5;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x20DD51A0u;
    static constexpr int kSlot_set_Item = 6;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x20DD5270u;
    static constexpr int kSlot_get_Item_2 = 7;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0x20DD52A0u;
    static constexpr int kSlot_set_Item_2 = 8;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x20DD5320u;
    static constexpr int kSlot_get_Count = 11;
    static constexpr ::std::uintptr_t kRva_Add = 0x20DD5340u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_Remove = 0x20DD53C0u;
    static constexpr int kSlot_Remove = 17;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x20DD5480u;
    static constexpr int kSlot_Remove_2 = 18;
    static constexpr ::std::uintptr_t kRva_get_Childs = 0x20DD54E0u;
    static constexpr int kSlot_get_Childs = 20;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x20DD5560u;
    static constexpr int kSlot_GetEnumerator = 40;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20DD55C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x20DD57B0u;
    static constexpr int kSlot_ToString_2 = 21;
    static constexpr ::std::uintptr_t kRva_ToStringWithComment = 0x20DD5A00u;
    static constexpr int kSlot_ToStringWithComment = 23;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x20DD5D80u;
    static constexpr int kSlot_Serialize = 39;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20DD5FA0u;
    static constexpr int kSlot_Clone = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONArray_TypeDefinitionIndex = 10091u;
#pragma pack(push, 1)
class JSONArray : public ::SimpleJSON::JSONNode {
public:
    using u_u_c = ::SimpleJSON::JSONArray__u_u_c;
    using m_GetEnumerator_d_u_14 = ::SimpleJSON::JSONArray__m_GetEnumerator_d_u_14;
    using _get_Childs_d_u_13 = ::SimpleJSON::JSONArray___get_Childs_d_u_13;
    ::Il2CppList<::SimpleJSON::JSONNode*>* m_List; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DD6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x20DD5120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::SimpleJSON::JSONNode* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x20DD51A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::Int32 a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_Item_2 = ::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x20DD5270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::SimpleJSON::JSONNode* get_Item_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_get_Item_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0x20DD52A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::String* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item_2(::System::String* a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x20DD5320u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x20DD5340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::String* a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Remove = ::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x20DD53C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::SimpleJSON::JSONNode* Remove(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Remove(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Remove_2 = ::SimpleJSON::JSONNode* (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x20DD5480u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::SimpleJSON::JSONNode* Remove_2(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_REMOVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Remove_2(::SimpleJSON::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_Childs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Childs { static constexpr ::std::uintptr_t rva = 0x20DD54E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_Childs"; using Fn = Fn_get_Childs; };
    ::Il2CppObject* get_Childs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_GET_CHILDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_GET_CHILDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Childs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20DD5560u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20DD55C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x20DD57B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToStringWithComment = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToStringWithComment { static constexpr ::std::uintptr_t rva = 0x20DD5A00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToStringWithComment"; using Fn = Fn_ToStringWithComment; };
    ::System::String* ToStringWithComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_TOSTRINGWITHCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_TOSTRINGWITHCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToStringWithComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x20DD5D80u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_SERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_Clone = ::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20DD5FA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::SimpleJSON::JSONNode* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONArray) == 0x30, "JSONArray size mismatch");
static_assert(offsetof(JSONArray, m_List) == 0x28, "JSONArray.m_List offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SimpleJSON
