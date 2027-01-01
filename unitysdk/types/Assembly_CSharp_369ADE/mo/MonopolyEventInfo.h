#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYEVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC92110)
#define RPG_CLIENT_MONOPOLYEVENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEC90770)
#define RPG_CLIENT_MONOPOLYEVENTINFO_INITEVENTS_OFFSET UNITYSDK_OFFSET(0xEC907C0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC90A20)
#define RPG_CLIENT_MONOPOLYEVENTINFO_UPDATESELECTFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xEC90AC0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEC90C30)
#define RPG_CLIENT_MONOPOLYEVENTINFO_SYNCFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0xEC90C90)
#define RPG_CLIENT_MONOPOLYEVENTINFO_SYNCTRIGGEREDOPTION_OFFSET UNITYSDK_OFFSET(0xEC911D0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_TRYGETMONOPOLYEVENTDATAITEM_OFFSET UNITYSDK_OFFSET(0xEC91920)
#define RPG_CLIENT_MONOPOLYEVENTINFO_ISOPTIONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEC91860)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GETCOUNTEDEVENTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xEC919D0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GETCOUNTEDEVENTTRIGGEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xEC91C20)
#define RPG_CLIENT_MONOPOLYEVENTINFO_UPDATEFINISHMBTIEVENT_OFFSET UNITYSDK_OFFSET(0xEC91720)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTDICT_OFFSET UNITYSDK_OFFSET(0xEC91E70)
#define RPG_CLIENT_MONOPOLYEVENTINFO_SET_EVENTDICT_OFFSET UNITYSDK_OFFSET(0xEC91E80)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GET_SELECTFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xEC91E90)
#define RPG_CLIENT_MONOPOLYEVENTINFO_SET_SELECTFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xEC91EA0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GET_TRIGGEREDOPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEC91EB0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_SET_TRIGGEREDOPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEC91EC0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xEC91ED0)
#define RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTTRIGGEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xEC91F20)

