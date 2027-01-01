#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterMeetEventSentence.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD673EF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GET_TARGETEVENTBG_OFFSET UNITYSDK_OFFSET(0xD673EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITALLPOSSIBLEEVENTBGS_OFFSET UNITYSDK_OFFSET(0xD674020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITEVENTTOPERFORM_OFFSET UNITYSDK_OFFSET(0xD674260)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITBATTLEAVATARGENDERS_OFFSET UNITYSDK_OFFSET(0xD6742B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITAVATARGOTIDS_OFFSET UNITYSDK_OFFSET(0xD6744F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETFIRSTAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xD674950)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_HASNEXTSENTENCE_OFFSET UNITYSDK_OFFSET(0xD6749D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETNEXTSENTENCE_OFFSET UNITYSDK_OFFSET(0xD674A50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETALLEVENTBGS_OFFSET UNITYSDK_OFFSET(0xD674AD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETFIRSTGOTAVATARBG_OFFSET UNITYSDK_OFFSET(0xD674CB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_FILLEVENTBGSRANDOMLY_OFFSET UNITYSDK_OFFSET(0xD674BA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_SHOWAVATARNEWGOTPAGE_OFFSET UNITYSDK_OFFSET(0xD674FC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BUILDAVATARNEWGOTUIDATAS_OFFSET UNITYSDK_OFFSET(0xD674D40)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct CharacterMeetPerformService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78737u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarGotIds = 0x10u;
    static constexpr ::std::size_t kField_m_TargetEventBg = 0x18u;
    static constexpr ::std::size_t kField_m_BattleAvatarGenders = 0x20u;
    static constexpr ::std::size_t kField_m_AllEventBgs = 0x28u;
    static constexpr ::std::size_t kField_m_CharacterMeetEvent = 0x30u;
    static constexpr ::std::size_t kField_m_EventIdToPerform = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD673EF0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEventBg = 0xD673EB0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllPossibleEventBgs = 0xD674020u;
    static constexpr ::std::uintptr_t kRva_m_InitEventToPerform = 0xD674260u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleAvatarGenders = 0xD6742B0u;
    static constexpr ::std::uintptr_t kRva_m_InitAvatarGotIds = 0xD6744F0u;
    static constexpr ::std::uintptr_t kRva_GetFirstAvatarConfig = 0xD674950u;
    static constexpr ::std::uintptr_t kRva_HasNextSentence = 0xD6749D0u;
    static constexpr ::std::uintptr_t kRva_GetNextSentence = 0xD674A50u;
    static constexpr ::std::uintptr_t kRva_GetAllEventBgs = 0xD674AD0u;
    static constexpr ::std::uintptr_t kRva_GetFirstGotAvatarBg = 0xD674CB0u;
    static constexpr ::std::uintptr_t kRva_FillEventBgsRandomly = 0xD674BA0u;
    static constexpr ::std::uintptr_t kRva_ShowAvatarNewGotPage = 0xD674FC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildAvatarNewGotUiDatas = 0xD674D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterMeetPerformService_TypeDefinitionIndex = 78737u;
