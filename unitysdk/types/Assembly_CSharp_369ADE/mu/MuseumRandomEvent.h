#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nl/NLAEDPNBHBP.h"

#define RPG_CLIENT_MUSEUMRANDOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xED0C310)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_ID_OFFSET UNITYSDK_OFFSET(0xED0BEC0)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_ID_OFFSET UNITYSDK_OFFSET(0xED0BED0)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_RANDOMEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0xED0BEE0)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_RANDOMEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0xED0BEF0)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_RANDOMEVENTCHOICES_OFFSET UNITYSDK_OFFSET(0xED0BF00)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_RANDOMEVENTCHOICES_OFFSET UNITYSDK_OFFSET(0xED0BF10)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_SELECTEDCHOICE_OFFSET UNITYSDK_OFFSET(0xED0BF20)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_SELECTEDCHOICE_OFFSET UNITYSDK_OFFSET(0xED0BF30)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xED0BF40)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_STATE_OFFSET UNITYSDK_OFFSET(0xED0BF50)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_REMAINOPENDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xED0BF60)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_REMAINOPENDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xED0BF70)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_GET_BEGINTURN_OFFSET UNITYSDK_OFFSET(0xED0BF80)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SET_BEGINTURN_OFFSET UNITYSDK_OFFSET(0xED0BF90)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_CREATE_OFFSET UNITYSDK_OFFSET(0xED0BFA0)
#define RPG_CLIENT_MUSEUMRANDOMEVENT_SYNCSELECTRESULT_OFFSET UNITYSDK_OFFSET(0xED0C360)

