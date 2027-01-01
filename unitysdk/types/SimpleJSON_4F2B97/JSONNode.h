#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SIMPLEJSON_JSONNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD6150)
#define SIMPLEJSON_JSONNODE_ADD_OFFSET UNITYSDK_OFFSET(0x20DDB290)
#define SIMPLEJSON_JSONNODE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x20DDB2A0)
#define SIMPLEJSON_JSONNODE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x20DDB2B0)
#define SIMPLEJSON_JSONNODE_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x20DDB2C0)
#define SIMPLEJSON_JSONNODE_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x20DDB2D0)
#define SIMPLEJSON_JSONNODE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x20DDB2E0)
#define SIMPLEJSON_JSONNODE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x20DDB2F0)
#define SIMPLEJSON_JSONNODE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x20DDB300)
#define SIMPLEJSON_JSONNODE_GET_ISSTRING_OFFSET UNITYSDK_OFFSET(0x20DDB310)
#define SIMPLEJSON_JSONNODE_SET_ISSTRING_OFFSET UNITYSDK_OFFSET(0x20DDB320)
#define SIMPLEJSON_JSONNODE_ADD_OFFSET_2 UNITYSDK_OFFSET(0x20DDA800)
#define SIMPLEJSON_JSONNODE_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x20DDB330)
#define SIMPLEJSON_JSONNODE_REMOVE_OFFSET UNITYSDK_OFFSET(0x20DDB340)
#define SIMPLEJSON_JSONNODE_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x20DDB350)
#define SIMPLEJSON_JSONNODE_REMOVE_OFFSET_3 UNITYSDK_OFFSET(0x20DDB360)
#define SIMPLEJSON_JSONNODE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x20DDB370)
#define SIMPLEJSON_JSONNODE_GET_CHILDS_OFFSET UNITYSDK_OFFSET(0x20DDB3E0)
#define SIMPLEJSON_JSONNODE_GET_DEEPCHILDS_OFFSET UNITYSDK_OFFSET(0x20DDB450)
#define SIMPLEJSON_JSONNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20DDB4D0)
#define SIMPLEJSON_JSONNODE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x20DDB510)
#define SIMPLEJSON_JSONNODE_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x20DDB550)
#define SIMPLEJSON_JSONNODE_TOSTRINGWITHCOMMENT_OFFSET UNITYSDK_OFFSET(0x20DDB590)
#define SIMPLEJSON_JSONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x20DDB5D0)
#define SIMPLEJSON_JSONNODE_GET_ISINT_OFFSET UNITYSDK_OFFSET(0x20DDB620)
#define SIMPLEJSON_JSONNODE_GET_ISFLOAT_OFFSET UNITYSDK_OFFSET(0x20DDB740)
#define SIMPLEJSON_JSONNODE_GET_ISDOUBLE_OFFSET UNITYSDK_OFFSET(0x20DDB860)
#define SIMPLEJSON_JSONNODE_GET_ISBOOL_OFFSET UNITYSDK_OFFSET(0x20DDB980)
#define SIMPLEJSON_JSONNODE_GET_ASINT_OFFSET UNITYSDK_OFFSET(0x20DDA120)
#define SIMPLEJSON_JSONNODE_SET_ASINT_OFFSET UNITYSDK_OFFSET(0x20DD93F0)
#define SIMPLEJSON_JSONNODE_GET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x20DDA210)
#define SIMPLEJSON_JSONNODE_SET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x20DD8FE0)
#define SIMPLEJSON_JSONNODE_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x20DDA320)
#define SIMPLEJSON_JSONNODE_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x20DD9140)
#define SIMPLEJSON_JSONNODE_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x20DDA430)
#define SIMPLEJSON_JSONNODE_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x20DD92A0)
#define SIMPLEJSON_JSONNODE_GET_ASARRAY_OFFSET UNITYSDK_OFFSET(0x20DDBAA0)
#define SIMPLEJSON_JSONNODE_GET_ASOBJECT_OFFSET UNITYSDK_OFFSET(0x20DDBAE0)
#define SIMPLEJSON_JSONNODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20DDBB20)
#define SIMPLEJSON_JSONNODE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x20DDBB40)
#define SIMPLEJSON_JSONNODE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DD8670)
#define SIMPLEJSON_JSONNODE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DDBC00)
#define SIMPLEJSON_JSONNODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20DDBC40)
#define SIMPLEJSON_JSONNODE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20DDAB70)
#define SIMPLEJSON_JSONNODE_ESCAPE_OFFSET UNITYSDK_OFFSET(0x20DD73B0)
#define SIMPLEJSON_JSONNODE_PARSE_OFFSET UNITYSDK_OFFSET(0x20DD36D0)
#define SIMPLEJSON_JSONNODE_FASTPARSE_OFFSET UNITYSDK_OFFSET(0x20DDBC50)
#define SIMPLEJSON_JSONNODE_PARSEWITHCONMMENT_OFFSET UNITYSDK_OFFSET(0x20DDD9B0)
#define SIMPLEJSON_JSONNODE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x20DDFC20)
#define SIMPLEJSON_JSONNODE_SAVETOSTREAM_OFFSET UNITYSDK_OFFSET(0x20DDFC30)
#define SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDSTREAM_OFFSET UNITYSDK_OFFSET(0x20DDFCD0)
#define SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDFILE_OFFSET UNITYSDK_OFFSET(0x20DDFD20)
#define SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDBASE64_OFFSET UNITYSDK_OFFSET(0x20DDFD70)
#define SIMPLEJSON_JSONNODE_SAVETOFILE_OFFSET UNITYSDK_OFFSET(0x20DDFDC0)
#define SIMPLEJSON_JSONNODE_SAVETOBASE64_OFFSET UNITYSDK_OFFSET(0x20DE0070)
#define SIMPLEJSON_JSONNODE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x20DE0360)
#define SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDFILE_OFFSET UNITYSDK_OFFSET(0x20DE0B50)
#define SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDSTREAM_OFFSET UNITYSDK_OFFSET(0x20DE0BA0)
#define SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDBASE64_OFFSET UNITYSDK_OFFSET(0x20DE0BF0)
#define SIMPLEJSON_JSONNODE_LOADFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x20DE0C40)
#define SIMPLEJSON_JSONNODE_LOADFROMFILE_OFFSET UNITYSDK_OFFSET(0x20DE0D50)
#define SIMPLEJSON_JSONNODE_LOADFROMBASE64_OFFSET UNITYSDK_OFFSET(0x20DE0FB0)

