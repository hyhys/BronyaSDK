#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF393800)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_SYNCISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF393D20)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_SCEPTERID_OFFSET UNITYSDK_OFFSET(0xF394F50)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF394FA0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF394FF0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF395060)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_BIGICONPATH_OFFSET UNITYSDK_OFFSET(0xF3950B0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_TRIGGERCOND_OFFSET UNITYSDK_OFFSET(0xF395100)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LOCKEDUNITEFFECT_OFFSET UNITYSDK_OFFSET(0xF395150)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LOCKEDUNITEXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xF3951A0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0xF3951F0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF395240)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_DISPLAYDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3953B0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3953F0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF395400)

namespace RPG::Client {
namespace offsets {
struct RogueMagicHandbookScepterDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70549u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataItem = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF393800u;
    static constexpr ::std::uintptr_t kRva_SyncIsUnlocked = 0xF393D20u;
    static constexpr ::std::uintptr_t kRva_get_ScepterID = 0xF394F50u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF394FA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF394FF0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF395060u;
    static constexpr ::std::uintptr_t kRva_get_BigIconPath = 0xF3950B0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerCond = 0xF395100u;
    static constexpr ::std::uintptr_t kRva_get_LockedUnitEffect = 0xF395150u;
    static constexpr ::std::uintptr_t kRva_get_LockedUnitExtraEffects = 0xF3951A0u;
    static constexpr ::std::uintptr_t kRva_get_StyleType = 0xF3951F0u;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0xF395240u;
    static constexpr ::std::uintptr_t kRva_get_DisplayDataItem = 0xF3953B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF3953F0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF395400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicHandbookScepterDataItem_TypeDefinitionIndex = 70549u;
#pragma pack(push, 1)
class RogueMagicHandbookScepterDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicScepterDataItem* m_DataItem; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF393800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueMagicScepterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsUnlocked { static constexpr ::std::uintptr_t rva = 0xF393D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsUnlocked"; using Fn = Fn_SyncIsUnlocked; };
    ::System::Void SyncIsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_SYNCISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_SYNCISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterID { static constexpr ::std::uintptr_t rva = 0xF394F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterID"; using Fn = Fn_get_ScepterID; };
    ::System::UInt32 get_ScepterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_SCEPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_SCEPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF394FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF394FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF395060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigIconPath { static constexpr ::std::uintptr_t rva = 0xF3950B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigIconPath"; using Fn = Fn_get_BigIconPath; };
    ::System::String* get_BigIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_BIGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_BIGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerCond = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerCond { static constexpr ::std::uintptr_t rva = 0xF395100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerCond"; using Fn = Fn_get_TriggerCond; };
    ::System::String* get_TriggerCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_TRIGGERCOND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_TRIGGERCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedUnitEffect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedUnitEffect { static constexpr ::std::uintptr_t rva = 0xF395150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedUnitEffect"; using Fn = Fn_get_LockedUnitEffect; };
    ::System::String* get_LockedUnitEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LOCKEDUNITEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LOCKEDUNITEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedUnitExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedUnitExtraEffects { static constexpr ::std::uintptr_t rva = 0xF3951A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedUnitExtraEffects"; using Fn = Fn_get_LockedUnitExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_LockedUnitExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LOCKEDUNITEXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_LOCKEDUNITEXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleType { static constexpr ::std::uintptr_t rva = 0xF3951F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleType"; using Fn = Fn_get_StyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_StyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_STYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_STYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncType = ::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0xF395240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::RogueMagicScepterFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayDataItem = ::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayDataItem { static constexpr ::std::uintptr_t rva = 0xF3953B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayDataItem"; using Fn = Fn_get_DisplayDataItem; };
    ::RPG::Client::RogueMagicScepterDataItem* get_DisplayDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_DISPLAYDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_DISPLAYDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3953F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF395400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKSCEPTERDATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicHandbookScepterDataItem) == 0x20, "RogueMagicHandbookScepterDataItem size mismatch");
static_assert(offsetof(RogueMagicHandbookScepterDataItem, m_DataItem) == 0x10, "RogueMagicHandbookScepterDataItem.m_DataItem offset mismatch");
static_assert(offsetof(RogueMagicHandbookScepterDataItem, m_IsUnlocked_k_u_BackingField) == 0x18, "RogueMagicHandbookScepterDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
