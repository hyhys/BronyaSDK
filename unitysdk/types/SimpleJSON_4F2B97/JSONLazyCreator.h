#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/SimpleJSON_4F2B97/JSONNode.h"

#define SIMPLEJSON_JSONLAZYCREATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD5190)
#define SIMPLEJSON_JSONLAZYCREATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DD6830)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_OFFSET UNITYSDK_OFFSET(0x20DDA5D0)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x20DDA700)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x20DDA730)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x20DDA8A0)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x20DDA8D0)
#define SIMPLEJSON_JSONLAZYCREATOR_ADD_OFFSET UNITYSDK_OFFSET(0x20DDA980)
#define SIMPLEJSON_JSONLAZYCREATOR_ADD_OFFSET_2 UNITYSDK_OFFSET(0x20DDAA50)
#define SIMPLEJSON_JSONLAZYCREATOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DDAB00)
#define SIMPLEJSON_JSONLAZYCREATOR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DDAB20)
#define SIMPLEJSON_JSONLAZYCREATOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x20DDAB40)
#define SIMPLEJSON_JSONLAZYCREATOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20DDAB60)
#define SIMPLEJSON_JSONLAZYCREATOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20DDAB80)
#define SIMPLEJSON_JSONLAZYCREATOR_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x20DDAB90)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ASINT_OFFSET UNITYSDK_OFFSET(0x20DDABA0)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_ASINT_OFFSET UNITYSDK_OFFSET(0x20DDAC60)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x20DDAD10)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x20DDADD0)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x20DDAE90)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x20DDAF50)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x20DDB010)
#define SIMPLEJSON_JSONLAZYCREATOR_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x20DDB0C0)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ASARRAY_OFFSET UNITYSDK_OFFSET(0x20DDB190)
#define SIMPLEJSON_JSONLAZYCREATOR_GET_ASOBJECT_OFFSET UNITYSDK_OFFSET(0x20DDB1F0)

