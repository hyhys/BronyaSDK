#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4184F0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF418800)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF418BE0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xF41A8C0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GETRANDOMEVENTDATABYNPCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF41AB60)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GETMIRACLEDATABYMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF41ACB0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_ISCANTAKEANYHANDBOOKREWARD_OFFSET UNITYSDK_OFFSET(0xF41ADA0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF418D60)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF419300)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITMIRACLEDATA_OFFSET UNITYSDK_OFFSET(0xF419660)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITHEXDATA_OFFSET UNITYSDK_OFFSET(0xF419A40)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITRANDOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xF419D70)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITPERSONASTYLEDATA_OFFSET UNITYSDK_OFFSET(0xF41A360)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITPERSONASTYLEGIFTDATA_OFFSET UNITYSDK_OFFSET(0xF41A5E0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_CHECKISANYQUESTCANTAKEBYCONSTNAME_OFFSET UNITYSDK_OFFSET(0xF41AE30)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_BUFFCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B640)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_FORMULACOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B650)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_MIRACLECOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B660)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_HEXCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B670)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_RANDOMEVENTCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B680)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_PERSONASTYLECOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B690)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_PERSONASTYLEGIFTCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF41B6A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ALLITEMSCOUNT_OFFSET UNITYSDK_OFFSET(0xF41B6B0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ALLUNLOCKEDITEMSCOUNT_OFFSET UNITYSDK_OFFSET(0xF41B7D0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ISALLITEMSUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41B870)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70797u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleCollection_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HexCollection_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PersonaStyleCollection_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FormulaCollection_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HandbookQuestConstStringArray = 0x30u;
    static constexpr ::std::size_t kField_m_RandomEventCollection_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PersonaStyleGiftCollection_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BuffCollection_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NPCProgress2HandbookID = 0x50u;
    static constexpr ::std::size_t kField_m_MiracleID2HandbookID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4184F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF418800u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF418BE0u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xF41A8C0u;
    static constexpr ::std::uintptr_t kRva_GetRandomEventDataByNPCProgress = 0xF41AB60u;
    static constexpr ::std::uintptr_t kRva_GetMiracleDataByMiracleID = 0xF41ACB0u;
    static constexpr ::std::uintptr_t kRva_IsCanTakeAnyHandbookReward = 0xF41ADA0u;
    static constexpr ::std::uintptr_t kRva_m_InitBuffData = 0xF418D60u;
    static constexpr ::std::uintptr_t kRva_m_InitFormulaData = 0xF419300u;
    static constexpr ::std::uintptr_t kRva_m_InitMiracleData = 0xF419660u;
    static constexpr ::std::uintptr_t kRva_m_InitHexData = 0xF419A40u;
    static constexpr ::std::uintptr_t kRva_m_InitRandomEventData = 0xF419D70u;
    static constexpr ::std::uintptr_t kRva_m_InitPersonaStyleData = 0xF41A360u;
    static constexpr ::std::uintptr_t kRva_m_InitPersonaStyleGiftData = 0xF41A5E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsAnyQuestCanTakeByConstName = 0xF41AE30u;
    static constexpr ::std::uintptr_t kRva_get_BuffCollection = 0xF41B640u;
    static constexpr ::std::uintptr_t kRva_get_FormulaCollection = 0xF41B650u;
    static constexpr ::std::uintptr_t kRva_get_MiracleCollection = 0xF41B660u;
    static constexpr ::std::uintptr_t kRva_get_HexCollection = 0xF41B670u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventCollection = 0xF41B680u;
    static constexpr ::std::uintptr_t kRva_get_PersonaStyleCollection = 0xF41B690u;
    static constexpr ::std::uintptr_t kRva_get_PersonaStyleGiftCollection = 0xF41B6A0u;
    static constexpr ::std::uintptr_t kRva_get_AllItemsCount = 0xF41B6B0u;
    static constexpr ::std::uintptr_t kRva_get_AllUnlockedItemsCount = 0xF41B7D0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllItemsUnlocked = 0xF41B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookData_TypeDefinitionIndex = 70797u;
