#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE22D80)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CREATEFAIL_OFFSET UNITYSDK_OFFSET(0xDE22DE0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CREATEENDING_OFFSET UNITYSDK_OFFSET(0xDE22EE0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDE22FC0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_NEEDSHOWMISSIONHINT_OFFSET UNITYSDK_OFFSET(0xDE230C0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISFAILED_OFFSET UNITYSDK_OFFSET(0xDE23370)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISFAILED_OFFSET UNITYSDK_OFFSET(0xDE23380)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISMANUALQUIT_OFFSET UNITYSDK_OFFSET(0xDE23390)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISMANUALQUIT_OFFSET UNITYSDK_OFFSET(0xDE233A0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISFAILINCHECK_OFFSET UNITYSDK_OFFSET(0xDE233B0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISFAILINCHECK_OFFSET UNITYSDK_OFFSET(0xDE233C0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISNEWHIGHESTENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xDE233D0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISNEWHIGHESTENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xDE233E0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ORIGINPROGRESS_OFFSET UNITYSDK_OFFSET(0xDE233F0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ORIGINPROGRESS_OFFSET UNITYSDK_OFFSET(0xDE23400)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xDE23410)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xDE23460)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0xDE23470)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISNEWEND_OFFSET UNITYSDK_OFFSET(0xDE23480)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISTRUEENDING_OFFSET UNITYSDK_OFFSET(0xDE234E0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ENDINGNAME_OFFSET UNITYSDK_OFFSET(0xDE23540)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xDE235B0)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_PROGRESSADDED_OFFSET UNITYSDK_OFFSET(0xDE23320)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0xDE23610)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0xDE23620)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_LOGOPATH_OFFSET UNITYSDK_OFFSET(0xDE23630)
#define RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_LOGOPATH_OFFSET UNITYSDK_OFFSET(0xDE23640)