namespace SimpleJSON {
namespace offsets {
struct JSONLazyCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10101u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Node = 0x28u;
    static constexpr ::std::size_t kField_m_Key = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DD5190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DD6830u;
    static constexpr ::std::uintptr_t kRva_Set = 0x20DDA5D0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x20DDA700u;
    static constexpr int kSlot_get_Item = 5;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x20DDA730u;
    static constexpr int kSlot_set_Item = 6;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x20DDA8A0u;
    static constexpr int kSlot_get_Item_2 = 7;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0x20DDA8D0u;
    static constexpr int kSlot_set_Item_2 = 8;
    static constexpr ::std::uintptr_t kRva_Add = 0x20DDA980u;
    static constexpr int kSlot_Add = 14;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x20DDAA50u;
    static constexpr int kSlot_Add_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20DDAB00u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20DDAB20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20DDAB40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20DDAB60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20DDAB80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x20DDAB90u;
    static constexpr int kSlot_ToString_2 = 21;
    static constexpr ::std::uintptr_t kRva_get_AsInt = 0x20DDABA0u;
    static constexpr int kSlot_get_AsInt = 29;
    static constexpr ::std::uintptr_t kRva_set_AsInt = 0x20DDAC60u;
    static constexpr int kSlot_set_AsInt = 30;
    static constexpr ::std::uintptr_t kRva_get_AsFloat = 0x20DDAD10u;
    static constexpr int kSlot_get_AsFloat = 31;
    static constexpr ::std::uintptr_t kRva_set_AsFloat = 0x20DDADD0u;
    static constexpr int kSlot_set_AsFloat = 32;
    static constexpr ::std::uintptr_t kRva_get_AsDouble = 0x20DDAE90u;
    static constexpr int kSlot_get_AsDouble = 33;
    static constexpr ::std::uintptr_t kRva_set_AsDouble = 0x20DDAF50u;
    static constexpr int kSlot_set_AsDouble = 34;
    static constexpr ::std::uintptr_t kRva_get_AsBool = 0x20DDB010u;
    static constexpr int kSlot_get_AsBool = 35;
    static constexpr ::std::uintptr_t kRva_set_AsBool = 0x20DDB0C0u;
    static constexpr int kSlot_set_AsBool = 36;
    static constexpr ::std::uintptr_t kRva_get_AsArray = 0x20DDB190u;
    static constexpr int kSlot_get_AsArray = 37;
    static constexpr ::std::uintptr_t kRva_get_AsObject = 0x20DDB1F0u;
    static constexpr int kSlot_get_AsObject = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONLazyCreator_TypeDefinitionIndex = 10101u;
#pragma pack(push, 1)
class JSONLazyCreator : public ::SimpleJSON::JSONNode {
public:
    ::SimpleJSON::JSONNode* m_Node; // 0x28
    ::System::String* m_Key; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DD5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DD6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::SimpleJSON::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x20DDA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x20DDA700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::SimpleJSON::JSONNode* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x20DDA730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::Int32 a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_Item_2 = ::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x20DDA8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::SimpleJSON::JSONNode* get_Item_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_get_Item_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0x20DDA8D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::String* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item_2(::System::String* a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Add = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x20DDA980u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::SimpleJSON::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x20DDAA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::System::String* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_ADD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add_2(::System::String* a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::SimpleJSON::JSONLazyCreator*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20DDAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::SimpleJSON::JSONLazyCreator* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONLazyCreator*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::SimpleJSON::JSONLazyCreator*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20DDAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::SimpleJSON::JSONLazyCreator* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONLazyCreator*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20DDAB40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20DDAB60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20DDAB80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x20DDAB90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_AsInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsInt { static constexpr ::std::uintptr_t rva = 0x20DDABA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_AsInt"; using Fn = Fn_get_AsInt; };
    ::System::Int32 get_AsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ASINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AsInt() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_AsInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AsInt { static constexpr ::std::uintptr_t rva = 0x20DDAC60u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_AsInt"; using Fn = Fn_set_AsInt; };
    ::System::Void set_AsInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_ASINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_ASINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsInt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_AsFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsFloat { static constexpr ::std::uintptr_t rva = 0x20DDAD10u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_AsFloat"; using Fn = Fn_get_AsFloat; };
    ::System::Single get_AsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ASFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ASFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AsFloat() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_AsFloat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AsFloat { static constexpr ::std::uintptr_t rva = 0x20DDADD0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_AsFloat"; using Fn = Fn_set_AsFloat; };
    ::System::Void set_AsFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_ASFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_ASFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsFloat(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_AsDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsDouble { static constexpr ::std::uintptr_t rva = 0x20DDAE90u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_AsDouble"; using Fn = Fn_get_AsDouble; };
    ::System::Double get_AsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ASDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_AsDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_AsDouble = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsDouble { static constexpr ::std::uintptr_t rva = 0x20DDAF50u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_AsDouble"; using Fn = Fn_set_AsDouble; };
    ::System::Void set_AsDouble(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_ASDOUBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_ASDOUBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsDouble(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_AsBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsBool { static constexpr ::std::uintptr_t rva = 0x20DDB010u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_AsBool"; using Fn = Fn_get_AsBool; };
    ::System::Boolean get_AsBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ASBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ASBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AsBool() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_AsBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AsBool { static constexpr ::std::uintptr_t rva = 0x20DDB0C0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_AsBool"; using Fn = Fn_set_AsBool; };
    ::System::Void set_AsBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_SET_ASBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_SET_ASBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsBool(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_AsArray = ::SimpleJSON::JSONArray* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsArray { static constexpr ::std::uintptr_t rva = 0x20DDB190u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_AsArray"; using Fn = Fn_get_AsArray; };
    ::SimpleJSON::JSONArray* get_AsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ASARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ASARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SimpleJSON::JSONArray* CallVirtual_get_AsArray() {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONArray*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_AsObject = ::SimpleJSON::JSONClass* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsObject { static constexpr ::std::uintptr_t rva = 0x20DDB1F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_AsObject"; using Fn = Fn_get_AsObject; };
    ::SimpleJSON::JSONClass* get_AsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONLAZYCREATOR_GET_ASOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONClass* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONLAZYCREATOR_GET_ASOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SimpleJSON::JSONClass* CallVirtual_get_AsObject() {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONClass*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONLazyCreator) == 0x38, "JSONLazyCreator size mismatch");
static_assert(offsetof(JSONLazyCreator, m_Node) == 0x28, "JSONLazyCreator.m_Node offset mismatch");
static_assert(offsetof(JSONLazyCreator, m_Key) == 0x30, "JSONLazyCreator.m_Key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SimpleJSON
