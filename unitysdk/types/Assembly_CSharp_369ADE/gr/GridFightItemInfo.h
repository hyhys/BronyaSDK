#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CD1D0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE4F9DE0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE4F9D40)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GETEQUIPBYUID_OFFSET UNITYSDK_OFFSET(0xE4F9E50)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GETEQUIPSBYID_OFFSET UNITYSDK_OFFSET(0xE4F9ED0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GETCONSUMABLEBYID_OFFSET UNITYSDK_OFFSET(0xE4F9F30)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GET_HASIDLEITEM_OFFSET UNITYSDK_OFFSET(0xE4F9FB0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GET_ALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xE4FA070)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GET_ALLCONSUMABLES_OFFSET UNITYSDK_OFFSET(0xE4FA100)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE4CD9F0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_ONMEMBERSCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE4FA190)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE4D52B0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xE4D48B0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_SYNCREMOVE_OFFSET UNITYSDK_OFFSET(0xE4D4930)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GET_EQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE4FA6F0)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_SET_EQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE4FA700)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_GET_CONSUMABLEINFO_OFFSET UNITYSDK_OFFSET(0xE4FA710)
#define RPG_CLIENT_GRIDFIGHTITEMINFO_SET_CONSUMABLEINFO_OFFSET UNITYSDK_OFFSET(0xE4FA720)

namespace RPG::Client {
namespace offsets {
struct GridFightItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConsumableInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CD1D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE4F9DE0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4F9D40u;
    static constexpr ::std::uintptr_t kRva_GetEquipByUID = 0xE4F9E50u;
    static constexpr int kSlot_GetEquipByUID = 4;
    static constexpr ::std::uintptr_t kRva_GetEquipsByID = 0xE4F9ED0u;
    static constexpr int kSlot_GetEquipsByID = 5;
    static constexpr ::std::uintptr_t kRva_GetConsumableByID = 0xE4F9F30u;
    static constexpr int kSlot_GetConsumableByID = 6;
    static constexpr ::std::uintptr_t kRva_get_HasIdleItem = 0xE4F9FB0u;
    static constexpr ::std::uintptr_t kRva_get_AllEquips = 0xE4FA070u;
    static constexpr int kSlot_get_AllEquips = 7;
    static constexpr ::std::uintptr_t kRva_get_AllConsumables = 0xE4FA100u;
    static constexpr int kSlot_get_AllConsumables = 8;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE4CD9F0u;
    static constexpr ::std::uintptr_t kRva_OnMembersChangedEventHandler = 0xE4FA190u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4D52B0u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xE4D48B0u;
    static constexpr ::std::uintptr_t kRva_SyncRemove = 0xE4D4930u;
    static constexpr ::std::uintptr_t kRva_get_EquipInfo = 0xE4FA6F0u;
    static constexpr ::std::uintptr_t kRva_set_EquipInfo = 0xE4FA700u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableInfo = 0xE4FA710u;
    static constexpr ::std::uintptr_t kRva_set_ConsumableInfo = 0xE4FA720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightItemInfo_TypeDefinitionIndex = 67783u;
#pragma pack(push, 1)
class GridFightItemInfo : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipInfo* m_EquipInfo_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightConsumableInfo* m_ConsumableInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE4F9DE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4F9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipByUID = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipByUID { static constexpr ::std::uintptr_t rva = 0xE4F9E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEquipByUID"; using Fn = Fn_GetEquipByUID; };
    ::RPG::Client::GridFightEquipItemData* GetEquipByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GETEQUIPBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GETEQUIPBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_GetEquipByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetEquipsByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipsByID { static constexpr ::std::uintptr_t rva = 0xE4F9ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEquipsByID"; using Fn = Fn_GetEquipsByID; };
    ::Il2CppObject* GetEquipsByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GETEQUIPSBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GETEQUIPSBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEquipsByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetConsumableByID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConsumableByID { static constexpr ::std::uintptr_t rva = 0xE4F9F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetConsumableByID"; using Fn = Fn_GetConsumableByID; };
    ::RPG::Client::GridFightConsumableItemData* GetConsumableByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GETCONSUMABLEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GETCONSUMABLEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightConsumableItemData* CallVirtual_GetConsumableByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightConsumableItemData*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_HasIdleItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasIdleItem { static constexpr ::std::uintptr_t rva = 0xE4F9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasIdleItem"; using Fn = Fn_get_HasIdleItem; };
    ::System::Boolean get_HasIdleItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GET_HASIDLEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GET_HASIDLEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllEquips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEquips { static constexpr ::std::uintptr_t rva = 0xE4FA070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_AllEquips"; using Fn = Fn_get_AllEquips; };
    ::Il2CppObject* get_AllEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GET_ALLEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GET_ALLEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllEquips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AllConsumables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllConsumables { static constexpr ::std::uintptr_t rva = 0xE4FA100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AllConsumables"; using Fn = Fn_get_AllConsumables; };
    ::Il2CppObject* get_AllConsumables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GET_ALLCONSUMABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GET_ALLCONSUMABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllConsumables() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE4CD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, ::FBFODNFGMKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnMembersChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnMembersChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE4FA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMembersChangedEventHandler"; using Fn = Fn_OnMembersChangedEventHandler; };
    ::System::Void OnMembersChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_ONMEMBERSCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_ONMEMBERSCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CONONEALNOF*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4D52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CONONEALNOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CONONEALNOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xE4D48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRemove = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_SyncRemove { static constexpr ::std::uintptr_t rva = 0xE4D4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRemove"; using Fn = Fn_SyncRemove; };
    ::System::Void SyncRemove(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_SYNCREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_SYNCREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipInfo = ::RPG::Client::GridFightEquipInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipInfo { static constexpr ::std::uintptr_t rva = 0xE4FA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipInfo"; using Fn = Fn_get_EquipInfo; };
    ::RPG::Client::GridFightEquipInfo* get_EquipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GET_EQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GET_EQUIPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipInfo = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_set_EquipInfo { static constexpr ::std::uintptr_t rva = 0xE4FA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipInfo"; using Fn = Fn_set_EquipInfo; };
    ::System::Void set_EquipInfo(::RPG::Client::GridFightEquipInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_SET_EQUIPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_SET_EQUIPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableInfo = ::RPG::Client::GridFightConsumableInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableInfo { static constexpr ::std::uintptr_t rva = 0xE4FA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableInfo"; using Fn = Fn_get_ConsumableInfo; };
    ::RPG::Client::GridFightConsumableInfo* get_ConsumableInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_GET_CONSUMABLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_GET_CONSUMABLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumableInfo = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableInfo*, const ::MethodInfo*);
    struct Hook_set_ConsumableInfo { static constexpr ::std::uintptr_t rva = 0xE4FA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumableInfo"; using Fn = Fn_set_ConsumableInfo; };
    ::System::Void set_ConsumableInfo(::RPG::Client::GridFightConsumableInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMINFO_SET_CONSUMABLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMINFO_SET_CONSUMABLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightItemInfo) == 0x20, "GridFightItemInfo size mismatch");
static_assert(offsetof(GridFightItemInfo, m_EquipInfo_k_u_BackingField) == 0x10, "GridFightItemInfo.m_EquipInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemInfo, m_ConsumableInfo_k_u_BackingField) == 0x18, "GridFightItemInfo.m_ConsumableInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
