#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/js/JSONNode.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/js/JSONNode__Enumerator.h"

#define MIHOYO_SDK_JSONOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE435D0)
#define MIHOYO_SDK_JSONOBJECT_GET_INLINE_OFFSET UNITYSDK_OFFSET(0x1DE48430)
#define MIHOYO_SDK_JSONOBJECT_SET_INLINE_OFFSET UNITYSDK_OFFSET(0x1DE48440)
#define MIHOYO_SDK_JSONOBJECT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1DE48450)
#define MIHOYO_SDK_JSONOBJECT_GET_ISOBJECT_OFFSET UNITYSDK_OFFSET(0x1DE48460)
#define MIHOYO_SDK_JSONOBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1DE48470)
#define MIHOYO_SDK_JSONOBJECT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1DE484E0)
#define MIHOYO_SDK_JSONOBJECT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1DE45D70)
#define MIHOYO_SDK_JSONOBJECT_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x1DE48600)
#define MIHOYO_SDK_JSONOBJECT_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x1DE48670)
#define MIHOYO_SDK_JSONOBJECT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1DE48820)
#define MIHOYO_SDK_JSONOBJECT_ADD_OFFSET UNITYSDK_OFFSET(0x1DE43670)
#define MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET UNITYSDK_OFFSET(0x1DE48840)
#define MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1DE48980)
#define MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET_3 UNITYSDK_OFFSET(0x1DE48A10)
#define MIHOYO_SDK_JSONOBJECT_HASKEY_OFFSET UNITYSDK_OFFSET(0x1DE48B60)
#define MIHOYO_SDK_JSONOBJECT_GETVALUEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x1DE48BC0)
#define MIHOYO_SDK_JSONOBJECT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x1DE48C70)
#define MIHOYO_SDK_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x1DE48DD0)

namespace MiHoYo::SDK {
namespace offsets {
struct JSONObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Dict = 0x10u;
    static constexpr ::std::size_t kField_inline_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE435D0u;
    static constexpr ::std::uintptr_t kRva_get_Inline = 0x1DE48430u;
    static constexpr int kSlot_get_Inline = 18;
    static constexpr ::std::uintptr_t kRva_set_Inline = 0x1DE48440u;
    static constexpr int kSlot_set_Inline = 19;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1DE48450u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_get_IsObject = 0x1DE48460u;
    static constexpr int kSlot_get_IsObject = 17;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1DE48470u;
    static constexpr int kSlot_GetEnumerator = 30;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1DE484E0u;
    static constexpr int kSlot_get_Item = 7;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1DE45D70u;
    static constexpr int kSlot_set_Item = 8;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x1DE48600u;
    static constexpr int kSlot_get_Item_2 = 5;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0x1DE48670u;
    static constexpr int kSlot_set_Item_2 = 6;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1DE48820u;
    static constexpr int kSlot_get_Count = 11;
    static constexpr ::std::uintptr_t kRva_Add = 0x1DE43670u;
    static constexpr int kSlot_Add = 20;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1DE48840u;
    static constexpr int kSlot_Remove = 22;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1DE48980u;
    static constexpr int kSlot_Remove_2 = 23;
    static constexpr ::std::uintptr_t kRva_Remove_3 = 0x1DE48A10u;
    static constexpr int kSlot_Remove_3 = 24;
    static constexpr ::std::uintptr_t kRva_HasKey = 0x1DE48B60u;
    static constexpr int kSlot_HasKey = 26;
    static constexpr ::std::uintptr_t kRva_GetValueOrDefault = 0x1DE48BC0u;
    static constexpr int kSlot_GetValueOrDefault = 27;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x1DE48C70u;
    static constexpr int kSlot_get_Children = 25;
    static constexpr ::std::uintptr_t kRva_WriteToStringBuilder = 0x1DE48DD0u;
    static constexpr int kSlot_WriteToStringBuilder = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONObject_TypeDefinitionIndex = 8187u;
#pragma pack(push, 1)
class JSONObject : public ::MiHoYo::SDK::JSONNode {
public:
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::JSONObject__u_u_c_u_DisplayClass21_0;
    using _get_Children_d_u_25 = ::MiHoYo::SDK::JSONObject___get_Children_d_u_25;
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::JSONNode*>* m_Dict; // 0x10
    ::System::Boolean inline_; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Inline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Inline { static constexpr ::std::uintptr_t rva = 0x1DE48430u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Inline"; using Fn = Fn_get_Inline; };
    ::System::Boolean get_Inline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_INLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_INLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Inline() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_Inline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Inline { static constexpr ::std::uintptr_t rva = 0x1DE48440u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_Inline"; using Fn = Fn_set_Inline; };
    ::System::Void set_Inline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_SET_INLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_SET_INLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Inline(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_Tag = ::MiHoYo::SDK::JSONNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1DE48450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::MiHoYo::SDK::JSONNodeType get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNodeType CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNodeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObject { static constexpr ::std::uintptr_t rva = 0x1DE48460u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsObject"; using Fn = Fn_get_IsObject; };
    ::System::Boolean get_IsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_ISOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_ISOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsObject() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetEnumerator = ::MiHoYo::SDK::JSONNode__Enumerator (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1DE48470u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::MiHoYo::SDK::JSONNode__Enumerator GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode__Enumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode__Enumerator CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode__Enumerator>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_Item = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1DE484E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::MiHoYo::SDK::JSONNode* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode* CallVirtual_get_Item(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1DE45D70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_Item_2 = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x1DE48600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::MiHoYo::SDK::JSONNode* get_Item_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode* CallVirtual_get_Item_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0x1DE48670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::Int32 a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item_2(::System::Int32 a1, ::MiHoYo::SDK::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1DE48820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1DE43670u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_Remove = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1DE48840u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::MiHoYo::SDK::JSONNode* Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode* CallVirtual_Remove(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Remove_2 = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1DE48980u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::MiHoYo::SDK::JSONNode* Remove_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode* CallVirtual_Remove_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Remove_3 = ::MiHoYo::SDK::JSONNode* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_Remove_3 { static constexpr ::std::uintptr_t rva = 0x1DE48A10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_3; };
    ::MiHoYo::SDK::JSONNode* Remove_3(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_REMOVE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode* CallVirtual_Remove_3(::MiHoYo::SDK::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_HasKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasKey { static constexpr ::std::uintptr_t rva = 0x1DE48B60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "HasKey"; using Fn = Fn_HasKey; };
    ::System::Boolean HasKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_HASKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_HASKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_GetValueOrDefault = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetValueOrDefault { static constexpr ::std::uintptr_t rva = 0x1DE48BC0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetValueOrDefault"; using Fn = Fn_GetValueOrDefault; };
    ::MiHoYo::SDK::JSONNode* GetValueOrDefault(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GETVALUEORDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GETVALUEORDEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode* CallVirtual_GetValueOrDefault(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_get_Children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x1DE48C70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppObject* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Children() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_WriteToStringBuilder = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::SDK::JSONTextMode, const ::MethodInfo*);
    struct Hook_WriteToStringBuilder { static constexpr ::std::uintptr_t rva = 0x1DE48DD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "WriteToStringBuilder"; using Fn = Fn_WriteToStringBuilder; };
    ::System::Void WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::MiHoYo::SDK::JSONTextMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::SDK::JSONTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::MiHoYo::SDK::JSONTextMode a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONObject) == 0x20, "JSONObject size mismatch");
static_assert(offsetof(JSONObject, m_Dict) == 0x10, "JSONObject.m_Dict offset mismatch");
static_assert(offsetof(JSONObject, inline_) == 0x18, "JSONObject.inline_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
