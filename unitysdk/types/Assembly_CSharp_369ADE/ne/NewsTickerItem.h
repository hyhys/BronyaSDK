#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NEWSTICKERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE20F00)
#define RPG_CLIENT_NEWSTICKERITEM_ONCREATED_OFFSET UNITYSDK_OFFSET(0xEE20F10)
#define RPG_CLIENT_NEWSTICKERITEM_ONRECYCLED_OFFSET UNITYSDK_OFFSET(0xEE20F60)
#define RPG_CLIENT_NEWSTICKERITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE20FC0)
#define RPG_CLIENT_NEWSTICKERITEM_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xEE21020)
#define RPG_CLIENT_NEWSTICKERITEM_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xEE21030)
#define RPG_CLIENT_NEWSTICKERITEM_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xEE21040)
#define RPG_CLIENT_NEWSTICKERITEM_GET_USEROBJECT_OFFSET UNITYSDK_OFFSET(0xEE21050)
#define RPG_CLIENT_NEWSTICKERITEM_SET_USEROBJECT_OFFSET UNITYSDK_OFFSET(0xEE21060)

namespace RPG::Client {
namespace offsets {
struct NewsTickerItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72152u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform = 0x10u;
    static constexpr ::std::size_t kField_m_UserObject_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE20F00u;
    static constexpr ::std::uintptr_t kRva_OnCreated = 0xEE20F10u;
    static constexpr int kSlot_OnCreated = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycled = 0xEE20F60u;
    static constexpr int kSlot_OnRecycled = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE20FC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0xEE21020u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xEE21030u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xEE21040u;
    static constexpr ::std::uintptr_t kRva_get_UserObject = 0xEE21050u;
    static constexpr ::std::uintptr_t kRva_set_UserObject = 0xEE21060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewsTickerItem_TypeDefinitionIndex = 72152u;
#pragma pack(push, 1)
class NewsTickerItem : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* m_Transform; // 0x10
    ::Il2CppObject* m_UserObject_k_u_BackingField; // 0x18
    ::System::UInt32 m_Index_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE20F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreated { static constexpr ::std::uintptr_t rva = 0xEE20F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreated"; using Fn = Fn_OnCreated; };
    ::System::Void OnCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_ONCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_ONCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreated() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycled { static constexpr ::std::uintptr_t rva = 0xEE20F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycled"; using Fn = Fn_OnRecycled; };
    ::System::Void OnRecycled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_ONRECYCLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_ONRECYCLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycled() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE20FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Transform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0xEE21020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::RectTransform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xEE21030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xEE21040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserObject { static constexpr ::std::uintptr_t rva = 0xEE21050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserObject"; using Fn = Fn_get_UserObject; };
    ::Il2CppObject* get_UserObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_GET_USEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_GET_USEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserObject { static constexpr ::std::uintptr_t rva = 0xEE21060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserObject"; using Fn = Fn_set_UserObject; };
    ::System::Void set_UserObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKERITEM_SET_USEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKERITEM_SET_USEROBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewsTickerItem) == 0x28, "NewsTickerItem size mismatch");
static_assert(offsetof(NewsTickerItem, m_Transform) == 0x10, "NewsTickerItem.m_Transform offset mismatch");
static_assert(offsetof(NewsTickerItem, m_UserObject_k_u_BackingField) == 0x18, "NewsTickerItem.m_UserObject_k_u_BackingField offset mismatch");
static_assert(offsetof(NewsTickerItem, m_Index_k_u_BackingField) == 0x20, "NewsTickerItem.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
