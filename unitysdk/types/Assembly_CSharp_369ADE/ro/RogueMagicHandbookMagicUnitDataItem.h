#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF393810)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_SYNCISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF394380)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_MAGICUNITID_OFFSET UNITYSDK_OFFSET(0xF394BB0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF394C00)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF394C50)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF394CC0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF394D10)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xF394D60)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_EXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xF394DB0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_MOUNTTYPE_OFFSET UNITYSDK_OFFSET(0xF394E00)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0xF394E50)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF394EA0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_DISPLAYDATAITEM_OFFSET UNITYSDK_OFFSET(0xF394EF0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF394F30)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF394F40)

namespace RPG::Client {
namespace offsets {
struct RogueMagicHandbookMagicUnitDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70548u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataItem = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF393810u;
    static constexpr ::std::uintptr_t kRva_SyncIsUnlocked = 0xF394380u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitID = 0xF394BB0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF394C00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF394C50u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF394CC0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF394D10u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0xF394D60u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffects = 0xF394DB0u;
    static constexpr ::std::uintptr_t kRva_get_MountType = 0xF394E00u;
    static constexpr ::std::uintptr_t kRva_get_StyleType = 0xF394E50u;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0xF394EA0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayDataItem = 0xF394EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF394F30u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF394F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicHandbookMagicUnitDataItem_TypeDefinitionIndex = 70548u;
#pragma pack(push, 1)
class RogueMagicHandbookMagicUnitDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicUnitDataItem* m_DataItem; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF393810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsUnlocked { static constexpr ::std::uintptr_t rva = 0xF394380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsUnlocked"; using Fn = Fn_SyncIsUnlocked; };
    ::System::Void SyncIsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_SYNCISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_SYNCISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MagicUnitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitID { static constexpr ::std::uintptr_t rva = 0xF394BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitID"; using Fn = Fn_get_MagicUnitID; };
    ::System::UInt32 get_MagicUnitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_MAGICUNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_MAGICUNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF394C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF394C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueMagicUnitCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF394CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueMagicUnitCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicUnitCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF394D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0xF394D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::System::String* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffects { static constexpr ::std::uintptr_t rva = 0xF394DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffects"; using Fn = Fn_get_ExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_EXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_EXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MountType = ::RPG::GameCore::RogueMagicMountType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MountType { static constexpr ::std::uintptr_t rva = 0xF394E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MountType"; using Fn = Fn_get_MountType; };
    ::RPG::GameCore::RogueMagicMountType get_MountType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_MOUNTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicMountType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_MOUNTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleType { static constexpr ::std::uintptr_t rva = 0xF394E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleType"; using Fn = Fn_get_StyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_StyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_STYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_STYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncType = ::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0xF394EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::RogueMagicScepterFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayDataItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayDataItem { static constexpr ::std::uintptr_t rva = 0xF394EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayDataItem"; using Fn = Fn_get_DisplayDataItem; };
    ::RPG::Client::RogueMagicUnitDataItem* get_DisplayDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_DISPLAYDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_DISPLAYDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF394F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF394F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKMAGICUNITDATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicHandbookMagicUnitDataItem) == 0x20, "RogueMagicHandbookMagicUnitDataItem size mismatch");
static_assert(offsetof(RogueMagicHandbookMagicUnitDataItem, m_DataItem) == 0x10, "RogueMagicHandbookMagicUnitDataItem.m_DataItem offset mismatch");
static_assert(offsetof(RogueMagicHandbookMagicUnitDataItem, m_IsUnlocked_k_u_BackingField) == 0x18, "RogueMagicHandbookMagicUnitDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
