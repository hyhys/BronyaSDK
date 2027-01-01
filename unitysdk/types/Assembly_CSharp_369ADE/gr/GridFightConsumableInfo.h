#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE422E30)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE424590)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE4245D0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE4248F0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEM_OFFSET UNITYSDK_OFFSET(0xE424A10)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEMBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE424FD0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE425110)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xE4251A0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCUPDATE_OFFSET_2 UNITYSDK_OFFSET(0xE425D10)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCREMOVE_OFFSET UNITYSDK_OFFSET(0xE426440)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0xE424990)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEMBYGROUPID_OFFSET_2 UNITYSDK_OFFSET(0xE425020)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETFIRSTITEMBYITEMID_OFFSET UNITYSDK_OFFSET(0xE424A60)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_REMOVEMULTIPLEITEM_OFFSET UNITYSDK_OFFSET(0xE4269B0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xE426ED0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_ADDITEM_OFFSET UNITYSDK_OFFSET(0xE425940)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETSERVERDATAGROUPIDS_OFFSET UNITYSDK_OFFSET(0xE4264A0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GET_CONSUMABLEITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE426F60)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CANUSECONSUMABLEITEM_OFFSET UNITYSDK_OFFSET(0xE426FF0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_USECONSUMABLEITEM_OFFSET UNITYSDK_OFFSET(0xE427780)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CHECKCONSTRAITS_OFFSET UNITYSDK_OFFSET(0xE4275D0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CHECKCONSTRAITS_OFFSET_2 UNITYSDK_OFFSET(0xE427280)

