#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/in/IniFile__SectionItem__SectionItemType.h"

#define INIPARSEREX_INIFILE_SECTIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x215708C0)
#define INIPARSEREX_INIFILE_SECTIONITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215708D0)
#define INIPARSEREX_INIFILE_SECTIONITEM_CREATESTRING_OFFSET UNITYSDK_OFFSET(0x215708E0)
#define INIPARSEREX_INIFILE_SECTIONITEM_CREATESINGLE_OFFSET UNITYSDK_OFFSET(0x21570930)
#define INIPARSEREX_INIFILE_SECTIONITEM_CREATELIST_OFFSET UNITYSDK_OFFSET(0x215709A0)
#define INIPARSEREX_INIFILE_SECTIONITEM_CREATEMAP_OFFSET UNITYSDK_OFFSET(0x21570A00)
#define INIPARSEREX_INIFILE_SECTIONITEM_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x21570AA0)
#define INIPARSEREX_INIFILE_SECTIONITEM_SET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x21570AB0)
#define INIPARSEREX_INIFILE_SECTIONITEM_GET_ANYITEM_OFFSET UNITYSDK_OFFSET(0x21570AC0)
#define INIPARSEREX_INIFILE_SECTIONITEM_SET_ANYITEM_OFFSET UNITYSDK_OFFSET(0x21570AD0)
#define INIPARSEREX_INIFILE_SECTIONITEM_GET_STR_OFFSET UNITYSDK_OFFSET(0x21570AE0)
#define INIPARSEREX_INIFILE_SECTIONITEM_GET_SINGLE_OFFSET UNITYSDK_OFFSET(0x21570B90)
#define INIPARSEREX_INIFILE_SECTIONITEM_GET_LIST_OFFSET UNITYSDK_OFFSET(0x21570C10)
#define INIPARSEREX_INIFILE_SECTIONITEM_GET_MAP_OFFSET UNITYSDK_OFFSET(0x21570D20)
#define INIPARSEREX_INIFILE_SECTIONITEM_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21570E30)
#define INIPARSEREX_INIFILE_SECTIONITEM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21570E90)
#define INIPARSEREX_INIFILE_SECTIONITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21570EE0)

