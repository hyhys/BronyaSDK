#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC51790)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_PEAKID_OFFSET UNITYSDK_OFFSET(0xDC51590)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_PEAKID_OFFSET UNITYSDK_OFFSET(0xDC515A0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_CHALLENGEPEAKNORMAL_OFFSET UNITYSDK_OFFSET(0xDC515B0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_CHALLENGEPEAKNORMAL_OFFSET UNITYSDK_OFFSET(0xDC515C0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_CHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xDC515D0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_CHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xDC515E0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISHARDBOSS_OFFSET UNITYSDK_OFFSET(0xDC515F0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISHARDBOSS_OFFSET UNITYSDK_OFFSET(0xDC51600)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_TURNLEFT_OFFSET UNITYSDK_OFFSET(0xDC51610)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_TURNLEFT_OFFSET UNITYSDK_OFFSET(0xDC51620)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_USEDTURN_OFFSET UNITYSDK_OFFSET(0xDC51630)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_USEDTURN_OFFSET UNITYSDK_OFFSET(0xDC51640)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_COUNTOFREWARDS_OFFSET UNITYSDK_OFFSET(0xDC51650)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDC516A0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDC516B0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISUNLOCKEASYBOSS_OFFSET UNITYSDK_OFFSET(0xDC516C0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISUNLOCKEASYBOSS_OFFSET UNITYSDK_OFFSET(0xDC516D0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xDC516E0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xDC516F0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISWAITCONFIRM_OFFSET UNITYSDK_OFFSET(0xDC51700)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISWAITCONFIRM_OFFSET UNITYSDK_OFFSET(0xDC51710)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISCOLORMEDALTARGETHASFINISHED_OFFSET UNITYSDK_OFFSET(0xDC51720)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISCOLORMEDALTARGETHASFINISHED_OFFSET UNITYSDK_OFFSET(0xDC51730)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISBOSSTARGETBETTER_OFFSET UNITYSDK_OFFSET(0xDC51740)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISBOSSTARGETBETTER_OFFSET UNITYSDK_OFFSET(0xDC51750)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_FINISHEDTARGETLIST_OFFSET UNITYSDK_OFFSET(0xDC51760)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_SETTLECONFIRMATION_OFFSET UNITYSDK_OFFSET(0xDC51770)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_SETTLECONFIRMATION_OFFSET UNITYSDK_OFFSET(0xDC51780)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_CREATE_OFFSET UNITYSDK_OFFSET(0xDC4AB80)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_INITFORBOSS_OFFSET UNITYSDK_OFFSET(0xDC433E0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_INITFORMONSTER_OFFSET UNITYSDK_OFFSET(0xDC43440)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GETREWARDITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xDC51CD0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GETSETTLERANK_OFFSET UNITYSDK_OFFSET(0xDC51DA0)
#define RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GENERATEREWARDLIST_OFFSET UNITYSDK_OFFSET(0xDC517F0)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakSettlement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65811u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SettleConfirmation_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengePeakNormal_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedTargetList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengePeakBoss_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RewardItemList = 0x30u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsBossTargetBetter_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsWaitConfirm_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_IsFirstPass_k_u_BackingField = 0x3Bu;
    static constexpr ::std::size_t kField_m_UsedTurn_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TurnLeft_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PeakID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsUnlockEasyBoss_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsHardBoss_k_u_BackingField = 0x49u;
    static constexpr ::std::size_t kField_m_IsColorMedalTargetHasFinished_k_u_BackingField = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC51790u;
    static constexpr ::std::uintptr_t kRva_get_PeakID = 0xDC51590u;
    static constexpr ::std::uintptr_t kRva_set_PeakID = 0xDC515A0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakNormal = 0xDC515B0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengePeakNormal = 0xDC515C0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakBoss = 0xDC515D0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengePeakBoss = 0xDC515E0u;
    static constexpr ::std::uintptr_t kRva_get_IsHardBoss = 0xDC515F0u;
    static constexpr ::std::uintptr_t kRva_set_IsHardBoss = 0xDC51600u;
    static constexpr ::std::uintptr_t kRva_get_TurnLeft = 0xDC51610u;
    static constexpr ::std::uintptr_t kRva_set_TurnLeft = 0xDC51620u;
    static constexpr ::std::uintptr_t kRva_get_UsedTurn = 0xDC51630u;
    static constexpr ::std::uintptr_t kRva_set_UsedTurn = 0xDC51640u;
    static constexpr ::std::uintptr_t kRva_get_CountOfRewards = 0xDC51650u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xDC516A0u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xDC516B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockEasyBoss = 0xDC516C0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlockEasyBoss = 0xDC516D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPass = 0xDC516E0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstPass = 0xDC516F0u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitConfirm = 0xDC51700u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitConfirm = 0xDC51710u;
    static constexpr ::std::uintptr_t kRva_get_IsColorMedalTargetHasFinished = 0xDC51720u;
    static constexpr ::std::uintptr_t kRva_set_IsColorMedalTargetHasFinished = 0xDC51730u;
    static constexpr ::std::uintptr_t kRva_get_IsBossTargetBetter = 0xDC51740u;
    static constexpr ::std::uintptr_t kRva_set_IsBossTargetBetter = 0xDC51750u;
    static constexpr ::std::uintptr_t kRva_get_FinishedTargetList = 0xDC51760u;
    static constexpr ::std::uintptr_t kRva_get_SettleConfirmation = 0xDC51770u;
    static constexpr ::std::uintptr_t kRva_set_SettleConfirmation = 0xDC51780u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC4AB80u;
    static constexpr ::std::uintptr_t kRva_InitForBoss = 0xDC433E0u;
    static constexpr ::std::uintptr_t kRva_InitForMonster = 0xDC43440u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemByIndex = 0xDC51CD0u;
    static constexpr ::std::uintptr_t kRva_GetSettleRank = 0xDC51DA0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRewardList = 0xDC517F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakSettlement_TypeDefinitionIndex = 65811u;