namespace RPG::Client {
namespace offsets {
struct MonopolyEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69381u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggeredOptionList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectFriendData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_TotalMBTIEventCount = 0x28u;
    static constexpr ::std::size_t kField_FinishMBTIEventCount = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC92110u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC90770u;
    static constexpr ::std::uintptr_t kRva_m_InitEvents = 0xEC907C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC90A20u;
    static constexpr ::std::uintptr_t kRva_UpdateSelectFriendData = 0xEC90AC0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC90C30u;
    static constexpr ::std::uintptr_t kRva_m_SyncFinishedEvent = 0xEC90C90u;
    static constexpr ::std::uintptr_t kRva_m_SyncTriggeredOption = 0xEC911D0u;
    static constexpr ::std::uintptr_t kRva_TryGetMonopolyEventDataItem = 0xEC91920u;
    static constexpr ::std::uintptr_t kRva_IsOptionTriggered = 0xEC91860u;
    static constexpr ::std::uintptr_t kRva_GetCountedEventTotalCount = 0xEC919D0u;
    static constexpr ::std::uintptr_t kRva_GetCountedEventTriggeredCount = 0xEC91C20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFinishMBTIEvent = 0xEC91720u;
    static constexpr ::std::uintptr_t kRva_get_EventDict = 0xEC91E70u;
    static constexpr ::std::uintptr_t kRva_set_EventDict = 0xEC91E80u;
    static constexpr ::std::uintptr_t kRva_get_SelectFriendData = 0xEC91E90u;
    static constexpr ::std::uintptr_t kRva_set_SelectFriendData = 0xEC91EA0u;
    static constexpr ::std::uintptr_t kRva_get_TriggeredOptionList = 0xEC91EB0u;
    static constexpr ::std::uintptr_t kRva_set_TriggeredOptionList = 0xEC91EC0u;
    static constexpr ::std::uintptr_t kRva_get_EventTotalCount = 0xEC91ED0u;
    static constexpr ::std::uintptr_t kRva_get_EventTriggeredCount = 0xEC91F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEventInfo_TypeDefinitionIndex = 69381u;
#pragma pack(push, 1)
class MonopolyEventInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_TriggeredOptionList_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>* m_EventDict_k_u_BackingField; // 0x18
    ::RPG::Client::MonopolySelectFriendData* m_SelectFriendData_k_u_BackingField; // 0x20
    ::System::Int32 TotalMBTIEventCount; // 0x28
    ::System::Int32 FinishMBTIEventCount; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC92110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC90770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvents { static constexpr ::std::uintptr_t rva = 0xEC907C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvents"; using Fn = Fn_m_InitEvents; };
    ::System::Void m_InitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_INITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_INITEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC90A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSelectFriendData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSelectFriendData { static constexpr ::std::uintptr_t rva = 0xEC90AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelectFriendData"; using Fn = Fn_UpdateSelectFriendData; };
    ::System::Void UpdateSelectFriendData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_UPDATESELECTFRIENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_UPDATESELECTFRIENDDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OCDBIMIBNCD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC90C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OCDBIMIBNCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCDBIMIBNCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncFinishedEvent = ::System::Void (*)(void*, ::OCDBIMIBNCD*, const ::MethodInfo*);
    struct Hook_m_SyncFinishedEvent { static constexpr ::std::uintptr_t rva = 0xEC90C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFinishedEvent"; using Fn = Fn_m_SyncFinishedEvent; };
    ::System::Void m_SyncFinishedEvent(::OCDBIMIBNCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_SYNCFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCDBIMIBNCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_SYNCFINISHEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTriggeredOption = ::System::Void (*)(void*, ::OCDBIMIBNCD*, const ::MethodInfo*);
    struct Hook_m_SyncTriggeredOption { static constexpr ::std::uintptr_t rva = 0xEC911D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTriggeredOption"; using Fn = Fn_m_SyncTriggeredOption; };
    ::System::Void m_SyncTriggeredOption(::OCDBIMIBNCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_SYNCTRIGGEREDOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCDBIMIBNCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_SYNCTRIGGEREDOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMonopolyEventDataItem = ::RPG::Client::MonopolyEventDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMonopolyEventDataItem { static constexpr ::std::uintptr_t rva = 0xEC91920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonopolyEventDataItem"; using Fn = Fn_TryGetMonopolyEventDataItem; };
    ::RPG::Client::MonopolyEventDataItem* TryGetMonopolyEventDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_TRYGETMONOPOLYEVENTDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyEventDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_TRYGETMONOPOLYEVENTDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOptionTriggered = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOptionTriggered { static constexpr ::std::uintptr_t rva = 0xEC91860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOptionTriggered"; using Fn = Fn_IsOptionTriggered; };
    ::System::Boolean IsOptionTriggered(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_ISOPTIONTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_ISOPTIONTRIGGERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCountedEventTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCountedEventTotalCount { static constexpr ::std::uintptr_t rva = 0xEC919D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountedEventTotalCount"; using Fn = Fn_GetCountedEventTotalCount; };
    ::System::Int32 GetCountedEventTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GETCOUNTEDEVENTTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GETCOUNTEDEVENTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCountedEventTriggeredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCountedEventTriggeredCount { static constexpr ::std::uintptr_t rva = 0xEC91C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountedEventTriggeredCount"; using Fn = Fn_GetCountedEventTriggeredCount; };
    ::System::Int32 GetCountedEventTriggeredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GETCOUNTEDEVENTTRIGGEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GETCOUNTEDEVENTTRIGGEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFinishMBTIEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFinishMBTIEvent { static constexpr ::std::uintptr_t rva = 0xEC91720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFinishMBTIEvent"; using Fn = Fn_m_UpdateFinishMBTIEvent; };
    ::System::Void m_UpdateFinishMBTIEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_UPDATEFINISHMBTIEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_UPDATEFINISHMBTIEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventDict { static constexpr ::std::uintptr_t rva = 0xEC91E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventDict"; using Fn = Fn_get_EventDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>* get_EventDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>*, const ::MethodInfo*);
    struct Hook_set_EventDict { static constexpr ::std::uintptr_t rva = 0xEC91E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventDict"; using Fn = Fn_set_EventDict; };
    ::System::Void set_EventDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_SET_EVENTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyEventDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_SET_EVENTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectFriendData = ::RPG::Client::MonopolySelectFriendData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectFriendData { static constexpr ::std::uintptr_t rva = 0xEC91E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectFriendData"; using Fn = Fn_get_SelectFriendData; };
    ::RPG::Client::MonopolySelectFriendData* get_SelectFriendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GET_SELECTFRIENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolySelectFriendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GET_SELECTFRIENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectFriendData = ::System::Void (*)(void*, ::RPG::Client::MonopolySelectFriendData*, const ::MethodInfo*);
    struct Hook_set_SelectFriendData { static constexpr ::std::uintptr_t rva = 0xEC91EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectFriendData"; using Fn = Fn_set_SelectFriendData; };
    ::System::Void set_SelectFriendData(::RPG::Client::MonopolySelectFriendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_SET_SELECTFRIENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolySelectFriendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_SET_SELECTFRIENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggeredOptionList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggeredOptionList { static constexpr ::std::uintptr_t rva = 0xEC91EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggeredOptionList"; using Fn = Fn_get_TriggeredOptionList; };
    ::Il2CppList<::System::UInt32>* get_TriggeredOptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GET_TRIGGEREDOPTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GET_TRIGGEREDOPTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggeredOptionList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TriggeredOptionList { static constexpr ::std::uintptr_t rva = 0xEC91EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggeredOptionList"; using Fn = Fn_set_TriggeredOptionList; };
    ::System::Void set_TriggeredOptionList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_SET_TRIGGEREDOPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_SET_TRIGGEREDOPTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTotalCount { static constexpr ::std::uintptr_t rva = 0xEC91ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTotalCount"; using Fn = Fn_get_EventTotalCount; };
    ::System::Int32 get_EventTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTriggeredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTriggeredCount { static constexpr ::std::uintptr_t rva = 0xEC91F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTriggeredCount"; using Fn = Fn_get_EventTriggeredCount; };
    ::System::Int32 get_EventTriggeredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTTRIGGEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTINFO_GET_EVENTTRIGGEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEventInfo) == 0x30, "MonopolyEventInfo size mismatch");
static_assert(offsetof(MonopolyEventInfo, m_TriggeredOptionList_k_u_BackingField) == 0x10, "MonopolyEventInfo.m_TriggeredOptionList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyEventInfo, m_EventDict_k_u_BackingField) == 0x18, "MonopolyEventInfo.m_EventDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyEventInfo, m_SelectFriendData_k_u_BackingField) == 0x20, "MonopolyEventInfo.m_SelectFriendData_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyEventInfo, TotalMBTIEventCount) == 0x28, "MonopolyEventInfo.TotalMBTIEventCount offset mismatch");
static_assert(offsetof(MonopolyEventInfo, FinishMBTIEventCount) == 0x2C, "MonopolyEventInfo.FinishMBTIEventCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
