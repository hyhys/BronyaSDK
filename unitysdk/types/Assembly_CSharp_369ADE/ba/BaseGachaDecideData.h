#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GachaItemType.h"

#define RPG_CLIENT_BASEGACHADECIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E5C30)
#define RPG_CLIENT_BASEGACHADECIDEDATA_SYNCDECIDEDATA_OFFSET UNITYSDK_OFFSET(0xD9E5C40)
#define RPG_CLIENT_BASEGACHADECIDEDATA_ONSYNCDECIDEDATA_OFFSET UNITYSDK_OFFSET(0xD9E5D20)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GETAVAILABLEDECIDEITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E5D60)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GETDECIDEDITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E6380)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GETNOTDECIDEDITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E63D0)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GETAVAILABLEDECIDEITEMIDS_OFFSET UNITYSDK_OFFSET(0xD9E6430)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GETDECIDEDITEMIDS_OFFSET UNITYSDK_OFFSET(0xD9E64C0)
#define RPG_CLIENT_BASEGACHADECIDEDATA_HASNEWAVAILABLEDECIDEITEM_OFFSET UNITYSDK_OFFSET(0xD9E6550)
#define RPG_CLIENT_BASEGACHADECIDEDATA_MARKALLAVAILABLEDECIDEITEMSEEN_OFFSET UNITYSDK_OFFSET(0xD9E6A80)
#define RPG_CLIENT_BASEGACHADECIDEDATA_MARKAVAILABLEDECIDEITEMSEEN_OFFSET UNITYSDK_OFFSET(0xD9E6FB0)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GETITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E5DB0)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GET_GACHAITEMTYPE_OFFSET UNITYSDK_OFFSET(0xD9E7140)
#define RPG_CLIENT_BASEGACHADECIDEDATA_SET_GACHAITEMTYPE_OFFSET UNITYSDK_OFFSET(0xD9E7150)
#define RPG_CLIENT_BASEGACHADECIDEDATA_GET_DECIDEID_OFFSET UNITYSDK_OFFSET(0xD9E7160)
#define RPG_CLIENT_BASEGACHADECIDEDATA_SET_DECIDEID_OFFSET UNITYSDK_OFFSET(0xD9E7170)