namespace RPG::Client {
namespace offsets {
struct ClockParkGameResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64052u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowFinishInfo = 0x10u;
    static constexpr ::std::size_t kField_m_Rewards_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_LogoPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OriginProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ScriptID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsNewHighestEndlessScore_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsFailed_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsManualQuit_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_IsFailInCheck_k_u_BackingField = 0x3Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE22D80u;
    static constexpr ::std::uintptr_t kRva_CreateFail = 0xDE22DE0u;
    static constexpr ::std::uintptr_t kRva_CreateEnding = 0xDE22EE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE22FC0u;
    static constexpr ::std::uintptr_t kRva_NeedShowMissionHint = 0xDE230C0u;
    static constexpr ::std::uintptr_t kRva_get_IsFailed = 0xDE23370u;
    static constexpr ::std::uintptr_t kRva_set_IsFailed = 0xDE23380u;
    static constexpr ::std::uintptr_t kRva_get_IsManualQuit = 0xDE23390u;
    static constexpr ::std::uintptr_t kRva_set_IsManualQuit = 0xDE233A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFailInCheck = 0xDE233B0u;
    static constexpr ::std::uintptr_t kRva_set_IsFailInCheck = 0xDE233C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewHighestEndlessScore = 0xDE233D0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewHighestEndlessScore = 0xDE233E0u;
    static constexpr ::std::uintptr_t kRva_get_OriginProgress = 0xDE233F0u;
    static constexpr ::std::uintptr_t kRva_set_OriginProgress = 0xDE23400u;
    static constexpr ::std::uintptr_t kRva_get_EndlessScore = 0xDE23410u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0xDE23460u;
    static constexpr ::std::uintptr_t kRva_set_Rewards = 0xDE23470u;
    static constexpr ::std::uintptr_t kRva_get_IsNewEnd = 0xDE23480u;
    static constexpr ::std::uintptr_t kRva_get_IsTrueEnding = 0xDE234E0u;
    static constexpr ::std::uintptr_t kRva_get_EndingName = 0xDE23540u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0xDE235B0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressAdded = 0xDE23320u;
    static constexpr ::std::uintptr_t kRva_get_ScriptID = 0xDE23610u;
    static constexpr ::std::uintptr_t kRva_set_ScriptID = 0xDE23620u;
    static constexpr ::std::uintptr_t kRva_get_LogoPath = 0xDE23630u;
    static constexpr ::std::uintptr_t kRva_set_LogoPath = 0xDE23640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkGameResultInfo_TypeDefinitionIndex = 64052u;
#pragma pack(push, 1)
class ClockParkGameResultInfo : public ::Il2CppObject {
public:
    ::GIPBHLBFDAH* m_RowFinishInfo; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Rewards_k_u_BackingField; // 0x18
    ::RPG::GameCore::ClockParkChapterConfigRow* m_Row; // 0x20
    ::System::String* m_LogoPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_OriginProgress_k_u_BackingField; // 0x30
    ::System::UInt32 m_ScriptID_k_u_BackingField; // 0x34
    ::System::Boolean m_IsNewHighestEndlessScore_k_u_BackingField; // 0x38
    ::System::Boolean m_IsFailed_k_u_BackingField; // 0x39
    ::System::Boolean m_IsManualQuit_k_u_BackingField; // 0x3A
    ::System::Boolean m_IsFailInCheck_k_u_BackingField; // 0x3B
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE22D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFail = ::RPG::Client::ClockParkGameResultInfo* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*);
    struct Hook_CreateFail { static constexpr ::std::uintptr_t rva = 0xDE22DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFail"; using Fn = Fn_CreateFail; };
    static ::RPG::Client::ClockParkGameResultInfo* CreateFail(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::ClockParkInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CREATEFAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkGameResultInfo* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CREATEFAIL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateEnding = ::RPG::Client::ClockParkGameResultInfo* (*)(::RPG::Client::ClockParkChapterInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateEnding { static constexpr ::std::uintptr_t rva = 0xDE22EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnding"; using Fn = Fn_CreateEnding; };
    static ::RPG::Client::ClockParkGameResultInfo* CreateEnding(::RPG::Client::ClockParkChapterInfo* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CREATEENDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkGameResultInfo* (*)(::RPG::Client::ClockParkChapterInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_CREATEENDING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GIPBHLBFDAH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE22FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GIPBHLBFDAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIPBHLBFDAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NeedShowMissionHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedShowMissionHint { static constexpr ::std::uintptr_t rva = 0xDE230C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowMissionHint"; using Fn = Fn_NeedShowMissionHint; };
    ::System::Boolean NeedShowMissionHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_NEEDSHOWMISSIONHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_NEEDSHOWMISSIONHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFailed { static constexpr ::std::uintptr_t rva = 0xDE23370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFailed"; using Fn = Fn_get_IsFailed; };
    ::System::Boolean get_IsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFailed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFailed { static constexpr ::std::uintptr_t rva = 0xDE23380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFailed"; using Fn = Fn_set_IsFailed; };
    ::System::Void set_IsFailed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsManualQuit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsManualQuit { static constexpr ::std::uintptr_t rva = 0xDE23390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsManualQuit"; using Fn = Fn_get_IsManualQuit; };
    ::System::Boolean get_IsManualQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISMANUALQUIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISMANUALQUIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsManualQuit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsManualQuit { static constexpr ::std::uintptr_t rva = 0xDE233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsManualQuit"; using Fn = Fn_set_IsManualQuit; };
    ::System::Void set_IsManualQuit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISMANUALQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISMANUALQUIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFailInCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFailInCheck { static constexpr ::std::uintptr_t rva = 0xDE233B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFailInCheck"; using Fn = Fn_get_IsFailInCheck; };
    ::System::Boolean get_IsFailInCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISFAILINCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISFAILINCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFailInCheck = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFailInCheck { static constexpr ::std::uintptr_t rva = 0xDE233C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFailInCheck"; using Fn = Fn_set_IsFailInCheck; };
    ::System::Void set_IsFailInCheck(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISFAILINCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISFAILINCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewHighestEndlessScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewHighestEndlessScore { static constexpr ::std::uintptr_t rva = 0xDE233D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewHighestEndlessScore"; using Fn = Fn_get_IsNewHighestEndlessScore; };
    ::System::Boolean get_IsNewHighestEndlessScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISNEWHIGHESTENDLESSSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISNEWHIGHESTENDLESSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewHighestEndlessScore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewHighestEndlessScore { static constexpr ::std::uintptr_t rva = 0xDE233E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewHighestEndlessScore"; using Fn = Fn_set_IsNewHighestEndlessScore; };
    ::System::Void set_IsNewHighestEndlessScore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISNEWHIGHESTENDLESSSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ISNEWHIGHESTENDLESSSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginProgress { static constexpr ::std::uintptr_t rva = 0xDE233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginProgress"; using Fn = Fn_get_OriginProgress; };
    ::System::UInt32 get_OriginProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ORIGINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ORIGINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginProgress { static constexpr ::std::uintptr_t rva = 0xDE23400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginProgress"; using Fn = Fn_set_OriginProgress; };
    ::System::Void set_OriginProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ORIGINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_ORIGINPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessScore { static constexpr ::std::uintptr_t rva = 0xDE23410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessScore"; using Fn = Fn_get_EndlessScore; };
    ::System::UInt32 get_EndlessScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ENDLESSSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ENDLESSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0xDE23460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Rewards { static constexpr ::std::uintptr_t rva = 0xDE23470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rewards"; using Fn = Fn_set_Rewards; };
    ::System::Void set_Rewards(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewEnd { static constexpr ::std::uintptr_t rva = 0xDE23480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewEnd"; using Fn = Fn_get_IsNewEnd; };
    ::System::Boolean get_IsNewEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISNEWEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISNEWEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrueEnding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrueEnding { static constexpr ::std::uintptr_t rva = 0xDE234E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrueEnding"; using Fn = Fn_get_IsTrueEnding; };
    ::System::Boolean get_IsTrueEnding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISTRUEENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ISTRUEENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndingName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingName { static constexpr ::std::uintptr_t rva = 0xDE23540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingName"; using Fn = Fn_get_EndingName; };
    ::RPG::Client::TextID get_EndingName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ENDINGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_ENDINGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0xDE235B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressAdded = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressAdded { static constexpr ::std::uintptr_t rva = 0xDE23320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressAdded"; using Fn = Fn_get_ProgressAdded; };
    ::System::UInt32 get_ProgressAdded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_PROGRESSADDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_PROGRESSADDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScriptID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptID { static constexpr ::std::uintptr_t rva = 0xDE23610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptID"; using Fn = Fn_get_ScriptID; };
    ::System::UInt32 get_ScriptID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_SCRIPTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_SCRIPTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScriptID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScriptID { static constexpr ::std::uintptr_t rva = 0xDE23620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScriptID"; using Fn = Fn_set_ScriptID; };
    ::System::Void set_ScriptID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_SCRIPTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_SCRIPTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogoPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogoPath { static constexpr ::std::uintptr_t rva = 0xDE23630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogoPath"; using Fn = Fn_get_LogoPath; };
    ::System::String* get_LogoPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_LOGOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_GET_LOGOPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogoPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LogoPath { static constexpr ::std::uintptr_t rva = 0xDE23640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogoPath"; using Fn = Fn_set_LogoPath; };
    ::System::Void set_LogoPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_LOGOPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKGAMERESULTINFO_SET_LOGOPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkGameResultInfo) == 0x40, "ClockParkGameResultInfo size mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_RowFinishInfo) == 0x10, "ClockParkGameResultInfo.m_RowFinishInfo offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_Rewards_k_u_BackingField) == 0x18, "ClockParkGameResultInfo.m_Rewards_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_Row) == 0x20, "ClockParkGameResultInfo.m_Row offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_LogoPath_k_u_BackingField) == 0x28, "ClockParkGameResultInfo.m_LogoPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_OriginProgress_k_u_BackingField) == 0x30, "ClockParkGameResultInfo.m_OriginProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_ScriptID_k_u_BackingField) == 0x34, "ClockParkGameResultInfo.m_ScriptID_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_IsNewHighestEndlessScore_k_u_BackingField) == 0x38, "ClockParkGameResultInfo.m_IsNewHighestEndlessScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_IsFailed_k_u_BackingField) == 0x39, "ClockParkGameResultInfo.m_IsFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_IsManualQuit_k_u_BackingField) == 0x3A, "ClockParkGameResultInfo.m_IsManualQuit_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkGameResultInfo, m_IsFailInCheck_k_u_BackingField) == 0x3B, "ClockParkGameResultInfo.m_IsFailInCheck_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