namespace RPG::Client {
namespace offsets {
struct GridFightConsumableInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67656u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstraitsToEquipLUT = 0x10u;
    static constexpr ::std::size_t kField_m_CommonConstraits = 0x18u;
    static constexpr ::std::size_t kField_ConsumableItemDataDict = 0x20u;
    static constexpr ::std::size_t kField__gridFightDataChangeCollector = 0x28u;
    static constexpr ::std::size_t kField_m_ConstraitsToRoleLUT = 0x30u;
    static constexpr ::std::size_t kField_m_ConstraitsToChimeraLUT = 0x38u;
    static constexpr ::std::size_t kField_OnBeforeUseConsumable = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE422E30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE424590u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE4245D0u;
    static constexpr int kSlot_SetCollector = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE4248F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xE424A10u;
    static constexpr ::std::uintptr_t kRva_GetItemByGroupID = 0xE424FD0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE425110u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xE4251A0u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate_2 = 0xE425D10u;
    static constexpr ::std::uintptr_t kRva_SyncRemove = 0xE426440u;
    static constexpr ::std::uintptr_t kRva_m_ClearItems = 0xE424990u;
    static constexpr ::std::uintptr_t kRva_m_GetItemByGroupID = 0xE425020u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstItemByItemID = 0xE424A60u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMultiPleItem = 0xE4269B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveItem = 0xE426ED0u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0xE425940u;
    static constexpr ::std::uintptr_t kRva_m_GetServerDataGroupIDs = 0xE4264A0u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableItemDatas = 0xE426F60u;
    static constexpr ::std::uintptr_t kRva_CanUseConsumableItem = 0xE426FF0u;
    static constexpr ::std::uintptr_t kRva_UseConsumableItem = 0xE427780u;
    static constexpr ::std::uintptr_t kRva_m_CheckConstraits = 0xE4275D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckConstraits_2 = 0xE427280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightConsumableInfo_TypeDefinitionIndex = 67656u;
#pragma pack(push, 1)
class GridFightConsumableInfo : public ::Il2CppObject {
public:
    using GridFightConsumableItemUseParam = ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam;
    ::Il2CppDictionary<::RPG::GameCore::GridFightConsumeType, ::Il2CppList<::DEIPIMGMGPO*>*>* m_ConstraitsToEquipLUT; // 0x10
    ::Il2CppList<::DEIPIMGMGPO*>* m_CommonConstraits; // 0x18
    ::Il2CppObject* ConsumableItemDataDict; // 0x20
    ::FBFODNFGMKG* _gridFightDataChangeCollector; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::GridFightConsumeType, ::Il2CppList<::DEIPIMGMGPO*>*>* m_ConstraitsToRoleLUT; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::GridFightConsumeType, ::Il2CppList<::DEIPIMGMGPO*>*>* m_ConstraitsToChimeraLUT; // 0x38
    ::Il2CppObject* OnBeforeUseConsumable; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE422E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE424590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE4245D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE4248F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetItem = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xE424A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::GridFightConsumableItemData* GetItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemByGroupID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemByGroupID { static constexpr ::std::uintptr_t rva = 0xE424FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemByGroupID"; using Fn = Fn_GetItemByGroupID; };
    ::RPG::Client::GridFightConsumableItemData* GetItemByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEMBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEMBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE425110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xE4251A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUpdate_2 { static constexpr ::std::uintptr_t rva = 0xE425D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate_2; };
    ::System::Void SyncUpdate_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCUPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCUPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRemove { static constexpr ::std::uintptr_t rva = 0xE426440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRemove"; using Fn = Fn_SyncRemove; };
    ::System::Void SyncRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_SYNCREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearItems { static constexpr ::std::uintptr_t rva = 0xE424990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearItems"; using Fn = Fn_m_ClearItems; };
    ::System::Void m_ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetItemByGroupID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetItemByGroupID { static constexpr ::std::uintptr_t rva = 0xE425020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItemByGroupID"; using Fn = Fn_m_GetItemByGroupID; };
    ::RPG::Client::GridFightConsumableItemData* m_GetItemByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEMBYGROUPID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETITEMBYGROUPID_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstItemByItemID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFirstItemByItemID { static constexpr ::std::uintptr_t rva = 0xE424A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstItemByItemID"; using Fn = Fn_m_GetFirstItemByItemID; };
    ::RPG::Client::GridFightConsumableItemData* m_GetFirstItemByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETFIRSTITEMBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETFIRSTITEMBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveMultiPleItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RemoveMultiPleItem { static constexpr ::std::uintptr_t rva = 0xE4269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMultiPleItem"; using Fn = Fn_m_RemoveMultiPleItem; };
    ::System::Void m_RemoveMultiPleItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_REMOVEMULTIPLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_REMOVEMULTIPLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveItem { static constexpr ::std::uintptr_t rva = 0xE426ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveItem"; using Fn = Fn_m_RemoveItem; };
    ::System::Void m_RemoveItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0xE425940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    ::System::Void m_AddItem(::RPG::Client::GridFightConsumableItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetServerDataGroupIDs = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetServerDataGroupIDs { static constexpr ::std::uintptr_t rva = 0xE4264A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetServerDataGroupIDs"; using Fn = Fn_m_GetServerDataGroupIDs; };
    ::Il2CppObject* m_GetServerDataGroupIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETSERVERDATAGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GETSERVERDATAGROUPIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableItemDatas = ::Il2CppList<::RPG::Client::GridFightConsumableItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableItemDatas { static constexpr ::std::uintptr_t rva = 0xE426F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableItemDatas"; using Fn = Fn_get_ConsumableItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightConsumableItemData*>* get_ConsumableItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GET_CONSUMABLEITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightConsumableItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GET_CONSUMABLEITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanUseConsumableItem = ::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::System::String**, const ::MethodInfo*);
    struct Hook_CanUseConsumableItem { static constexpr ::std::uintptr_t rva = 0xE426FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUseConsumableItem"; using Fn = Fn_CanUseConsumableItem; };
    ::System::Boolean CanUseConsumableItem(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CANUSECONSUMABLEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CANUSECONSUMABLEITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UseConsumableItem = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, const ::MethodInfo*);
    struct Hook_UseConsumableItem { static constexpr ::std::uintptr_t rva = 0xE427780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseConsumableItem"; using Fn = Fn_UseConsumableItem; };
    ::System::Void UseConsumableItem(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_USECONSUMABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_USECONSUMABLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckConstraits = ::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::Il2CppDictionary<::RPG::GameCore::GridFightConsumeType, ::Il2CppList<::DEIPIMGMGPO*>*>*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_CheckConstraits { static constexpr ::std::uintptr_t rva = 0xE4275D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckConstraits"; using Fn = Fn_m_CheckConstraits; };
    ::System::Boolean m_CheckConstraits(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::Il2CppDictionary<::RPG::GameCore::GridFightConsumeType, ::Il2CppList<::DEIPIMGMGPO*>*>* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CHECKCONSTRAITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::Il2CppDictionary<::RPG::GameCore::GridFightConsumeType, ::Il2CppList<::DEIPIMGMGPO*>*>*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CHECKCONSTRAITS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CheckConstraits_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::Il2CppList<::DEIPIMGMGPO*>*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_CheckConstraits_2 { static constexpr ::std::uintptr_t rva = 0xE427280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckConstraits"; using Fn = Fn_m_CheckConstraits_2; };
    ::System::Boolean m_CheckConstraits_2(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::Il2CppList<::DEIPIMGMGPO*>* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CHECKCONSTRAITS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::Il2CppList<::DEIPIMGMGPO*>*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_CHECKCONSTRAITS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightConsumableInfo) == 0x48, "GridFightConsumableInfo size mismatch");
static_assert(offsetof(GridFightConsumableInfo, m_ConstraitsToEquipLUT) == 0x10, "GridFightConsumableInfo.m_ConstraitsToEquipLUT offset mismatch");
static_assert(offsetof(GridFightConsumableInfo, m_CommonConstraits) == 0x18, "GridFightConsumableInfo.m_CommonConstraits offset mismatch");
static_assert(offsetof(GridFightConsumableInfo, ConsumableItemDataDict) == 0x20, "GridFightConsumableInfo.ConsumableItemDataDict offset mismatch");
static_assert(offsetof(GridFightConsumableInfo, _gridFightDataChangeCollector) == 0x28, "GridFightConsumableInfo._gridFightDataChangeCollector offset mismatch");
static_assert(offsetof(GridFightConsumableInfo, m_ConstraitsToRoleLUT) == 0x30, "GridFightConsumableInfo.m_ConstraitsToRoleLUT offset mismatch");
static_assert(offsetof(GridFightConsumableInfo, m_ConstraitsToChimeraLUT) == 0x38, "GridFightConsumableInfo.m_ConstraitsToChimeraLUT offset mismatch");
static_assert(offsetof(GridFightConsumableInfo, OnBeforeUseConsumable) == 0x40, "GridFightConsumableInfo.OnBeforeUseConsumable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