#pragma pack(push, 1)
class CharacterMeetPerformService : public ::Il2CppObject {
public:
    using BattleAvatarGender = ::RPG::Client::ActivityIdleLive::CharacterMeetPerformService__BattleAvatarGender;
    ::Il2CppList<::System::UInt32>* m_AvatarGotIds; // 0x10
    ::System::String* m_TargetEventBg; // 0x18
    ::Il2CppList<::RPG::Client::ActivityIdleLive::CharacterMeetPerformService__BattleAvatarGender*>* m_BattleAvatarGenders; // 0x20
    ::Il2CppList<::System::String*>* m_AllEventBgs; // 0x28
    ::OCFKLJHADGF* m_CharacterMeetEvent; // 0x30
    ::System::UInt32 m_EventIdToPerform; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD673EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEventBg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEventBg { static constexpr ::std::uintptr_t rva = 0xD673EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEventBg"; using Fn = Fn_get_TargetEventBg; };
    ::System::String* get_TargetEventBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GET_TARGETEVENTBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GET_TARGETEVENTBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllPossibleEventBgs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllPossibleEventBgs { static constexpr ::std::uintptr_t rva = 0xD674020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllPossibleEventBgs"; using Fn = Fn_m_InitAllPossibleEventBgs; };
    ::System::Void m_InitAllPossibleEventBgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITALLPOSSIBLEEVENTBGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITALLPOSSIBLEEVENTBGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEventToPerform = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitEventToPerform { static constexpr ::std::uintptr_t rva = 0xD674260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEventToPerform"; using Fn = Fn_m_InitEventToPerform; };
    ::System::Void m_InitEventToPerform(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITEVENTTOPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITEVENTTOPERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBattleAvatarGenders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleAvatarGenders { static constexpr ::std::uintptr_t rva = 0xD6742B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleAvatarGenders"; using Fn = Fn_m_InitBattleAvatarGenders; };
    ::System::Void m_InitBattleAvatarGenders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITBATTLEAVATARGENDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITBATTLEAVATARGENDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAvatarGotIds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAvatarGotIds { static constexpr ::std::uintptr_t rva = 0xD6744F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatarGotIds"; using Fn = Fn_m_InitAvatarGotIds; };
    ::System::Void m_InitAvatarGotIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITAVATARGOTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_INITAVATARGOTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstAvatarConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstAvatarConfig { static constexpr ::std::uintptr_t rva = 0xD674950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstAvatarConfig"; using Fn = Fn_GetFirstAvatarConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* GetFirstAvatarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETFIRSTAVATARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETFIRSTAVATARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNextSentence = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNextSentence { static constexpr ::std::uintptr_t rva = 0xD6749D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNextSentence"; using Fn = Fn_HasNextSentence; };
    ::System::Boolean HasNextSentence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_HASNEXTSENTENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_HASNEXTSENTENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextSentence = ::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextSentence { static constexpr ::std::uintptr_t rva = 0xD674A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSentence"; using Fn = Fn_GetNextSentence; };
    ::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence GetNextSentence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETNEXTSENTENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETNEXTSENTENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEventBgs = ::Il2CppList<::System::String*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAllEventBgs { static constexpr ::std::uintptr_t rva = 0xD674AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEventBgs"; using Fn = Fn_GetAllEventBgs; };
    ::Il2CppList<::System::String*>* GetAllEventBgs(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETALLEVENTBGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETALLEVENTBGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFirstGotAvatarBg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstGotAvatarBg { static constexpr ::std::uintptr_t rva = 0xD674CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstGotAvatarBg"; using Fn = Fn_GetFirstGotAvatarBg; };
    ::System::String* GetFirstGotAvatarBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETFIRSTGOTAVATARBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_GETFIRSTGOTAVATARBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillEventBgsRandomly = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillEventBgsRandomly { static constexpr ::std::uintptr_t rva = 0xD674BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillEventBgsRandomly"; using Fn = Fn_FillEventBgsRandomly; };
    ::System::Void FillEventBgsRandomly(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_FILLEVENTBGSRANDOMLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_FILLEVENTBGSRANDOMLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowAvatarNewGotPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAvatarNewGotPage { static constexpr ::std::uintptr_t rva = 0xD674FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAvatarNewGotPage"; using Fn = Fn_ShowAvatarNewGotPage; };
    ::System::Void ShowAvatarNewGotPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_SHOWAVATARNEWGOTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_SHOWAVATARNEWGOTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildAvatarNewGotUiDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::AvatarNewGotUiData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildAvatarNewGotUiDatas { static constexpr ::std::uintptr_t rva = 0xD674D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildAvatarNewGotUiDatas"; using Fn = Fn_m_BuildAvatarNewGotUiDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::AvatarNewGotUiData*>* m_BuildAvatarNewGotUiDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BUILDAVATARNEWGOTUIDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::AvatarNewGotUiData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BUILDAVATARNEWGOTUIDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterMeetPerformService) == 0x40, "CharacterMeetPerformService size mismatch");
static_assert(offsetof(CharacterMeetPerformService, m_AvatarGotIds) == 0x10, "CharacterMeetPerformService.m_AvatarGotIds offset mismatch");
static_assert(offsetof(CharacterMeetPerformService, m_TargetEventBg) == 0x18, "CharacterMeetPerformService.m_TargetEventBg offset mismatch");
static_assert(offsetof(CharacterMeetPerformService, m_BattleAvatarGenders) == 0x20, "CharacterMeetPerformService.m_BattleAvatarGenders offset mismatch");
static_assert(offsetof(CharacterMeetPerformService, m_AllEventBgs) == 0x28, "CharacterMeetPerformService.m_AllEventBgs offset mismatch");
static_assert(offsetof(CharacterMeetPerformService, m_CharacterMeetEvent) == 0x30, "CharacterMeetPerformService.m_CharacterMeetEvent offset mismatch");
static_assert(offsetof(CharacterMeetPerformService, m_EventIdToPerform) == 0x38, "CharacterMeetPerformService.m_EventIdToPerform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