namespace RPG::Client {
namespace offsets {
struct MuseumRandomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69474u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RandomEventConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RandomEventChoices_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedChoice_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RemainOpenDayCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_BeginTurn_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0C310u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED0BEC0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED0BED0u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventConfig = 0xED0BEE0u;
    static constexpr ::std::uintptr_t kRva_set_RandomEventConfig = 0xED0BEF0u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventChoices = 0xED0BF00u;
    static constexpr ::std::uintptr_t kRva_set_RandomEventChoices = 0xED0BF10u;
    static constexpr ::std::uintptr_t kRva_get_SelectedChoice = 0xED0BF20u;
    static constexpr ::std::uintptr_t kRva_set_SelectedChoice = 0xED0BF30u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xED0BF40u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xED0BF50u;
    static constexpr ::std::uintptr_t kRva_get_RemainOpenDayCount = 0xED0BF60u;
    static constexpr ::std::uintptr_t kRva_set_RemainOpenDayCount = 0xED0BF70u;
    static constexpr ::std::uintptr_t kRva_get_BeginTurn = 0xED0BF80u;
    static constexpr ::std::uintptr_t kRva_set_BeginTurn = 0xED0BF90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED0BFA0u;
    static constexpr ::std::uintptr_t kRva_SyncSelectResult = 0xED0C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumRandomEvent_TypeDefinitionIndex = 69474u;
#pragma pack(push, 1)
class MuseumRandomEvent : public ::Il2CppObject {
public:
    ::RPG::GameCore::MuseumRandomEventConfigRow* m_RandomEventConfig_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>* m_RandomEventChoices_k_u_BackingField; // 0x18
    ::RPG::GameCore::RandomEventChoiceRow* m_SelectedChoice_k_u_BackingField; // 0x20
    ::System::UInt32 m_RemainOpenDayCount_k_u_BackingField; // 0x28
    ::NLAEDPNBHBP m_State_k_u_BackingField; // 0x2C
    ::System::UInt32 m_BeginTurn_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED0BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED0BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomEventConfig = ::RPG::GameCore::MuseumRandomEventConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventConfig { static constexpr ::std::uintptr_t rva = 0xED0BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventConfig"; using Fn = Fn_get_RandomEventConfig; };
    ::RPG::GameCore::MuseumRandomEventConfigRow* get_RandomEventConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_RANDOMEVENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumRandomEventConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_RANDOMEVENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomEventConfig = ::System::Void (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*);
    struct Hook_set_RandomEventConfig { static constexpr ::std::uintptr_t rva = 0xED0BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomEventConfig"; using Fn = Fn_set_RandomEventConfig; };
    ::System::Void set_RandomEventConfig(::RPG::GameCore::MuseumRandomEventConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_RANDOMEVENTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumRandomEventConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_RANDOMEVENTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomEventChoices = ::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventChoices { static constexpr ::std::uintptr_t rva = 0xED0BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventChoices"; using Fn = Fn_get_RandomEventChoices; };
    ::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>* get_RandomEventChoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_RANDOMEVENTCHOICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_RANDOMEVENTCHOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomEventChoices = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>*, const ::MethodInfo*);
    struct Hook_set_RandomEventChoices { static constexpr ::std::uintptr_t rva = 0xED0BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomEventChoices"; using Fn = Fn_set_RandomEventChoices; };
    ::System::Void set_RandomEventChoices(::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_RANDOMEVENTCHOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::RandomEventChoiceRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_RANDOMEVENTCHOICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedChoice = ::RPG::GameCore::RandomEventChoiceRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedChoice { static constexpr ::std::uintptr_t rva = 0xED0BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedChoice"; using Fn = Fn_get_SelectedChoice; };
    ::RPG::GameCore::RandomEventChoiceRow* get_SelectedChoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_SELECTEDCHOICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RandomEventChoiceRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_SELECTEDCHOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedChoice = ::System::Void (*)(void*, ::RPG::GameCore::RandomEventChoiceRow*, const ::MethodInfo*);
    struct Hook_set_SelectedChoice { static constexpr ::std::uintptr_t rva = 0xED0BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedChoice"; using Fn = Fn_set_SelectedChoice; };
    ::System::Void set_SelectedChoice(::RPG::GameCore::RandomEventChoiceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_SELECTEDCHOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RandomEventChoiceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_SELECTEDCHOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::NLAEDPNBHBP (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xED0BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::NLAEDPNBHBP get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NLAEDPNBHBP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::NLAEDPNBHBP, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xED0BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::NLAEDPNBHBP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLAEDPNBHBP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainOpenDayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainOpenDayCount { static constexpr ::std::uintptr_t rva = 0xED0BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainOpenDayCount"; using Fn = Fn_get_RemainOpenDayCount; };
    ::System::UInt32 get_RemainOpenDayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_REMAINOPENDAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_REMAINOPENDAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainOpenDayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainOpenDayCount { static constexpr ::std::uintptr_t rva = 0xED0BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainOpenDayCount"; using Fn = Fn_set_RemainOpenDayCount; };
    ::System::Void set_RemainOpenDayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_REMAINOPENDAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_REMAINOPENDAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTurn { static constexpr ::std::uintptr_t rva = 0xED0BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTurn"; using Fn = Fn_get_BeginTurn; };
    ::System::UInt32 get_BeginTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_GET_BEGINTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_GET_BEGINTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeginTurn { static constexpr ::std::uintptr_t rva = 0xED0BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTurn"; using Fn = Fn_set_BeginTurn; };
    ::System::Void set_BeginTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SET_BEGINTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SET_BEGINTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumRandomEvent* (*)(::FFEEHEBBLCI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED0BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumRandomEvent* Create(::FFEEHEBBLCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumRandomEvent* (*)(::FFEEHEBBLCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncSelectResult = ::System::Void (*)(void*, ::MGPKJCKKCBI*, const ::MethodInfo*);
    struct Hook_SyncSelectResult { static constexpr ::std::uintptr_t rva = 0xED0C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSelectResult"; using Fn = Fn_SyncSelectResult; };
    ::System::Void SyncSelectResult(::MGPKJCKKCBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMRANDOMEVENT_SYNCSELECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGPKJCKKCBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMRANDOMEVENT_SYNCSELECTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumRandomEvent) == 0x38, "MuseumRandomEvent size mismatch");
static_assert(offsetof(MuseumRandomEvent, m_RandomEventConfig_k_u_BackingField) == 0x10, "MuseumRandomEvent.m_RandomEventConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEvent, m_RandomEventChoices_k_u_BackingField) == 0x18, "MuseumRandomEvent.m_RandomEventChoices_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEvent, m_SelectedChoice_k_u_BackingField) == 0x20, "MuseumRandomEvent.m_SelectedChoice_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEvent, m_RemainOpenDayCount_k_u_BackingField) == 0x28, "MuseumRandomEvent.m_RemainOpenDayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEvent, m_State_k_u_BackingField) == 0x2C, "MuseumRandomEvent.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEvent, m_BeginTurn_k_u_BackingField) == 0x30, "MuseumRandomEvent.m_BeginTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumRandomEvent, m_ID_k_u_BackingField) == 0x34, "MuseumRandomEvent.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
