#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0C400)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCEVENTSINFO_OFFSET UNITYSDK_OFFSET(0xED07280)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCNEWEVENTINFO_OFFSET UNITYSDK_OFFSET(0xED08730)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCSELECTRESULT_OFFSET UNITYSDK_OFFSET(0xED07550)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CLEARIMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED03640)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xED0C440)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_UPDATEBUFFDATA_OFFSET UNITYSDK_OFFSET(0xED0C6D0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ADDCUREVENT_OFFSET UNITYSDK_OFFSET(0xED0C5B0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ISIMMEDIATELYFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xED0C780)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ISONTURNEVENT_OFFSET UNITYSDK_OFFSET(0xED0C7E0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_TRYCLEARIMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED0C4B0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_TRYCLEARONTURNEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED0C540)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_OWNERMUSEUM_OFFSET UNITYSDK_OFFSET(0xED0C840)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_OWNERMUSEUM_OFFSET UNITYSDK_OFFSET(0xED0C850)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_CUREVENTS_OFFSET UNITYSDK_OFFSET(0xED0C860)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_CUREVENTS_OFFSET UNITYSDK_OFFSET(0xED0C870)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_NEWEVENT_OFFSET UNITYSDK_OFFSET(0xED0C880)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_NEWEVENT_OFFSET UNITYSDK_OFFSET(0xED0C890)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_HAVENEWEVENT_OFFSET UNITYSDK_OFFSET(0xED035F0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_IMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED0C8A0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_IMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED0C8B0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_ONTURNEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED0C8C0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_ONTURNEVENTCACHE_OFFSET UNITYSDK_OFFSET(0xED0C8D0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_CURBUFFEVENT_OFFSET UNITYSDK_OFFSET(0xED0C8E0)
#define RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_CURBUFFEVENT_OFFSET UNITYSDK_OFFSET(0xED0C8F0)

