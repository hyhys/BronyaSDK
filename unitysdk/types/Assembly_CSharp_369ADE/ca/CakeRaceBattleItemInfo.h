#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA34F0)
#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA33E0)
#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBA3590)
#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBA3A40)
#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_GETBATTLEITEMDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA3AB0)
#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_INITBATTLEITEMDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDBA35E0)
#define RPG_CLIENT_CAKERACEBATTLEITEMINFO_GET_BATTLEITEMLIST_OFFSET UNITYSDK_OFFSET(0xDBA3B60)

namespace RPG::Client {
namespace offsets {
struct CakeRaceBattleItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65619u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleItemList = 0x10u;
    static constexpr ::std::size_t kField_m_BattleItems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA34F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA33E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDBA3590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBA3A40u;
    static constexpr ::std::uintptr_t kRva_GetBattleItemDataItem = 0xDBA3AB0u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleItemDataItems = 0xDBA35E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleItemList = 0xDBA3B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBattleItemInfo_TypeDefinitionIndex = 65619u;
#pragma pack(push, 1)
class CakeRaceBattleItemInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceBattleItemInfo__u_u_c;
    ::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* m_BattleItemList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceBattleItemDataItem*>* m_BattleItems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceBattleItemInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceBattleItemInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceBattleItemInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDBA3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBA3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleItemDataItem = ::RPG::Client::CakeRaceBattleItemDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleItemDataItem { static constexpr ::std::uintptr_t rva = 0xDBA3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleItemDataItem"; using Fn = Fn_GetBattleItemDataItem; };
    ::RPG::Client::CakeRaceBattleItemDataItem* GetBattleItemDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_GETBATTLEITEMDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceBattleItemDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_GETBATTLEITEMDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBattleItemDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleItemDataItems { static constexpr ::std::uintptr_t rva = 0xDBA35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleItemDataItems"; using Fn = Fn_m_InitBattleItemDataItems; };
    ::System::Void m_InitBattleItemDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_INITBATTLEITEMDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_INITBATTLEITEMDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleItemList = ::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleItemList { static constexpr ::std::uintptr_t rva = 0xDBA3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleItemList"; using Fn = Fn_get_BattleItemList; };
    ::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* get_BattleItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMINFO_GET_BATTLEITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMINFO_GET_BATTLEITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBattleItemInfo) == 0x20, "CakeRaceBattleItemInfo size mismatch");
static_assert(offsetof(CakeRaceBattleItemInfo, m_BattleItemList) == 0x10, "CakeRaceBattleItemInfo.m_BattleItemList offset mismatch");
static_assert(offsetof(CakeRaceBattleItemInfo, m_BattleItems) == 0x18, "CakeRaceBattleItemInfo.m_BattleItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