namespace SimpleJSON {
namespace offsets {
struct JSONNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10087u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment = 0x10u;
    static constexpr ::std::size_t kField_FileName = 0x18u;
    static constexpr ::std::size_t kField_m_IsString_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LineNumber = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DD6150u;
    static constexpr ::std::uintptr_t kRva_Add = 0x20DDB290u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x20DDB2A0u;
    static constexpr int kSlot_get_Item = 5;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x20DDB2B0u;
    static constexpr int kSlot_set_Item = 6;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x20DDB2C0u;
    static constexpr int kSlot_get_Item_2 = 7;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0x20DDB2D0u;
    static constexpr int kSlot_set_Item_2 = 8;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x20DDB2E0u;
    static constexpr int kSlot_get_Value = 9;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x20DDB2F0u;
    static constexpr int kSlot_set_Value = 10;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x20DDB300u;
    static constexpr int kSlot_get_Count = 11;
    static constexpr ::std::uintptr_t kRva_get_IsString = 0x20DDB310u;
    static constexpr int kSlot_get_IsString = 12;
    static constexpr ::std::uintptr_t kRva_set_IsString = 0x20DDB320u;
    static constexpr int kSlot_set_IsString = 13;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x20DDA800u;
    static constexpr int kSlot_Add_2 = 14;
    static constexpr ::std::uintptr_t kRva_ContainsKey = 0x20DDB330u;
    static constexpr int kSlot_ContainsKey = 15;
    static constexpr ::std::uintptr_t kRva_Remove = 0x20DDB340u;
    static constexpr int kSlot_Remove = 16;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x20DDB350u;
    static constexpr int kSlot_Remove_2 = 17;
    static constexpr ::std::uintptr_t kRva_Remove_3 = 0x20DDB360u;
    static constexpr int kSlot_Remove_3 = 18;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x20DDB370u;
    static constexpr int kSlot_get_Keys = 19;
    static constexpr ::std::uintptr_t kRva_get_Childs = 0x20DDB3E0u;
    static constexpr int kSlot_get_Childs = 20;
    static constexpr ::std::uintptr_t kRva_get_DeepChilds = 0x20DDB450u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20DDB4D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x20DDB510u;
    static constexpr int kSlot_ToString_2 = 21;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x20DDB550u;
    static constexpr int kSlot_ToString_3 = 22;
    static constexpr ::std::uintptr_t kRva_ToStringWithComment = 0x20DDB590u;
    static constexpr int kSlot_ToStringWithComment = 23;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20DDB5D0u;
    static constexpr int kSlot_Clone = 24;
    static constexpr ::std::uintptr_t kRva_get_IsInt = 0x20DDB620u;
    static constexpr int kSlot_get_IsInt = 25;
    static constexpr ::std::uintptr_t kRva_get_IsFloat = 0x20DDB740u;
    static constexpr int kSlot_get_IsFloat = 26;
    static constexpr ::std::uintptr_t kRva_get_IsDouble = 0x20DDB860u;
    static constexpr int kSlot_get_IsDouble = 27;
    static constexpr ::std::uintptr_t kRva_get_IsBool = 0x20DDB980u;
    static constexpr int kSlot_get_IsBool = 28;
    static constexpr ::std::uintptr_t kRva_get_AsInt = 0x20DDA120u;
    static constexpr int kSlot_get_AsInt = 29;
    static constexpr ::std::uintptr_t kRva_set_AsInt = 0x20DD93F0u;
    static constexpr int kSlot_set_AsInt = 30;
    static constexpr ::std::uintptr_t kRva_get_AsFloat = 0x20DDA210u;
    static constexpr int kSlot_get_AsFloat = 31;
    static constexpr ::std::uintptr_t kRva_set_AsFloat = 0x20DD8FE0u;
    static constexpr int kSlot_set_AsFloat = 32;
    static constexpr ::std::uintptr_t kRva_get_AsDouble = 0x20DDA320u;
    static constexpr int kSlot_get_AsDouble = 33;
    static constexpr ::std::uintptr_t kRva_set_AsDouble = 0x20DD9140u;
    static constexpr int kSlot_set_AsDouble = 34;
    static constexpr ::std::uintptr_t kRva_get_AsBool = 0x20DDA430u;
    static constexpr int kSlot_get_AsBool = 35;
    static constexpr ::std::uintptr_t kRva_set_AsBool = 0x20DD92A0u;
    static constexpr int kSlot_set_AsBool = 36;
    static constexpr ::std::uintptr_t kRva_get_AsArray = 0x20DDBAA0u;
    static constexpr int kSlot_get_AsArray = 37;
    static constexpr ::std::uintptr_t kRva_get_AsObject = 0x20DDBAE0u;
    static constexpr int kSlot_get_AsObject = 38;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x20DDBB20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x20DDBB40u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20DD8670u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20DDBC00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20DDBC40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20DDAB70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Escape = 0x20DD73B0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x20DD36D0u;
    static constexpr ::std::uintptr_t kRva_FastParse = 0x20DDBC50u;
    static constexpr ::std::uintptr_t kRva_ParseWithConmment = 0x20DDD9B0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x20DDFC20u;
    static constexpr int kSlot_Serialize = 39;
    static constexpr ::std::uintptr_t kRva_SaveToStream = 0x20DDFC30u;
    static constexpr ::std::uintptr_t kRva_SaveToCompressedStream = 0x20DDFCD0u;
    static constexpr ::std::uintptr_t kRva_SaveToCompressedFile = 0x20DDFD20u;
    static constexpr ::std::uintptr_t kRva_SaveToCompressedBase64 = 0x20DDFD70u;
    static constexpr ::std::uintptr_t kRva_SaveToFile = 0x20DDFDC0u;
    static constexpr ::std::uintptr_t kRva_SaveToBase64 = 0x20DE0070u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x20DE0360u;
    static constexpr ::std::uintptr_t kRva_LoadFromCompressedFile = 0x20DE0B50u;
    static constexpr ::std::uintptr_t kRva_LoadFromCompressedStream = 0x20DE0BA0u;
    static constexpr ::std::uintptr_t kRva_LoadFromCompressedBase64 = 0x20DE0BF0u;
    static constexpr ::std::uintptr_t kRva_LoadFromStream = 0x20DE0C40u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile = 0x20DE0D50u;
    static constexpr ::std::uintptr_t kRva_LoadFromBase64 = 0x20DE0FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONNode_TypeDefinitionIndex = 10087u;
#pragma pack(push, 1)
class JSONNode : public ::Il2CppObject {
public:
    using _get_Childs_d_u_27 = ::SimpleJSON::JSONNode___get_Childs_d_u_27;
    using _get_DeepChilds_d_u_29 = ::SimpleJSON::JSONNode___get_DeepChilds_d_u_29;
    using _get_Keys_d_u_25 = ::SimpleJSON::JSONNode___get_Keys_d_u_25;
    ::System::String* Comment; // 0x10
    ::System::String* FileName; // 0x18
    ::System::Boolean m_IsString_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 LineNumber; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DD6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x20DDB290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::String* a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_Item = ::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x20DDB2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::SimpleJSON::JSONNode* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x20DDB2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::Int32 a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_Item_2 = ::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x20DDB2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::SimpleJSON::JSONNode* get_Item_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_get_Item_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0x20DDB2D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::String* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item_2(::System::String* a1, ::SimpleJSON::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x20DDB2E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x20DDB2F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x20DDB300u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsString = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsString { static constexpr ::std::uintptr_t rva = 0x20DDB310u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsString"; using Fn = Fn_get_IsString; };
    ::System::Boolean get_IsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ISSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ISSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsString() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_IsString = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsString { static constexpr ::std::uintptr_t rva = 0x20DDB320u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_IsString"; using Fn = Fn_set_IsString; };
    ::System::Void set_IsString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ISSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ISSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x20DDA800u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add_2(::SimpleJSON::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ContainsKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ContainsKey { static constexpr ::std::uintptr_t rva = 0x20DDB330u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ContainsKey"; using Fn = Fn_ContainsKey; };
    ::System::Boolean ContainsKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_CONTAINSKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_CONTAINSKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Remove = ::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x20DDB340u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::SimpleJSON::JSONNode* Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Remove(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Remove_2 = ::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x20DDB350u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::SimpleJSON::JSONNode* Remove_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_REMOVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Remove_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Remove_3 = ::SimpleJSON::JSONNode* (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_Remove_3 { static constexpr ::std::uintptr_t rva = 0x20DDB360u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_3; };
    ::SimpleJSON::JSONNode* Remove_3(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_REMOVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_REMOVE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Remove_3(::SimpleJSON::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_Keys = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x20DDB370u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::Il2CppObject* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Keys() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Childs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Childs { static constexpr ::std::uintptr_t rva = 0x20DDB3E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_Childs"; using Fn = Fn_get_Childs; };
    ::Il2CppObject* get_Childs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_CHILDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_CHILDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Childs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_DeepChilds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeepChilds { static constexpr ::std::uintptr_t rva = 0x20DDB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeepChilds"; using Fn = Fn_get_DeepChilds; };
    ::Il2CppObject* get_DeepChilds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_DEEPCHILDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_DEEPCHILDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20DDB4D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x20DDB510u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x20DDB550u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ToStringWithComment = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToStringWithComment { static constexpr ::std::uintptr_t rva = 0x20DDB590u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToStringWithComment"; using Fn = Fn_ToStringWithComment; };
    ::System::String* ToStringWithComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_TOSTRINGWITHCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_TOSTRINGWITHCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToStringWithComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Clone = ::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20DDB5D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::SimpleJSON::JSONNode* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SimpleJSON::JSONNode* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_IsInt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInt { static constexpr ::std::uintptr_t rva = 0x20DDB620u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsInt"; using Fn = Fn_get_IsInt; };
    ::System::Boolean get_IsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ISINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ISINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInt() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_IsFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFloat { static constexpr ::std::uintptr_t rva = 0x20DDB740u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsFloat"; using Fn = Fn_get_IsFloat; };
    ::System::Boolean get_IsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ISFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ISFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFloat() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_IsDouble = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDouble { static constexpr ::std::uintptr_t rva = 0x20DDB860u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_IsDouble"; using Fn = Fn_get_IsDouble; };
    ::System::Boolean get_IsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ISDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ISDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDouble() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_IsBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBool { static constexpr ::std::uintptr_t rva = 0x20DDB980u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsBool"; using Fn = Fn_get_IsBool; };
    ::System::Boolean get_IsBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ISBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ISBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBool() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_AsInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsInt { static constexpr ::std::uintptr_t rva = 0x20DDA120u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_AsInt"; using Fn = Fn_get_AsInt; };
    ::System::Int32 get_AsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ASINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AsInt() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_AsInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AsInt { static constexpr ::std::uintptr_t rva = 0x20DD93F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_AsInt"; using Fn = Fn_set_AsInt; };
    ::System::Void set_AsInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ASINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ASINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsInt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_AsFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsFloat { static constexpr ::std::uintptr_t rva = 0x20DDA210u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_AsFloat"; using Fn = Fn_get_AsFloat; };
    ::System::Single get_AsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ASFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ASFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AsFloat() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_AsFloat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AsFloat { static constexpr ::std::uintptr_t rva = 0x20DD8FE0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_AsFloat"; using Fn = Fn_set_AsFloat; };
    ::System::Void set_AsFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ASFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ASFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsFloat(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_AsDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsDouble { static constexpr ::std::uintptr_t rva = 0x20DDA320u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_AsDouble"; using Fn = Fn_get_AsDouble; };
    ::System::Double get_AsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ASDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_AsDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_AsDouble = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsDouble { static constexpr ::std::uintptr_t rva = 0x20DD9140u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_AsDouble"; using Fn = Fn_set_AsDouble; };
    ::System::Void set_AsDouble(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ASDOUBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ASDOUBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsDouble(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_AsBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsBool { static constexpr ::std::uintptr_t rva = 0x20DDA430u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_AsBool"; using Fn = Fn_get_AsBool; };
    ::System::Boolean get_AsBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ASBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ASBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AsBool() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_AsBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AsBool { static constexpr ::std::uintptr_t rva = 0x20DD92A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_AsBool"; using Fn = Fn_set_AsBool; };
    ::System::Void set_AsBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SET_ASBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SET_ASBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsBool(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_AsArray = ::SimpleJSON::JSONArray* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsArray { static constexpr ::std::uintptr_t rva = 0x20DDBAA0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_AsArray"; using Fn = Fn_get_AsArray; };
    ::SimpleJSON::JSONArray* get_AsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ASARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ASARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SimpleJSON::JSONArray* CallVirtual_get_AsArray() {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONArray*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_AsObject = ::SimpleJSON::JSONClass* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsObject { static constexpr ::std::uintptr_t rva = 0x20DDBAE0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_AsObject"; using Fn = Fn_get_AsObject; };
    ::SimpleJSON::JSONClass* get_AsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GET_ASOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONClass* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GET_ASOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SimpleJSON::JSONClass* CallVirtual_get_AsObject() {
        return ::unitysdk::invoke_virtual<::SimpleJSON::JSONClass*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_op_Implicit = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x20DDBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::SimpleJSON::JSONNode* op_Implicit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::String* (*)(::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x20DDBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::String* op_Implicit_2(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_OP_IMPLICIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::SimpleJSON::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20DD8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::SimpleJSON::JSONNode* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::SimpleJSON::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20DDBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::SimpleJSON::JSONNode* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20DDBC40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20DDAB70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Escape = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Escape { static constexpr ::std::uintptr_t rva = 0x20DD73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Escape"; using Fn = Fn_Escape; };
    static ::System::String* Escape(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_ESCAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_ESCAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse = ::SimpleJSON::JSONNode* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x20DD36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::SimpleJSON::JSONNode* Parse(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_PARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FastParse = ::SimpleJSON::JSONNode* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FastParse { static constexpr ::std::uintptr_t rva = 0x20DDBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastParse"; using Fn = Fn_FastParse; };
    static ::SimpleJSON::JSONNode* FastParse(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_FASTPARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_FASTPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseWithConmment = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseWithConmment { static constexpr ::std::uintptr_t rva = 0x20DDD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseWithConmment"; using Fn = Fn_ParseWithConmment; };
    static ::SimpleJSON::JSONNode* ParseWithConmment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_PARSEWITHCONMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_PARSEWITHCONMMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x20DDFC20u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_SaveToStream = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_SaveToStream { static constexpr ::std::uintptr_t rva = 0x20DDFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToStream"; using Fn = Fn_SaveToStream; };
    ::System::Void SaveToStream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SAVETOSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SAVETOSTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveToCompressedStream = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_SaveToCompressedStream { static constexpr ::std::uintptr_t rva = 0x20DDFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToCompressedStream"; using Fn = Fn_SaveToCompressedStream; };
    ::System::Void SaveToCompressedStream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDSTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveToCompressedFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveToCompressedFile { static constexpr ::std::uintptr_t rva = 0x20DDFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToCompressedFile"; using Fn = Fn_SaveToCompressedFile; };
    ::System::Void SaveToCompressedFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveToCompressedBase64 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SaveToCompressedBase64 { static constexpr ::std::uintptr_t rva = 0x20DDFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToCompressedBase64"; using Fn = Fn_SaveToCompressedBase64; };
    ::System::String* SaveToCompressedBase64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SAVETOCOMPRESSEDBASE64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveToFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveToFile { static constexpr ::std::uintptr_t rva = 0x20DDFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToFile"; using Fn = Fn_SaveToFile; };
    ::System::Void SaveToFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SAVETOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SAVETOFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveToBase64 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SaveToBase64 { static constexpr ::std::uintptr_t rva = 0x20DE0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToBase64"; using Fn = Fn_SaveToBase64; };
    ::System::String* SaveToBase64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_SAVETOBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_SAVETOBASE64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialize = ::SimpleJSON::JSONNode* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x20DE0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    static ::SimpleJSON::JSONNode* Deserialize(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_DESERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromCompressedFile = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromCompressedFile { static constexpr ::std::uintptr_t rva = 0x20DE0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromCompressedFile"; using Fn = Fn_LoadFromCompressedFile; };
    static ::SimpleJSON::JSONNode* LoadFromCompressedFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromCompressedStream = ::SimpleJSON::JSONNode* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_LoadFromCompressedStream { static constexpr ::std::uintptr_t rva = 0x20DE0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromCompressedStream"; using Fn = Fn_LoadFromCompressedStream; };
    static ::SimpleJSON::JSONNode* LoadFromCompressedStream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDSTREAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromCompressedBase64 = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromCompressedBase64 { static constexpr ::std::uintptr_t rva = 0x20DE0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromCompressedBase64"; using Fn = Fn_LoadFromCompressedBase64; };
    static ::SimpleJSON::JSONNode* LoadFromCompressedBase64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_LOADFROMCOMPRESSEDBASE64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromStream = ::SimpleJSON::JSONNode* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_LoadFromStream { static constexpr ::std::uintptr_t rva = 0x20DE0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStream"; using Fn = Fn_LoadFromStream; };
    static ::SimpleJSON::JSONNode* LoadFromStream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_LOADFROMSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_LOADFROMSTREAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromFile = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromFile { static constexpr ::std::uintptr_t rva = 0x20DE0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile"; using Fn = Fn_LoadFromFile; };
    static ::SimpleJSON::JSONNode* LoadFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_LOADFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_LOADFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromBase64 = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromBase64 { static constexpr ::std::uintptr_t rva = 0x20DE0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromBase64"; using Fn = Fn_LoadFromBase64; };
    static ::SimpleJSON::JSONNode* LoadFromBase64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONNODE_LOADFROMBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONNODE_LOADFROMBASE64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONNode) == 0x28, "JSONNode size mismatch");
static_assert(offsetof(JSONNode, Comment) == 0x10, "JSONNode.Comment offset mismatch");
static_assert(offsetof(JSONNode, FileName) == 0x18, "JSONNode.FileName offset mismatch");
static_assert(offsetof(JSONNode, m_IsString_k_u_BackingField) == 0x20, "JSONNode.m_IsString_k_u_BackingField offset mismatch");
static_assert(offsetof(JSONNode, LineNumber) == 0x24, "JSONNode.LineNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SimpleJSON
