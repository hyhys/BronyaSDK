#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA3CD0)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CREATEBYNTFSYNCMESSAGE_OFFSET UNITYSDK_OFFSET(0xDBA3C20)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CREATEBYSNAPSHOTDATA_OFFSET UNITYSDK_OFFSET(0xDBA3D00)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GETBATTLEITEMS_OFFSET UNITYSDK_OFFSET(0xDBA3DB0)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_ISCDREMAINING_OFFSET UNITYSDK_OFFSET(0xDBA4380)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_ISCDREMAINING_OFFSET UNITYSDK_OFFSET(0xDBA4390)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_CDENDTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0xDBA43A0)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_CDENDTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0xDBA43B0)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_BATTLEITEMIDS_OFFSET UNITYSDK_OFFSET(0xDBA43C0)
#define RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_BATTLEITEMIDS_OFFSET UNITYSDK_OFFSET(0xDBA43D0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceBattleItemSyncData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65621u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleItemIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CdEndTimeStampMs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCdRemaining_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA3CD0u;
    static constexpr ::std::uintptr_t kRva_CreateByNtfSyncMessage = 0xDBA3C20u;
    static constexpr ::std::uintptr_t kRva_CreateBySnapShotData = 0xDBA3D00u;
    static constexpr ::std::uintptr_t kRva_GetBattleItems = 0xDBA3DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCdRemaining = 0xDBA4380u;
    static constexpr ::std::uintptr_t kRva_set_IsCdRemaining = 0xDBA4390u;
    static constexpr ::std::uintptr_t kRva_get_CdEndTimeStampMs = 0xDBA43A0u;
    static constexpr ::std::uintptr_t kRva_set_CdEndTimeStampMs = 0xDBA43B0u;
    static constexpr ::std::uintptr_t kRva_get_BattleItemIDs = 0xDBA43C0u;
    static constexpr ::std::uintptr_t kRva_set_BattleItemIDs = 0xDBA43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBattleItemSyncData_TypeDefinitionIndex = 65621u;
#pragma pack(push, 1)
class CakeRaceBattleItemSyncData : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BattleItemIDs_k_u_BackingField; // 0x10
    ::System::UInt64 m_CdEndTimeStampMs_k_u_BackingField; // 0x18
    ::System::Boolean m_IsCdRemaining_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::DFEAHIKPKLO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::DFEAHIKPKLO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::DFEAHIKPKLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateByNtfSyncMessage = ::RPG::Client::CakeRaceBattleItemSyncData* (*)(::LBOOCKEPGLN*, const ::MethodInfo*);
    struct Hook_CreateByNtfSyncMessage { static constexpr ::std::uintptr_t rva = 0xDBA3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByNtfSyncMessage"; using Fn = Fn_CreateByNtfSyncMessage; };
    static ::RPG::Client::CakeRaceBattleItemSyncData* CreateByNtfSyncMessage(::LBOOCKEPGLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CREATEBYNTFSYNCMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceBattleItemSyncData* (*)(::LBOOCKEPGLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CREATEBYNTFSYNCMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBySnapShotData = ::RPG::Client::CakeRaceBattleItemSyncData* (*)(::System::UInt64, ::PCBNCBNOAAE*, const ::MethodInfo*);
    struct Hook_CreateBySnapShotData { static constexpr ::std::uintptr_t rva = 0xDBA3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBySnapShotData"; using Fn = Fn_CreateBySnapShotData; };
    static ::RPG::Client::CakeRaceBattleItemSyncData* CreateBySnapShotData(::System::UInt64 a1, ::PCBNCBNOAAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CREATEBYSNAPSHOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceBattleItemSyncData* (*)(::System::UInt64, ::PCBNCBNOAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_CREATEBYSNAPSHOTDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBattleItems = ::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleItems { static constexpr ::std::uintptr_t rva = 0xDBA3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleItems"; using Fn = Fn_GetBattleItems; };
    ::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* GetBattleItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GETBATTLEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceBattleItemDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GETBATTLEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCdRemaining = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCdRemaining { static constexpr ::std::uintptr_t rva = 0xDBA4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCdRemaining"; using Fn = Fn_get_IsCdRemaining; };
    ::System::Boolean get_IsCdRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_ISCDREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_ISCDREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCdRemaining = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCdRemaining { static constexpr ::std::uintptr_t rva = 0xDBA4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCdRemaining"; using Fn = Fn_set_IsCdRemaining; };
    ::System::Void set_IsCdRemaining(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_ISCDREMAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_ISCDREMAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CdEndTimeStampMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CdEndTimeStampMs { static constexpr ::std::uintptr_t rva = 0xDBA43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CdEndTimeStampMs"; using Fn = Fn_get_CdEndTimeStampMs; };
    ::System::UInt64 get_CdEndTimeStampMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_CDENDTIMESTAMPMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_CDENDTIMESTAMPMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CdEndTimeStampMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CdEndTimeStampMs { static constexpr ::std::uintptr_t rva = 0xDBA43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CdEndTimeStampMs"; using Fn = Fn_set_CdEndTimeStampMs; };
    ::System::Void set_CdEndTimeStampMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_CDENDTIMESTAMPMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_CDENDTIMESTAMPMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleItemIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleItemIDs { static constexpr ::std::uintptr_t rva = 0xDBA43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleItemIDs"; using Fn = Fn_get_BattleItemIDs; };
    ::Il2CppObject* get_BattleItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_BATTLEITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_GET_BATTLEITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleItemIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BattleItemIDs { static constexpr ::std::uintptr_t rva = 0xDBA43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleItemIDs"; using Fn = Fn_set_BattleItemIDs; };
    ::System::Void set_BattleItemIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_BATTLEITEMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMSYNCDATA_SET_BATTLEITEMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBattleItemSyncData) == 0x28, "CakeRaceBattleItemSyncData size mismatch");
static_assert(offsetof(CakeRaceBattleItemSyncData, m_BattleItemIDs_k_u_BackingField) == 0x10, "CakeRaceBattleItemSyncData.m_BattleItemIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceBattleItemSyncData, m_CdEndTimeStampMs_k_u_BackingField) == 0x18, "CakeRaceBattleItemSyncData.m_CdEndTimeStampMs_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceBattleItemSyncData, m_IsCdRemaining_k_u_BackingField) == 0x20, "CakeRaceBattleItemSyncData.m_IsCdRemaining_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
