#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD640ED0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD641020)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD641030)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xD641040)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xD641050)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ISWEARING_OFFSET UNITYSDK_OFFSET(0xD641060)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ISWEARING_OFFSET UNITYSDK_OFFSET(0xD641070)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xD641080)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xD641090)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6410A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0xD6410F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xD641140)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xD641220)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_COLORNAME_OFFSET UNITYSDK_OFFSET(0xD6412E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_MATERIALID_OFFSET UNITYSDK_OFFSET(0xD641330)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_PARTID_OFFSET UNITYSDK_OFFSET(0xD641380)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenOutfitItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79079u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsWearing_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Unlocked_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD640ED0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD641020u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD641030u;
    static constexpr ::std::uintptr_t kRva_get_Unlocked = 0xD641040u;
    static constexpr ::std::uintptr_t kRva_set_Unlocked = 0xD641050u;
    static constexpr ::std::uintptr_t kRva_get_IsWearing = 0xD641060u;
    static constexpr ::std::uintptr_t kRva_set_IsWearing = 0xD641070u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xD641080u;
    static constexpr ::std::uintptr_t kRva_set_ItemData = 0xD641090u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD6410A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0xD6410F0u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xD641140u;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xD641220u;
    static constexpr ::std::uintptr_t kRva_get_ColorName = 0xD6412E0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialID = 0xD641330u;
    static constexpr ::std::uintptr_t kRva_get_PartID = 0xD641380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenOutfitItemData_TypeDefinitionIndex = 79079u;
#pragma pack(push, 1)
class ActivityHipplenOutfitItemData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityHipplenOutfitRow* m_Row; // 0x10
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x18
    ::System::Boolean m_IsWearing_k_u_BackingField; // 0x20
    ::System::Boolean m_Unlocked_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD640ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD641020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD641030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Unlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlocked { static constexpr ::std::uintptr_t rva = 0xD641040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlocked"; using Fn = Fn_get_Unlocked; };
    ::System::Boolean get_Unlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_UNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_UNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Unlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Unlocked { static constexpr ::std::uintptr_t rva = 0xD641050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Unlocked"; using Fn = Fn_set_Unlocked; };
    ::System::Void set_Unlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_UNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_UNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWearing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWearing { static constexpr ::std::uintptr_t rva = 0xD641060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWearing"; using Fn = Fn_get_IsWearing; };
    ::System::Boolean get_IsWearing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ISWEARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ISWEARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWearing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWearing { static constexpr ::std::uintptr_t rva = 0xD641070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWearing"; using Fn = Fn_set_IsWearing; };
    ::System::Void set_IsWearing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ISWEARING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ISWEARING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xD641080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_ItemData { static constexpr ::std::uintptr_t rva = 0xD641090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemData"; using Fn = Fn_set_ItemData; };
    ::System::Void set_ItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_SET_ITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::HipplenOutfitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD6410A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::HipplenOutfitType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenOutfitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0xD6410F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xD641140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xD641220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorName { static constexpr ::std::uintptr_t rva = 0xD6412E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorName"; using Fn = Fn_get_ColorName; };
    ::System::String* get_ColorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_COLORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_COLORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialID { static constexpr ::std::uintptr_t rva = 0xD641330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialID"; using Fn = Fn_get_MaterialID; };
    ::System::UInt32 get_MaterialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_MATERIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_MATERIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartID { static constexpr ::std::uintptr_t rva = 0xD641380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartID"; using Fn = Fn_get_PartID; };
    ::System::UInt32 get_PartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_PARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITITEMDATA_GET_PARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenOutfitItemData) == 0x28, "ActivityHipplenOutfitItemData size mismatch");
static_assert(offsetof(ActivityHipplenOutfitItemData, m_Row) == 0x10, "ActivityHipplenOutfitItemData.m_Row offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitItemData, m_ItemData_k_u_BackingField) == 0x18, "ActivityHipplenOutfitItemData.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitItemData, m_IsWearing_k_u_BackingField) == 0x20, "ActivityHipplenOutfitItemData.m_IsWearing_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitItemData, m_Unlocked_k_u_BackingField) == 0x21, "ActivityHipplenOutfitItemData.m_Unlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitItemData, m_ID_k_u_BackingField) == 0x24, "ActivityHipplenOutfitItemData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