namespace RPG::Client {
namespace offsets {
struct MuseumRandomEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69473u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurEvents_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerMuseum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ImmediatelyFinishedNewEventCache_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NewEvent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurBuffEvent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnTurnEventCache_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurBuffEventID = 0x40u;
    static constexpr ::std::size_t kField_m_OnTurnEventBeginTurn = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0C400u;
    static constexpr ::std::uintptr_t kRva_SyncEventsInfo = 0xED07280u;
    static constexpr ::std::uintptr_t kRva_SyncNewEventInfo = 0xED08730u;
    static constexpr ::std::uintptr_t kRva_SyncSelectResult = 0xED07550u;
    static constexpr ::std::uintptr_t kRva_ClearImmediatelyFinishedNewEventCache = 0xED03640u;
    static constexpr ::std::uintptr_t kRva_m_ClearData = 0xED0C440u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBuffData = 0xED0C6D0u;
    static constexpr ::std::uintptr_t kRva_m_AddCurEvent = 0xED0C5B0u;
    static constexpr ::std::uintptr_t kRva_m_IsImmediatelyFinishEvent = 0xED0C780u;
    static constexpr ::std::uintptr_t kRva_m_IsOnTurnEvent = 0xED0C7E0u;
    static constexpr ::std::uintptr_t kRva_m_TryClearImmediatelyFinishedNewEventCache = 0xED0C4B0u;
    static constexpr ::std::uintptr_t kRva_m_TryClearOnTurnEventCache = 0xED0C540u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMuseum = 0xED0C840u;
    static constexpr ::std::uintptr_t kRva_set_OwnerMuseum = 0xED0C850u;
    static constexpr ::std::uintptr_t kRva_get_CurEvents = 0xED0C860u;
    static constexpr ::std::uintptr_t kRva_set_CurEvents = 0xED0C870u;
    static constexpr ::std::uintptr_t kRva_get_NewEvent = 0xED0C880u;
    static constexpr ::std::uintptr_t kRva_set_NewEvent = 0xED0C890u;
    static constexpr ::std::uintptr_t kRva_get_HaveNewEvent = 0xED035F0u;
    static constexpr ::std::uintptr_t kRva_get_ImmediatelyFinishedNewEventCache = 0xED0C8A0u;
    static constexpr ::std::uintptr_t kRva_set_ImmediatelyFinishedNewEventCache = 0xED0C8B0u;
    static constexpr ::std::uintptr_t kRva_get_OnTurnEventCache = 0xED0C8C0u;
    static constexpr ::std::uintptr_t kRva_set_OnTurnEventCache = 0xED0C8D0u;
    static constexpr ::std::uintptr_t kRva_get_CurBuffEvent = 0xED0C8E0u;
    static constexpr ::std::uintptr_t kRva_set_CurBuffEvent = 0xED0C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumRandomEventData_TypeDefinitionIndex = 69473u;
#pragma pack(push, 1)
class MuseumRandomEventData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MuseumRandomEvent*>* m_CurEvents_k_u_BackingField; // 0x10
    ::RPG::Client::MuseumData* m_OwnerMuseum_k_u_BackingField; // 0x18
    ::RPG::Client::MuseumRandomEvent* m_ImmediatelyFinishedNewEventCache_k_u_BackingField; // 0x20
    ::RPG::Client::MuseumRandomEvent* m_NewEvent_k_u_BackingField; // 0x28
    ::RPG::Client::MuseumRandomEvent* m_CurBuffEvent_k_u_BackingField; // 0x30
    ::RPG::GameCore::MuseumRandomEventConfigRow* m_OnTurnEventCache_k_u_BackingField; // 0x38
    ::System::UInt32 m_CurBuffEventID; // 0x40
    ::System::UInt32 m_OnTurnEventBeginTurn; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MuseumData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MuseumData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEventsInfo = ::System::Void (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*);
    struct Hook_SyncEventsInfo { static constexpr ::std::uintptr_t rva = 0xED07280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEventsInfo"; using Fn = Fn_SyncEventsInfo; };
    ::System::Void SyncEventsInfo(::CDNPKGOKEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCEVENTSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDNPKGOKEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCEVENTSINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncNewEventInfo = ::System::Void (*)(void*, ::FFEEHEBBLCI*, const ::MethodInfo*);
    struct Hook_SyncNewEventInfo { static constexpr ::std::uintptr_t rva = 0xED08730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNewEventInfo"; using Fn = Fn_SyncNewEventInfo; };
    ::System::Void SyncNewEventInfo(::FFEEHEBBLCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCNEWEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFEEHEBBLCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCNEWEVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSelectResult = ::System::Void (*)(void*, ::MGPKJCKKCBI*, const ::MethodInfo*);
    struct Hook_SyncSelectResult { static constexpr ::std::uintptr_t rva = 0xED07550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSelectResult"; using Fn = Fn_SyncSelectResult; };
    ::System::Void SyncSelectResult(::MGPKJCKKCBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCSELECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGPKJCKKCBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SYNCSELECTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearImmediatelyFinishedNewEventCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearImmediatelyFinishedNewEventCache { static constexpr ::std::uintptr_t rva = 0xED03640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearImmediatelyFinishedNewEventCache"; using Fn = Fn_ClearImmediatelyFinishedNewEventCache; };
    ::System::Void ClearImmediatelyFinishedNewEventCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CLEARIMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CLEARIMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearData { static constexpr ::std::uintptr_t rva = 0xED0C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearData"; using Fn = Fn_m_ClearData; };
    ::System::Void m_ClearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_CLEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBuffData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateBuffData { static constexpr ::std::uintptr_t rva = 0xED0C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBuffData"; using Fn = Fn_m_UpdateBuffData; };
    ::System::Void m_UpdateBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_UPDATEBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_UPDATEBUFFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddCurEvent = ::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*);
    struct Hook_m_AddCurEvent { static constexpr ::std::uintptr_t rva = 0xED0C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddCurEvent"; using Fn = Fn_m_AddCurEvent; };
    ::System::Void m_AddCurEvent(::RPG::Client::MuseumRandomEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ADDCUREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ADDCUREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsImmediatelyFinishEvent = ::System::Boolean (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsImmediatelyFinishEvent { static constexpr ::std::uintptr_t rva = 0xED0C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsImmediatelyFinishEvent"; using Fn = Fn_m_IsImmediatelyFinishEvent; };
    ::System::Boolean m_IsImmediatelyFinishEvent(::RPG::GameCore::MuseumRandomEventConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ISIMMEDIATELYFINISHEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ISIMMEDIATELYFINISHEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsOnTurnEvent = ::System::Boolean (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsOnTurnEvent { static constexpr ::std::uintptr_t rva = 0xED0C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOnTurnEvent"; using Fn = Fn_m_IsOnTurnEvent; };
    ::System::Boolean m_IsOnTurnEvent(::RPG::GameCore::MuseumRandomEventConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ISONTURNEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_ISONTURNEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryClearImmediatelyFinishedNewEventCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearImmediatelyFinishedNewEventCache { static constexpr ::std::uintptr_t rva = 0xED0C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearImmediatelyFinishedNewEventCache"; using Fn = Fn_m_TryClearImmediatelyFinishedNewEventCache; };
    ::System::Void m_TryClearImmediatelyFinishedNewEventCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_TRYCLEARIMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_TRYCLEARIMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryClearOnTurnEventCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearOnTurnEventCache { static constexpr ::std::uintptr_t rva = 0xED0C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearOnTurnEventCache"; using Fn = Fn_m_TryClearOnTurnEventCache; };
    ::System::Void m_TryClearOnTurnEventCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_TRYCLEARONTURNEVENTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_TRYCLEARONTURNEVENTCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerMuseum = ::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMuseum { static constexpr ::std::uintptr_t rva = 0xED0C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMuseum"; using Fn = Fn_get_OwnerMuseum; };
    ::RPG::Client::MuseumData* get_OwnerMuseum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_OWNERMUSEUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_OWNERMUSEUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerMuseum = ::System::Void (*)(void*, ::RPG::Client::MuseumData*, const ::MethodInfo*);
    struct Hook_set_OwnerMuseum { static constexpr ::std::uintptr_t rva = 0xED0C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerMuseum"; using Fn = Fn_set_OwnerMuseum; };
    ::System::Void set_OwnerMuseum(::RPG::Client::MuseumData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_OWNERMUSEUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_OWNERMUSEUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurEvents = ::Il2CppList<::RPG::Client::MuseumRandomEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEvents { static constexpr ::std::uintptr_t rva = 0xED0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEvents"; using Fn = Fn_get_CurEvents; };
    ::Il2CppList<::RPG::Client::MuseumRandomEvent*>* get_CurEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_CUREVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MuseumRandomEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_CUREVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurEvents = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MuseumRandomEvent*>*, const ::MethodInfo*);
    struct Hook_set_CurEvents { static constexpr ::std::uintptr_t rva = 0xED0C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurEvents"; using Fn = Fn_set_CurEvents; };
    ::System::Void set_CurEvents(::Il2CppList<::RPG::Client::MuseumRandomEvent*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_CUREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MuseumRandomEvent*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_CUREVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewEvent = ::RPG::Client::MuseumRandomEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewEvent { static constexpr ::std::uintptr_t rva = 0xED0C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewEvent"; using Fn = Fn_get_NewEvent; };
    ::RPG::Client::MuseumRandomEvent* get_NewEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_NEWEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumRandomEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_NEWEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewEvent = ::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*);
    struct Hook_set_NewEvent { static constexpr ::std::uintptr_t rva = 0xED0C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewEvent"; using Fn = Fn_set_NewEvent; };
    ::System::Void set_NewEvent(::RPG::Client::MuseumRandomEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_NEWEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_NEWEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveNewEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveNewEvent { static constexpr ::std::uintptr_t rva = 0xED035F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveNewEvent"; using Fn = Fn_get_HaveNewEvent; };
    ::System::Boolean get_HaveNewEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_HAVENEWEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_HAVENEWEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImmediatelyFinishedNewEventCache = ::RPG::Client::MuseumRandomEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmediatelyFinishedNewEventCache { static constexpr ::std::uintptr_t rva = 0xED0C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmediatelyFinishedNewEventCache"; using Fn = Fn_get_ImmediatelyFinishedNewEventCache; };
    ::RPG::Client::MuseumRandomEvent* get_ImmediatelyFinishedNewEventCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_IMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumRandomEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_IMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImmediatelyFinishedNewEventCache = ::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*);
    struct Hook_set_ImmediatelyFinishedNewEventCache { static constexpr ::std::uintptr_t rva = 0xED0C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImmediatelyFinishedNewEventCache"; using Fn = Fn_set_ImmediatelyFinishedNewEventCache; };
    ::System::Void set_ImmediatelyFinishedNewEventCache(::RPG::Client::MuseumRandomEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_IMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_IMMEDIATELYFINISHEDNEWEVENTCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnTurnEventCache = ::RPG::GameCore::MuseumRandomEventConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnTurnEventCache { static constexpr ::std::uintptr_t rva = 0xED0C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnTurnEventCache"; using Fn = Fn_get_OnTurnEventCache; };
    ::RPG::GameCore::MuseumRandomEventConfigRow* get_OnTurnEventCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_ONTURNEVENTCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumRandomEventConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_ONTURNEVENTCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnTurnEventCache = ::System::Void (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*);
    struct Hook_set_OnTurnEventCache { static constexpr ::std::uintptr_t rva = 0xED0C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnTurnEventCache"; using Fn = Fn_set_OnTurnEventCache; };
    ::System::Void set_OnTurnEventCache(::RPG::GameCore::MuseumRandomEventConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_ONTURNEVENTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_ONTURNEVENTCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurBuffEvent = ::RPG::Client::MuseumRandomEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBuffEvent { static constexpr ::std::uintptr_t rva = 0xED0C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBuffEvent"; using Fn = Fn_get_CurBuffEvent; };
    ::RPG::Client::MuseumRandomEvent* get_CurBuffEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_CURBUFFEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumRandomEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_GET_CURBUFFEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurBuffEvent = ::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*);
    struct Hook_set_CurBuffEvent { static constexpr ::std::uintptr_t rva = 0xED0C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurBuffEvent"; using Fn = Fn_set_CurBuffEvent; };
    ::System::Void set_CurBuffEvent(::RPG::Client::MuseumRandomEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_CURBUFFEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumRandomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENTDATA_SET_CURBUFFEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumRandomEventData) == 0x48, "MuseumRandomEventData size mismatch");
static_assert(offsetof(MuseumRandomEventData, m_CurEvents_k_u_BackingField) == 0x10, "MuseumRandomEventData.m_CurEvents_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_OwnerMuseum_k_u_BackingField) == 0x18, "MuseumRandomEventData.m_OwnerMuseum_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_ImmediatelyFinishedNewEventCache_k_u_BackingField) == 0x20, "MuseumRandomEventData.m_ImmediatelyFinishedNewEventCache_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_NewEvent_k_u_BackingField) == 0x28, "MuseumRandomEventData.m_NewEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_CurBuffEvent_k_u_BackingField) == 0x30, "MuseumRandomEventData.m_CurBuffEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_OnTurnEventCache_k_u_BackingField) == 0x38, "MuseumRandomEventData.m_OnTurnEventCache_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_CurBuffEventID) == 0x40, "MuseumRandomEventData.m_CurBuffEventID offset mismatch");
static_assert(offsetof(MuseumRandomEventData, m_OnTurnEventBeginTurn) == 0x44, "MuseumRandomEventData.m_OnTurnEventBeginTurn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
