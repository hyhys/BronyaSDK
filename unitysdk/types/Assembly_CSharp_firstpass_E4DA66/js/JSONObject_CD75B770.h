#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/js/JSONNode_23E5F175.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/js/JSONNode__Enumerator_2FE7DB48.h"

#define CODABLE_JSONOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xB8A8B80)
#define CODABLE_JSONOBJECT_GET_INLINE_OFFSET UNITYSDK_OFFSET(0xB8ADD80)
#define CODABLE_JSONOBJECT_SET_INLINE_OFFSET UNITYSDK_OFFSET(0xB8ADD90)
#define CODABLE_JSONOBJECT_GET_TAG_OFFSET UNITYSDK_OFFSET(0xB8ADDA0)
#define CODABLE_JSONOBJECT_GET_ISOBJECT_OFFSET UNITYSDK_OFFSET(0xB8ADDB0)
#define CODABLE_JSONOBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB8ADDC0)
#define CODABLE_JSONOBJECT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xB8ADE60)
#define CODABLE_JSONOBJECT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xB8ADF90)
#define CODABLE_JSONOBJECT_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0xB8AE1B0)
#define CODABLE_JSONOBJECT_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0xB8AE220)
#define CODABLE_JSONOBJECT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB8AE3D0)
#define CODABLE_JSONOBJECT_ADD_OFFSET UNITYSDK_OFFSET(0xB8A8C10)
#define CODABLE_JSONOBJECT_REMOVE_OFFSET UNITYSDK_OFFSET(0xB8AE3F0)
#define CODABLE_JSONOBJECT_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0xB8AE530)
#define CODABLE_JSONOBJECT_REMOVE_OFFSET_3 UNITYSDK_OFFSET(0xB8AE5C0)
#define CODABLE_JSONOBJECT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xB8AE710)
#define CODABLE_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0xB8AE790)

namespace Codable {
namespace offsets {
struct JSONObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47935u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Dict = 0x10u;
    static constexpr ::std::size_t kField_inline_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8A8B80u;
    static constexpr ::std::uintptr_t kRva_get_Inline = 0xB8ADD80u;
    static constexpr int kSlot_get_Inline = 18;
    static constexpr ::std::uintptr_t kRva_set_Inline = 0xB8ADD90u;
    static constexpr int kSlot_set_Inline = 19;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xB8ADDA0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_get_IsObject = 0xB8ADDB0u;
    static constexpr int kSlot_get_IsObject = 17;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xB8ADDC0u;
    static constexpr int kSlot_GetEnumerator = 28;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xB8ADE60u;
    static constexpr int kSlot_get_Item = 7;
    static constexpr ::std::uintptr_t kRva_set_Item = 0xB8ADF90u;
    static constexpr int kSlot_set_Item = 8;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0xB8AE1B0u;
    static constexpr int kSlot_get_Item_2 = 5;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0xB8AE220u;
    static constexpr int kSlot_set_Item_2 = 6;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xB8AE3D0u;
    static constexpr int kSlot_get_Count = 11;
    static constexpr ::std::uintptr_t kRva_Add = 0xB8A8C10u;
    static constexpr int kSlot_Add = 20;
    static constexpr ::std::uintptr_t kRva_Remove = 0xB8AE3F0u;
    static constexpr int kSlot_Remove = 22;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0xB8AE530u;
    static constexpr int kSlot_Remove_2 = 23;
    static constexpr ::std::uintptr_t kRva_Remove_3 = 0xB8AE5C0u;
    static constexpr int kSlot_Remove_3 = 24;
    static constexpr ::std::uintptr_t kRva_get_Children = 0xB8AE710u;
    static constexpr int kSlot_get_Children = 25;
    static constexpr ::std::uintptr_t kRva_WriteToStringBuilder = 0xB8AE790u;
    static constexpr int kSlot_WriteToStringBuilder = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONObject_TypeDefinitionIndex = 47935u;
#pragma pack(push, 1)
class JSONObject : public ::Codable::JSONNode {
public:
    using u_u_c_u_DisplayClass21_0 = ::Codable::JSONObject__u_u_c_u_DisplayClass21_0;
    using _get_Children_d_u_23 = ::Codable::JSONObject___get_Children_d_u_23;
    ::Il2CppDictionary<::System::String*, ::Codable::JSONNode*>* m_Dict; // 0x10
    ::System::Boolean inline_; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8A8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Inline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Inline { static constexpr ::std::uintptr_t rva = 0xB8ADD80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Inline"; using Fn = Fn_get_Inline; };
    ::System::Boolean get_Inline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_INLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_INLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Inline() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_Inline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Inline { static constexpr ::std::uintptr_t rva = 0xB8ADD90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_Inline"; using Fn = Fn_set_Inline; };
    ::System::Void set_Inline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_SET_INLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_SET_INLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Inline(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_Tag = ::Codable::JSONNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xB8ADDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::Codable::JSONNodeType get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Codable::JSONNodeType CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::Codable::JSONNodeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObject { static constexpr ::std::uintptr_t rva = 0xB8ADDB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsObject"; using Fn = Fn_get_IsObject; };
    ::System::Boolean get_IsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_ISOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_ISOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsObject() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetEnumerator = ::Codable::JSONNode__Enumerator (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xB8ADDC0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Codable::JSONNode__Enumerator GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode__Enumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Codable::JSONNode__Enumerator CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Codable::JSONNode__Enumerator>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_Item = ::Codable::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xB8ADE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Codable::JSONNode* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Codable::JSONNode* CallVirtual_get_Item(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Codable::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::String*, ::Codable::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0xB8ADF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::String* a1, ::Codable::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Codable::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::String* a1, ::Codable::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_Item_2 = ::Codable::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0xB8AE1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::Codable::JSONNode* get_Item_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Codable::JSONNode* CallVirtual_get_Item_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Codable::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::Int32, ::Codable::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0xB8AE220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::Int32 a1, ::Codable::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Codable::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item_2(::System::Int32 a1, ::Codable::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xB8AE3D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::Codable::JSONNode*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xB8A8C10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::Codable::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Codable::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::String* a1, ::Codable::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_Remove = ::Codable::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xB8AE3F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::Codable::JSONNode* Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Codable::JSONNode* CallVirtual_Remove(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Codable::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Remove_2 = ::Codable::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0xB8AE530u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::Codable::JSONNode* Remove_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_REMOVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Codable::JSONNode* CallVirtual_Remove_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Codable::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Remove_3 = ::Codable::JSONNode* (*)(void*, ::Codable::JSONNode*, const ::MethodInfo*);
    struct Hook_Remove_3 { static constexpr ::std::uintptr_t rva = 0xB8AE5C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_3; };
    ::Codable::JSONNode* Remove_3(::Codable::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_REMOVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode* (*)(void*, ::Codable::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_REMOVE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Codable::JSONNode* CallVirtual_Remove_3(::Codable::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::Codable::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_get_Children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0xB8AE710u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppObject* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Children() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_WriteToStringBuilder = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::Codable::JSONTextMode, const ::MethodInfo*);
    struct Hook_WriteToStringBuilder { static constexpr ::std::uintptr_t rva = 0xB8AE790u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteToStringBuilder"; using Fn = Fn_WriteToStringBuilder; };
    ::System::Void WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::Codable::JSONTextMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::Codable::JSONTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::Codable::JSONTextMode a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONObject) == 0x20, "JSONObject size mismatch");
static_assert(offsetof(JSONObject, m_Dict) == 0x10, "JSONObject.m_Dict offset mismatch");
static_assert(offsetof(JSONObject, inline_) == 0x18, "JSONObject.inline_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Codable