namespace IniParserEx {
namespace offsets {
struct IniFile__SectionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3934u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AnyItem_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215708C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215708D0u;
    static constexpr ::std::uintptr_t kRva_CreateString = 0x215708E0u;
    static constexpr ::std::uintptr_t kRva_CreateSingle = 0x21570930u;
    static constexpr ::std::uintptr_t kRva_CreateList = 0x215709A0u;
    static constexpr ::std::uintptr_t kRva_CreateMap = 0x21570A00u;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0x21570AA0u;
    static constexpr ::std::uintptr_t kRva_set_ItemType = 0x21570AB0u;
    static constexpr ::std::uintptr_t kRva_get_AnyItem = 0x21570AC0u;
    static constexpr ::std::uintptr_t kRva_set_AnyItem = 0x21570AD0u;
    static constexpr ::std::uintptr_t kRva_get_Str = 0x21570AE0u;
    static constexpr ::std::uintptr_t kRva_get_Single = 0x21570B90u;
    static constexpr ::std::uintptr_t kRva_get_List = 0x21570C10u;
    static constexpr ::std::uintptr_t kRva_get_Map = 0x21570D20u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x21570E30u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x21570E90u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21570EE0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFile__SectionItem_TypeDefinitionIndex = 3934u;
#pragma pack(push, 1)
class IniFile__SectionItem : public ::Il2CppObject {
public:
    using SectionItemType = ::IniParserEx::IniFile__SectionItem__SectionItemType;
    using Ref_1 = ::IniParserEx::IniFile__SectionItem__Ref_1;
    using u_u_c = ::IniParserEx::IniFile__SectionItem__u_u_c;
    using m_GetEnumerator_d_u_28 = ::IniParserEx::IniFile__SectionItem__m_GetEnumerator_d_u_28;
    ::IniParserEx::IniFile__SectionItem__SectionItemType m_ItemType_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppObject* m_AnyItem_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215708C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IniParserEx::IniFile__SectionItem__SectionItemType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215708D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IniParserEx::IniFile__SectionItem__SectionItemType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile__SectionItem__SectionItemType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateString = ::IniParserEx::IniFile__SectionItem* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateString { static constexpr ::std::uintptr_t rva = 0x215708E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString; };
    static ::IniParserEx::IniFile__SectionItem* CreateString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_CREATESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_CREATESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSingle = ::IniParserEx::IniFile__SectionItem* (*)(const ::MethodInfo*);
    struct Hook_CreateSingle { static constexpr ::std::uintptr_t rva = 0x21570930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSingle"; using Fn = Fn_CreateSingle; };
    static ::IniParserEx::IniFile__SectionItem* CreateSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_CREATESINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_CREATESINGLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateList = ::IniParserEx::IniFile__SectionItem* (*)(const ::MethodInfo*);
    struct Hook_CreateList { static constexpr ::std::uintptr_t rva = 0x215709A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateList"; using Fn = Fn_CreateList; };
    static ::IniParserEx::IniFile__SectionItem* CreateList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_CREATELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_CREATELIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateMap = ::IniParserEx::IniFile__SectionItem* (*)(const ::MethodInfo*);
    struct Hook_CreateMap { static constexpr ::std::uintptr_t rva = 0x21570A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMap"; using Fn = Fn_CreateMap; };
    static ::IniParserEx::IniFile__SectionItem* CreateMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_CREATEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_CREATEMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ItemType = ::IniParserEx::IniFile__SectionItem__SectionItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0x21570AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::IniParserEx::IniFile__SectionItem__SectionItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem__SectionItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemType = ::System::Void (*)(void*, ::IniParserEx::IniFile__SectionItem__SectionItemType, const ::MethodInfo*);
    struct Hook_set_ItemType { static constexpr ::std::uintptr_t rva = 0x21570AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemType"; using Fn = Fn_set_ItemType; };
    ::System::Void set_ItemType(::IniParserEx::IniFile__SectionItem__SectionItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_SET_ITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile__SectionItem__SectionItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_SET_ITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnyItem = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyItem { static constexpr ::std::uintptr_t rva = 0x21570AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyItem"; using Fn = Fn_get_AnyItem; };
    ::Il2CppObject* get_AnyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GET_ANYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GET_ANYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnyItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AnyItem { static constexpr ::std::uintptr_t rva = 0x21570AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnyItem"; using Fn = Fn_set_AnyItem; };
    ::System::Void set_AnyItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_SET_ANYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_SET_ANYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Str = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Str { static constexpr ::std::uintptr_t rva = 0x21570AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Str"; using Fn = Fn_get_Str; };
    ::System::String* get_Str(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GET_STR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GET_STR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Single = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Single { static constexpr ::std::uintptr_t rva = 0x21570B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Single"; using Fn = Fn_get_Single; };
    ::Il2CppObject* get_Single(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GET_SINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GET_SINGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_List = ::Il2CppList<::IniParserEx::IniFile__SectionItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_List { static constexpr ::std::uintptr_t rva = 0x21570C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_List"; using Fn = Fn_get_List; };
    ::Il2CppList<::IniParserEx::IniFile__SectionItem*>* get_List(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GET_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IniParserEx::IniFile__SectionItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GET_LIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Map = ::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__SectionItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map { static constexpr ::std::uintptr_t rva = 0x21570D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Map"; using Fn = Fn_get_Map; };
    ::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__SectionItem*>* get_Map(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GET_MAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__SectionItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GET_MAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21570E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21570E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21570EE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFile__SectionItem) == 0x20, "IniFile__SectionItem size mismatch");
static_assert(offsetof(IniFile__SectionItem, m_ItemType_k_u_BackingField) == 0x10, "IniFile__SectionItem.m_ItemType_k_u_BackingField offset mismatch");
static_assert(offsetof(IniFile__SectionItem, m_AnyItem_k_u_BackingField) == 0x18, "IniFile__SectionItem.m_AnyItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