#pragma pack(push, 1)
class ChallengePeakSettlement : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass62_0 = ::RPG::Client::ChallengePeakSettlement__u_u_c_u_DisplayClass62_0;
    ::RPG::Client::ChallengeSettleConfirmation* m_SettleConfirmation_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengePeak* m_ChallengePeakNormal_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_FinishedTargetList_k_u_BackingField; // 0x20
    ::RPG::Client::ChallengePeakBoss* m_ChallengePeakBoss_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItemList; // 0x30
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x38
    ::System::Boolean m_IsBossTargetBetter_k_u_BackingField; // 0x39
    ::System::Boolean m_IsWaitConfirm_k_u_BackingField; // 0x3A
    ::System::Boolean m_IsFirstPass_k_u_BackingField; // 0x3B
    ::System::UInt32 m_UsedTurn_k_u_BackingField; // 0x3C
    ::System::UInt32 m_TurnLeft_k_u_BackingField; // 0x40
    ::System::UInt32 m_PeakID_k_u_BackingField; // 0x44
    ::System::Boolean m_IsUnlockEasyBoss_k_u_BackingField; // 0x48
    ::System::Boolean m_IsHardBoss_k_u_BackingField; // 0x49
    ::System::Boolean m_IsColorMedalTargetHasFinished_k_u_BackingField; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC51790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PeakID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakID { static constexpr ::std::uintptr_t rva = 0xDC51590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakID"; using Fn = Fn_get_PeakID; };
    ::System::UInt32 get_PeakID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_PEAKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_PEAKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PeakID { static constexpr ::std::uintptr_t rva = 0xDC515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakID"; using Fn = Fn_set_PeakID; };
    ::System::Void set_PeakID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_PEAKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_PEAKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengePeakNormal = ::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakNormal { static constexpr ::std::uintptr_t rva = 0xDC515B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakNormal"; using Fn = Fn_get_ChallengePeakNormal; };
    ::RPG::Client::ChallengePeak* get_ChallengePeakNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_CHALLENGEPEAKNORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_CHALLENGEPEAKNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengePeakNormal = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_set_ChallengePeakNormal { static constexpr ::std::uintptr_t rva = 0xDC515C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengePeakNormal"; using Fn = Fn_set_ChallengePeakNormal; };
    ::System::Void set_ChallengePeakNormal(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_CHALLENGEPEAKNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_CHALLENGEPEAKNORMAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengePeakBoss = ::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xDC515D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakBoss"; using Fn = Fn_get_ChallengePeakBoss; };
    ::RPG::Client::ChallengePeakBoss* get_ChallengePeakBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_CHALLENGEPEAKBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_CHALLENGEPEAKBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengePeakBoss = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*);
    struct Hook_set_ChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xDC515E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengePeakBoss"; using Fn = Fn_set_ChallengePeakBoss; };
    ::System::Void set_ChallengePeakBoss(::RPG::Client::ChallengePeakBoss* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_CHALLENGEPEAKBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_CHALLENGEPEAKBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHardBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardBoss { static constexpr ::std::uintptr_t rva = 0xDC515F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardBoss"; using Fn = Fn_get_IsHardBoss; };
    ::System::Boolean get_IsHardBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISHARDBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISHARDBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHardBoss = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHardBoss { static constexpr ::std::uintptr_t rva = 0xDC51600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHardBoss"; using Fn = Fn_set_IsHardBoss; };
    ::System::Void set_IsHardBoss(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISHARDBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISHARDBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnLeft = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnLeft { static constexpr ::std::uintptr_t rva = 0xDC51610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnLeft"; using Fn = Fn_get_TurnLeft; };
    ::System::UInt32 get_TurnLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_TURNLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_TURNLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnLeft = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TurnLeft { static constexpr ::std::uintptr_t rva = 0xDC51620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnLeft"; using Fn = Fn_set_TurnLeft; };
    ::System::Void set_TurnLeft(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_TURNLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_TURNLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsedTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedTurn { static constexpr ::std::uintptr_t rva = 0xDC51630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedTurn"; using Fn = Fn_get_UsedTurn; };
    ::System::UInt32 get_UsedTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_USEDTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_USEDTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsedTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UsedTurn { static constexpr ::std::uintptr_t rva = 0xDC51640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsedTurn"; using Fn = Fn_set_UsedTurn; };
    ::System::Void set_UsedTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_USEDTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_USEDTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountOfRewards = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfRewards { static constexpr ::std::uintptr_t rva = 0xDC51650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfRewards"; using Fn = Fn_get_CountOfRewards; };
    ::System::Int32 get_CountOfRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_COUNTOFREWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_COUNTOFREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xDC516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xDC516B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlockEasyBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockEasyBoss { static constexpr ::std::uintptr_t rva = 0xDC516C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockEasyBoss"; using Fn = Fn_get_IsUnlockEasyBoss; };
    ::System::Boolean get_IsUnlockEasyBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISUNLOCKEASYBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISUNLOCKEASYBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlockEasyBoss = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlockEasyBoss { static constexpr ::std::uintptr_t rva = 0xDC516D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlockEasyBoss"; using Fn = Fn_set_IsUnlockEasyBoss; };
    ::System::Void set_IsUnlockEasyBoss(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISUNLOCKEASYBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISUNLOCKEASYBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xDC516E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPass"; using Fn = Fn_get_IsFirstPass; };
    ::System::Boolean get_IsFirstPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISFIRSTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISFIRSTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xDC516F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstPass"; using Fn = Fn_set_IsFirstPass; };
    ::System::Void set_IsFirstPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISFIRSTPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISFIRSTPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitConfirm { static constexpr ::std::uintptr_t rva = 0xDC51700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitConfirm"; using Fn = Fn_get_IsWaitConfirm; };
    ::System::Boolean get_IsWaitConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISWAITCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISWAITCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitConfirm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitConfirm { static constexpr ::std::uintptr_t rva = 0xDC51710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitConfirm"; using Fn = Fn_set_IsWaitConfirm; };
    ::System::Void set_IsWaitConfirm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISWAITCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISWAITCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsColorMedalTargetHasFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsColorMedalTargetHasFinished { static constexpr ::std::uintptr_t rva = 0xDC51720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsColorMedalTargetHasFinished"; using Fn = Fn_get_IsColorMedalTargetHasFinished; };
    ::System::Boolean get_IsColorMedalTargetHasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISCOLORMEDALTARGETHASFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISCOLORMEDALTARGETHASFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsColorMedalTargetHasFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsColorMedalTargetHasFinished { static constexpr ::std::uintptr_t rva = 0xDC51730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsColorMedalTargetHasFinished"; using Fn = Fn_set_IsColorMedalTargetHasFinished; };
    ::System::Void set_IsColorMedalTargetHasFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISCOLORMEDALTARGETHASFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISCOLORMEDALTARGETHASFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBossTargetBetter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBossTargetBetter { static constexpr ::std::uintptr_t rva = 0xDC51740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBossTargetBetter"; using Fn = Fn_get_IsBossTargetBetter; };
    ::System::Boolean get_IsBossTargetBetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISBOSSTARGETBETTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_ISBOSSTARGETBETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBossTargetBetter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBossTargetBetter { static constexpr ::std::uintptr_t rva = 0xDC51750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBossTargetBetter"; using Fn = Fn_set_IsBossTargetBetter; };
    ::System::Void set_IsBossTargetBetter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISBOSSTARGETBETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_ISBOSSTARGETBETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedTargetList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedTargetList { static constexpr ::std::uintptr_t rva = 0xDC51760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedTargetList"; using Fn = Fn_get_FinishedTargetList; };
    ::Il2CppList<::System::UInt32>* get_FinishedTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_FINISHEDTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_FINISHEDTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettleConfirmation = ::RPG::Client::ChallengeSettleConfirmation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleConfirmation { static constexpr ::std::uintptr_t rva = 0xDC51770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleConfirmation"; using Fn = Fn_get_SettleConfirmation; };
    ::RPG::Client::ChallengeSettleConfirmation* get_SettleConfirmation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_SETTLECONFIRMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeSettleConfirmation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GET_SETTLECONFIRMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleConfirmation = ::System::Void (*)(void*, ::RPG::Client::ChallengeSettleConfirmation*, const ::MethodInfo*);
    struct Hook_set_SettleConfirmation { static constexpr ::std::uintptr_t rva = 0xDC51780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleConfirmation"; using Fn = Fn_set_SettleConfirmation; };
    ::System::Void set_SettleConfirmation(::RPG::Client::ChallengeSettleConfirmation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_SETTLECONFIRMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeSettleConfirmation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_SET_SETTLECONFIRMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakSettlement* (*)(::AFALNHPPKAD*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC4AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakSettlement* Create(::AFALNHPPKAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakSettlement* (*)(::AFALNHPPKAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitForBoss = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*);
    struct Hook_InitForBoss { static constexpr ::std::uintptr_t rva = 0xDC433E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitForBoss"; using Fn = Fn_InitForBoss; };
    ::System::Void InitForBoss(::RPG::Client::ChallengePeakBoss* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_INITFORBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_INITFORBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitForMonster = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_InitForMonster { static constexpr ::std::uintptr_t rva = 0xDC43440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitForMonster"; using Fn = Fn_InitForMonster; };
    ::System::Void InitForMonster(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_INITFORMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_INITFORMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardItemByIndex = ::RPG::Client::ItemDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRewardItemByIndex { static constexpr ::std::uintptr_t rva = 0xDC51CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemByIndex"; using Fn = Fn_GetRewardItemByIndex; };
    ::RPG::Client::ItemDisplayData* GetRewardItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GETREWARDITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GETREWARDITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSettleRank = ::RPG::Client::ChallengePeakRank (*)(void*, const ::MethodInfo*);
    struct Hook_GetSettleRank { static constexpr ::std::uintptr_t rva = 0xDC51DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettleRank"; using Fn = Fn_GetSettleRank; };
    ::RPG::Client::ChallengePeakRank GetSettleRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GETSETTLERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GETSETTLERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateRewardList = ::System::Void (*)(void*, ::AFALNHPPKAD*, const ::MethodInfo*);
    struct Hook_m_GenerateRewardList { static constexpr ::std::uintptr_t rva = 0xDC517F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRewardList"; using Fn = Fn_m_GenerateRewardList; };
    ::System::Void m_GenerateRewardList(::AFALNHPPKAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GENERATEREWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFALNHPPKAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKSETTLEMENT_GENERATEREWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakSettlement) == 0x50, "ChallengePeakSettlement size mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_SettleConfirmation_k_u_BackingField) == 0x10, "ChallengePeakSettlement.m_SettleConfirmation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_ChallengePeakNormal_k_u_BackingField) == 0x18, "ChallengePeakSettlement.m_ChallengePeakNormal_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_FinishedTargetList_k_u_BackingField) == 0x20, "ChallengePeakSettlement.m_FinishedTargetList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_ChallengePeakBoss_k_u_BackingField) == 0x28, "ChallengePeakSettlement.m_ChallengePeakBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_RewardItemList) == 0x30, "ChallengePeakSettlement.m_RewardItemList offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsWin_k_u_BackingField) == 0x38, "ChallengePeakSettlement.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsBossTargetBetter_k_u_BackingField) == 0x39, "ChallengePeakSettlement.m_IsBossTargetBetter_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsWaitConfirm_k_u_BackingField) == 0x3A, "ChallengePeakSettlement.m_IsWaitConfirm_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsFirstPass_k_u_BackingField) == 0x3B, "ChallengePeakSettlement.m_IsFirstPass_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_UsedTurn_k_u_BackingField) == 0x3C, "ChallengePeakSettlement.m_UsedTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_TurnLeft_k_u_BackingField) == 0x40, "ChallengePeakSettlement.m_TurnLeft_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_PeakID_k_u_BackingField) == 0x44, "ChallengePeakSettlement.m_PeakID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsUnlockEasyBoss_k_u_BackingField) == 0x48, "ChallengePeakSettlement.m_IsUnlockEasyBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsHardBoss_k_u_BackingField) == 0x49, "ChallengePeakSettlement.m_IsHardBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakSettlement, m_IsColorMedalTargetHasFinished_k_u_BackingField) == 0x4A, "ChallengePeakSettlement.m_IsColorMedalTargetHasFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