#pragma pack(push, 1)
class RogueTournHandbookData : public ::Il2CppObject {
public:
    using NPCProgressPair = ::RPG::Client::RogueTournHandbookData__NPCProgressPair;
    ::RPG::Client::RogueTournHandbookMiracleCollection* m_MiracleCollection_k_u_BackingField; // 0x10
    ::RPG::Client::RogueTournHandbookHexCollection* m_HexCollection_k_u_BackingField; // 0x18
    ::RPG::Client::RogueTournHandbookPersonaStyleCollection* m_PersonaStyleCollection_k_u_BackingField; // 0x20
    ::RPG::Client::RogueTournHandbookFormulaCollection* m_FormulaCollection_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::String*>* m_HandbookQuestConstStringArray; // 0x30
    ::RPG::Client::RogueTournHandbookRandomEventCollection* m_RandomEventCollection_k_u_BackingField; // 0x38
    ::RPG::Client::RogueTournHandbookPersonaStyleGiftCollection* m_PersonaStyleGiftCollection_k_u_BackingField; // 0x40
    ::RPG::Client::RogueTournHandbookBuffCollection* m_BuffCollection_k_u_BackingField; // 0x48
    ::Il2CppDictionary<::RPG::Client::RogueTournHandbookData__NPCProgressPair, ::System::UInt32>* m_NPCProgress2HandbookID; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MiracleID2HandbookID; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4184F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF418800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::HMOECPBNAOK*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF418BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::HMOECPBNAOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMOECPBNAOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::ICIJOIFOIIG*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xF41A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::ICIJOIFOIIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICIJOIFOIIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomEventDataByNPCProgress = ::RPG::Client::RogueTournHandbookEventDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRandomEventDataByNPCProgress { static constexpr ::std::uintptr_t rva = 0xF41AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomEventDataByNPCProgress"; using Fn = Fn_GetRandomEventDataByNPCProgress; };
    ::RPG::Client::RogueTournHandbookEventDataItem* GetRandomEventDataByNPCProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GETRANDOMEVENTDATABYNPCPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookEventDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GETRANDOMEVENTDATABYNPCPROGRESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMiracleDataByMiracleID = ::RPG::Client::RogueTournHandbookMiracleDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiracleDataByMiracleID { static constexpr ::std::uintptr_t rva = 0xF41ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiracleDataByMiracleID"; using Fn = Fn_GetMiracleDataByMiracleID; };
    ::RPG::Client::RogueTournHandbookMiracleDataItem* GetMiracleDataByMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GETMIRACLEDATABYMIRACLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookMiracleDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GETMIRACLEDATABYMIRACLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCanTakeAnyHandbookReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanTakeAnyHandbookReward { static constexpr ::std::uintptr_t rva = 0xF41ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanTakeAnyHandbookReward"; using Fn = Fn_IsCanTakeAnyHandbookReward; };
    ::System::Boolean IsCanTakeAnyHandbookReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_ISCANTAKEANYHANDBOOKREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_ISCANTAKEANYHANDBOOKREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBuffData = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_m_InitBuffData { static constexpr ::std::uintptr_t rva = 0xF418D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBuffData"; using Fn = Fn_m_InitBuffData; };
    ::System::Void m_InitBuffData(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITBUFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFormulaData = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_m_InitFormulaData { static constexpr ::std::uintptr_t rva = 0xF419300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFormulaData"; using Fn = Fn_m_InitFormulaData; };
    ::System::Void m_InitFormulaData(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITFORMULADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITFORMULADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMiracleData = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_m_InitMiracleData { static constexpr ::std::uintptr_t rva = 0xF419660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMiracleData"; using Fn = Fn_m_InitMiracleData; };
    ::System::Void m_InitMiracleData(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITMIRACLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITMIRACLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitHexData = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_m_InitHexData { static constexpr ::std::uintptr_t rva = 0xF419A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHexData"; using Fn = Fn_m_InitHexData; };
    ::System::Void m_InitHexData(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITHEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITHEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRandomEventData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRandomEventData { static constexpr ::std::uintptr_t rva = 0xF419D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRandomEventData"; using Fn = Fn_m_InitRandomEventData; };
    ::System::Void m_InitRandomEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITRANDOMEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITRANDOMEVENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPersonaStyleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPersonaStyleData { static constexpr ::std::uintptr_t rva = 0xF41A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPersonaStyleData"; using Fn = Fn_m_InitPersonaStyleData; };
    ::System::Void m_InitPersonaStyleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITPERSONASTYLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITPERSONASTYLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPersonaStyleGiftData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPersonaStyleGiftData { static constexpr ::std::uintptr_t rva = 0xF41A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPersonaStyleGiftData"; using Fn = Fn_m_InitPersonaStyleGiftData; };
    ::System::Void m_InitPersonaStyleGiftData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITPERSONASTYLEGIFTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_INITPERSONASTYLEGIFTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsAnyQuestCanTakeByConstName = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckIsAnyQuestCanTakeByConstName { static constexpr ::std::uintptr_t rva = 0xF41AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsAnyQuestCanTakeByConstName"; using Fn = Fn_m_CheckIsAnyQuestCanTakeByConstName; };
    ::System::Boolean m_CheckIsAnyQuestCanTakeByConstName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_CHECKISANYQUESTCANTAKEBYCONSTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_CHECKISANYQUESTCANTAKEBYCONSTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffCollection = ::RPG::Client::RogueTournHandbookBuffCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffCollection { static constexpr ::std::uintptr_t rva = 0xF41B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffCollection"; using Fn = Fn_get_BuffCollection; };
    ::RPG::Client::RogueTournHandbookBuffCollection* get_BuffCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_BUFFCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookBuffCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_BUFFCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaCollection = ::RPG::Client::RogueTournHandbookFormulaCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaCollection { static constexpr ::std::uintptr_t rva = 0xF41B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaCollection"; using Fn = Fn_get_FormulaCollection; };
    ::RPG::Client::RogueTournHandbookFormulaCollection* get_FormulaCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_FORMULACOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookFormulaCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_FORMULACOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleCollection = ::RPG::Client::RogueTournHandbookMiracleCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleCollection { static constexpr ::std::uintptr_t rva = 0xF41B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleCollection"; using Fn = Fn_get_MiracleCollection; };
    ::RPG::Client::RogueTournHandbookMiracleCollection* get_MiracleCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_MIRACLECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookMiracleCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_MIRACLECOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HexCollection = ::RPG::Client::RogueTournHandbookHexCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HexCollection { static constexpr ::std::uintptr_t rva = 0xF41B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HexCollection"; using Fn = Fn_get_HexCollection; };
    ::RPG::Client::RogueTournHandbookHexCollection* get_HexCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_HEXCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookHexCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_HEXCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomEventCollection = ::RPG::Client::RogueTournHandbookRandomEventCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventCollection { static constexpr ::std::uintptr_t rva = 0xF41B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventCollection"; using Fn = Fn_get_RandomEventCollection; };
    ::RPG::Client::RogueTournHandbookRandomEventCollection* get_RandomEventCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_RANDOMEVENTCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookRandomEventCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_RANDOMEVENTCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PersonaStyleCollection = ::RPG::Client::RogueTournHandbookPersonaStyleCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonaStyleCollection { static constexpr ::std::uintptr_t rva = 0xF41B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonaStyleCollection"; using Fn = Fn_get_PersonaStyleCollection; };
    ::RPG::Client::RogueTournHandbookPersonaStyleCollection* get_PersonaStyleCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_PERSONASTYLECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookPersonaStyleCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_PERSONASTYLECOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PersonaStyleGiftCollection = ::RPG::Client::RogueTournHandbookPersonaStyleGiftCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonaStyleGiftCollection { static constexpr ::std::uintptr_t rva = 0xF41B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonaStyleGiftCollection"; using Fn = Fn_get_PersonaStyleGiftCollection; };
    ::RPG::Client::RogueTournHandbookPersonaStyleGiftCollection* get_PersonaStyleGiftCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_PERSONASTYLEGIFTCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookPersonaStyleGiftCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_PERSONASTYLEGIFTCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllItemsCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllItemsCount { static constexpr ::std::uintptr_t rva = 0xF41B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllItemsCount"; using Fn = Fn_get_AllItemsCount; };
    ::System::UInt32 get_AllItemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ALLITEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ALLITEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllUnlockedItemsCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllUnlockedItemsCount { static constexpr ::std::uintptr_t rva = 0xF41B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllUnlockedItemsCount"; using Fn = Fn_get_AllUnlockedItemsCount; };
    ::System::UInt32 get_AllUnlockedItemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ALLUNLOCKEDITEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ALLUNLOCKEDITEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllItemsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllItemsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllItemsUnlocked"; using Fn = Fn_get_IsAllItemsUnlocked; };
    ::System::Boolean get_IsAllItemsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ISALLITEMSUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKDATA_GET_ISALLITEMSUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookData) == 0x60, "RogueTournHandbookData size mismatch");
static_assert(offsetof(RogueTournHandbookData, m_MiracleCollection_k_u_BackingField) == 0x10, "RogueTournHandbookData.m_MiracleCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_HexCollection_k_u_BackingField) == 0x18, "RogueTournHandbookData.m_HexCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_PersonaStyleCollection_k_u_BackingField) == 0x20, "RogueTournHandbookData.m_PersonaStyleCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_FormulaCollection_k_u_BackingField) == 0x28, "RogueTournHandbookData.m_FormulaCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_HandbookQuestConstStringArray) == 0x30, "RogueTournHandbookData.m_HandbookQuestConstStringArray offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_RandomEventCollection_k_u_BackingField) == 0x38, "RogueTournHandbookData.m_RandomEventCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_PersonaStyleGiftCollection_k_u_BackingField) == 0x40, "RogueTournHandbookData.m_PersonaStyleGiftCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_BuffCollection_k_u_BackingField) == 0x48, "RogueTournHandbookData.m_BuffCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_NPCProgress2HandbookID) == 0x50, "RogueTournHandbookData.m_NPCProgress2HandbookID offset mismatch");
static_assert(offsetof(RogueTournHandbookData, m_MiracleID2HandbookID) == 0x58, "RogueTournHandbookData.m_MiracleID2HandbookID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
