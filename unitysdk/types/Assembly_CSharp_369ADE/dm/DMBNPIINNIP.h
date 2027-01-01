#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DMBNPIINNIP_CTOR_OFFSET UNITYSDK_OFFSET(0x11697FD0)
#define DMBNPIINNIP_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0x11697F20)
#define DMBNPIINNIP_GET_ID_OFFSET UNITYSDK_OFFSET(0x11697F30)
#define DMBNPIINNIP_GET_UNLOCKCONDITIONID_OFFSET UNITYSDK_OFFSET(0x11697F40)
#define DMBNPIINNIP_GET_ARTPREFABPATH_OFFSET UNITYSDK_OFFSET(0x11697F50)
#define DMBNPIINNIP_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x11697F60)
#define DMBNPIINNIP_GET_PREVIEWIMAGE_OFFSET UNITYSDK_OFFSET(0x11697F70)
#define DMBNPIINNIP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x11697F80)
#define DMBNPIINNIP_GET_POSELIST_OFFSET UNITYSDK_OFFSET(0x11697F90)
#define DMBNPIINNIP_GET_PAINTCOLORLIST_OFFSET UNITYSDK_OFFSET(0x11697FA0)
#define DMBNPIINNIP_GET_EFFECTCOLORLIST_OFFSET UNITYSDK_OFFSET(0x11697FB0)
#define DMBNPIINNIP_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x11697FC0)

namespace offsets {
struct DMBNPIINNIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84805u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PaintColorList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ArtPrefabPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PoseList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PreviewImage_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EffectColorList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsSpecial_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_UnlockConditionID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11697FD0u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0x11697F20u;
    static constexpr int kSlot_get_CacheKey = 14;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x11697F30u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionID = 0x11697F40u;
    static constexpr int kSlot_get_UnlockConditionID = 5;
    static constexpr ::std::uintptr_t kRva_get_ArtPrefabPath = 0x11697F50u;
    static constexpr int kSlot_get_ArtPrefabPath = 6;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0x11697F60u;
    static constexpr int kSlot_get_IsSpecial = 7;
    static constexpr ::std::uintptr_t kRva_get_PreviewImage = 0x11697F70u;
    static constexpr int kSlot_get_PreviewImage = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x11697F80u;
    static constexpr int kSlot_get_Name = 9;
    static constexpr ::std::uintptr_t kRva_get_PoseList = 0x11697F90u;
    static constexpr int kSlot_get_PoseList = 10;
    static constexpr ::std::uintptr_t kRva_get_PaintColorList = 0x11697FA0u;
    static constexpr int kSlot_get_PaintColorList = 11;
    static constexpr ::std::uintptr_t kRva_get_EffectColorList = 0x11697FB0u;
    static constexpr int kSlot_get_EffectColorList = 12;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0x11697FC0u;
    static constexpr int kSlot_get_InstanceID = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMBNPIINNIP_TypeDefinitionIndex = 84805u;
#pragma pack(push, 1)
class DMBNPIINNIP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PaintColorList_k_u_BackingField; // 0x10
    ::System::String* m_ArtPrefabPath_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PoseList_k_u_BackingField; // 0x20
    ::System::String* m_PreviewImage_k_u_BackingField; // 0x28
    ::Il2CppObject* m_EffectColorList_k_u_BackingField; // 0x30
    ::System::Boolean m_IsSpecial_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x40
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x50
    ::System::UInt32 m_ID_k_u_BackingField; // 0x54
    ::System::UInt32 m_UnlockConditionID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFMMIMLKEDK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11697FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFMMIMLKEDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFMMIMLKEDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0x11697F20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x11697F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UnlockConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionID { static constexpr ::std::uintptr_t rva = 0x11697F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UnlockConditionID"; using Fn = Fn_get_UnlockConditionID; };
    ::System::UInt32 get_UnlockConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_UNLOCKCONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_UNLOCKCONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockConditionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ArtPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtPrefabPath { static constexpr ::std::uintptr_t rva = 0x11697F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ArtPrefabPath"; using Fn = Fn_get_ArtPrefabPath; };
    ::System::String* get_ArtPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_ARTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_ARTPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ArtPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0x11697F60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSpecial() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PreviewImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewImage { static constexpr ::std::uintptr_t rva = 0x11697F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PreviewImage"; using Fn = Fn_get_PreviewImage; };
    ::System::String* get_PreviewImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_PREVIEWIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_PREVIEWIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PreviewImage() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x11697F80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_PoseList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseList { static constexpr ::std::uintptr_t rva = 0x11697F90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_PoseList"; using Fn = Fn_get_PoseList; };
    ::Il2CppObject* get_PoseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_POSELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_POSELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PoseList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PaintColorList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaintColorList { static constexpr ::std::uintptr_t rva = 0x11697FA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_PaintColorList"; using Fn = Fn_get_PaintColorList; };
    ::Il2CppObject* get_PaintColorList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_PAINTCOLORLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_PAINTCOLORLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PaintColorList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_EffectColorList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectColorList { static constexpr ::std::uintptr_t rva = 0x11697FB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_EffectColorList"; using Fn = Fn_get_EffectColorList; };
    ::Il2CppObject* get_EffectColorList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_EFFECTCOLORLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_EFFECTCOLORLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EffectColorList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0x11697FC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBNPIINNIP_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBNPIINNIP_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMBNPIINNIP) == 0x60, "DMBNPIINNIP size mismatch");
static_assert(offsetof(DMBNPIINNIP, m_PaintColorList_k_u_BackingField) == 0x10, "DMBNPIINNIP.m_PaintColorList_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_ArtPrefabPath_k_u_BackingField) == 0x18, "DMBNPIINNIP.m_ArtPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_PoseList_k_u_BackingField) == 0x20, "DMBNPIINNIP.m_PoseList_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_PreviewImage_k_u_BackingField) == 0x28, "DMBNPIINNIP.m_PreviewImage_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_EffectColorList_k_u_BackingField) == 0x30, "DMBNPIINNIP.m_EffectColorList_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_IsSpecial_k_u_BackingField) == 0x38, "DMBNPIINNIP.m_IsSpecial_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_InstanceID_k_u_BackingField) == 0x3C, "DMBNPIINNIP.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_Name_k_u_BackingField) == 0x40, "DMBNPIINNIP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_CacheKey_k_u_BackingField) == 0x50, "DMBNPIINNIP.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_ID_k_u_BackingField) == 0x54, "DMBNPIINNIP.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBNPIINNIP, m_UnlockConditionID_k_u_BackingField) == 0x58, "DMBNPIINNIP.m_UnlockConditionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