namespace RPG::Client {
namespace offsets {
struct BaseGachaDecideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DecidedItemIDs = 0x10u;
    static constexpr ::std::size_t kField_m_AvailableDecideItemIDs = 0x18u;
    static constexpr ::std::size_t kField_m_GachaItemType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DecideID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E5C30u;
    static constexpr ::std::uintptr_t kRva_SyncDecideData = 0xD9E5C40u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncDecideData = 0xD9E5D20u;
    static constexpr int kSlot_m_OnSyncDecideData = 4;
    static constexpr ::std::uintptr_t kRva_GetAvailableDecideItemDatas = 0xD9E5D60u;
    static constexpr ::std::uintptr_t kRva_GetDecidedItemDatas = 0xD9E6380u;
    static constexpr ::std::uintptr_t kRva_GetNotDecidedItemDatas = 0xD9E63D0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableDecideItemIDs = 0xD9E6430u;
    static constexpr ::std::uintptr_t kRva_GetDecidedItemIDs = 0xD9E64C0u;
    static constexpr ::std::uintptr_t kRva_HasNewAvailableDecideItem = 0xD9E6550u;
    static constexpr ::std::uintptr_t kRva_MarkAllAvailableDecideItemSeen = 0xD9E6A80u;
    static constexpr ::std::uintptr_t kRva_MarkAvailableDecideItemSeen = 0xD9E6FB0u;
    static constexpr ::std::uintptr_t kRva_m_GetItemDatas = 0xD9E5DB0u;
    static constexpr ::std::uintptr_t kRva_get_GachaItemType = 0xD9E7140u;
    static constexpr ::std::uintptr_t kRva_set_GachaItemType = 0xD9E7150u;
    static constexpr ::std::uintptr_t kRva_get_DecideID = 0xD9E7160u;
    static constexpr ::std::uintptr_t kRva_set_DecideID = 0xD9E7170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGachaDecideData_TypeDefinitionIndex = 66927u;
#pragma pack(push, 1)
class BaseGachaDecideData : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DecidedItemIDs; // 0x10
    ::Il2CppObject* m_AvailableDecideItemIDs; // 0x18
    ::RPG::GameCore::GachaItemType m_GachaItemType_k_u_BackingField; // 0x20
    ::System::UInt32 m_DecideID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncDecideData = ::System::Void (*)(void*, ::NEIMLKNMDBM*, const ::MethodInfo*);
    struct Hook_SyncDecideData { static constexpr ::std::uintptr_t rva = 0xD9E5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDecideData"; using Fn = Fn_SyncDecideData; };
    ::System::Void SyncDecideData(::NEIMLKNMDBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_SYNCDECIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEIMLKNMDBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_SYNCDECIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSyncDecideData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSyncDecideData { static constexpr ::std::uintptr_t rva = 0xD9E5D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSyncDecideData"; using Fn = Fn_m_OnSyncDecideData; };
    ::System::Void m_OnSyncDecideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_ONSYNCDECIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_ONSYNCDECIDEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSyncDecideData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetAvailableDecideItemDatas = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableDecideItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableDecideItemDatas"; using Fn = Fn_GetAvailableDecideItemDatas; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetAvailableDecideItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GETAVAILABLEDECIDEITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GETAVAILABLEDECIDEITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecidedItemDatas = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecidedItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecidedItemDatas"; using Fn = Fn_GetDecidedItemDatas; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetDecidedItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GETDECIDEDITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GETDECIDEDITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNotDecidedItemDatas = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNotDecidedItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotDecidedItemDatas"; using Fn = Fn_GetNotDecidedItemDatas; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetNotDecidedItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GETNOTDECIDEDITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GETNOTDECIDEDITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableDecideItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableDecideItemIDs { static constexpr ::std::uintptr_t rva = 0xD9E6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableDecideItemIDs"; using Fn = Fn_GetAvailableDecideItemIDs; };
    ::Il2CppList<::System::UInt32>* GetAvailableDecideItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GETAVAILABLEDECIDEITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GETAVAILABLEDECIDEITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecidedItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecidedItemIDs { static constexpr ::std::uintptr_t rva = 0xD9E64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecidedItemIDs"; using Fn = Fn_GetDecidedItemIDs; };
    ::Il2CppList<::System::UInt32>* GetDecidedItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GETDECIDEDITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GETDECIDEDITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewAvailableDecideItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewAvailableDecideItem { static constexpr ::std::uintptr_t rva = 0xD9E6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewAvailableDecideItem"; using Fn = Fn_HasNewAvailableDecideItem; };
    ::System::Boolean HasNewAvailableDecideItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_HASNEWAVAILABLEDECIDEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_HASNEWAVAILABLEDECIDEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllAvailableDecideItemSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllAvailableDecideItemSeen { static constexpr ::std::uintptr_t rva = 0xD9E6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllAvailableDecideItemSeen"; using Fn = Fn_MarkAllAvailableDecideItemSeen; };
    ::System::Void MarkAllAvailableDecideItemSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_MARKALLAVAILABLEDECIDEITEMSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_MARKALLAVAILABLEDECIDEITEMSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAvailableDecideItemSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkAvailableDecideItemSeen { static constexpr ::std::uintptr_t rva = 0xD9E6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAvailableDecideItemSeen"; using Fn = Fn_MarkAvailableDecideItemSeen; };
    ::System::Void MarkAvailableDecideItemSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_MARKAVAILABLEDECIDEITEMSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_MARKAVAILABLEDECIDEITEMSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetItemDatas = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItemDatas"; using Fn = Fn_m_GetItemDatas; };
    ::Il2CppList<::RPG::Client::ItemData*>* m_GetItemDatas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GETITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GETITEMDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaItemType = ::RPG::GameCore::GachaItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaItemType { static constexpr ::std::uintptr_t rva = 0xD9E7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaItemType"; using Fn = Fn_get_GachaItemType; };
    ::RPG::GameCore::GachaItemType get_GachaItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GET_GACHAITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GET_GACHAITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaItemType = ::System::Void (*)(void*, ::RPG::GameCore::GachaItemType, const ::MethodInfo*);
    struct Hook_set_GachaItemType { static constexpr ::std::uintptr_t rva = 0xD9E7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaItemType"; using Fn = Fn_set_GachaItemType; };
    ::System::Void set_GachaItemType(::RPG::GameCore::GachaItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_SET_GACHAITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GachaItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_SET_GACHAITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecideID { static constexpr ::std::uintptr_t rva = 0xD9E7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecideID"; using Fn = Fn_get_DecideID; };
    ::System::UInt32 get_DecideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_GET_DECIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_GET_DECIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecideID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DecideID { static constexpr ::std::uintptr_t rva = 0xD9E7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecideID"; using Fn = Fn_set_DecideID; };
    ::System::Void set_DecideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHADECIDEDATA_SET_DECIDEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHADECIDEDATA_SET_DECIDEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGachaDecideData) == 0x28, "BaseGachaDecideData size mismatch");
static_assert(offsetof(BaseGachaDecideData, m_DecidedItemIDs) == 0x10, "BaseGachaDecideData.m_DecidedItemIDs offset mismatch");
static_assert(offsetof(BaseGachaDecideData, m_AvailableDecideItemIDs) == 0x18, "BaseGachaDecideData.m_AvailableDecideItemIDs offset mismatch");
static_assert(offsetof(BaseGachaDecideData, m_GachaItemType_k_u_BackingField) == 0x20, "BaseGachaDecideData.m_GachaItemType_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaDecideData, m_DecideID_k_u_BackingField) == 0x24, "BaseGachaDecideData.m_DecideID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
