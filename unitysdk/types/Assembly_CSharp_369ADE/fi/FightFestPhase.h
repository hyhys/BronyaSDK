#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE302E50)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETSCORE_OFFSET UNITYSDK_OFFSET(0xE30B970)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE30BA30)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARICON_OFFSET UNITYSDK_OFFSET(0xE30BAF0)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARMINIICON_OFFSET UNITYSDK_OFFSET(0xE30BC10)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARNAME_OFFSET UNITYSDK_OFFSET(0xE30BD30)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_QUALIFYTIP_OFFSET UNITYSDK_OFFSET(0xE30BE90)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_ISPHASEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE304C40)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE303400)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETYPE_OFFSET UNITYSDK_OFFSET(0xE304630)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xE30AC90)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE303040)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_BOARDTITLE_OFFSET UNITYSDK_OFFSET(0xE30C0C0)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETITLE_OFFSET UNITYSDK_OFFSET(0xE30C130)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETTIPS_OFFSET UNITYSDK_OFFSET(0xE30C1A0)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_ICONPATH1_OFFSET UNITYSDK_OFFSET(0xE30C210)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_MINIICONPATH1_OFFSET UNITYSDK_OFFSET(0xE30C260)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_ICONPATH2_OFFSET UNITYSDK_OFFSET(0xE30C2B0)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETUTORIALPARAMS_OFFSET UNITYSDK_OFFSET(0xE303250)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_BOARDTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xE30C300)
#define RPG_CLIENT_FIGHTFESTPHASE_GET_LUKAANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xE30C350)

namespace RPG::Client {
namespace offsets {
struct FightFestPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_ScorePhaseExtraData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE302E50u;
    static constexpr ::std::uintptr_t kRva_get_TargetScore = 0xE30B970u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE30BA30u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarIcon = 0xE30BAF0u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarMiniIcon = 0xE30BC10u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarName = 0xE30BD30u;
    static constexpr ::std::uintptr_t kRva_get_QualifyTip = 0xE30BE90u;
    static constexpr ::std::uintptr_t kRva_get_IsPhaseUnlock = 0xE304C40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE303400u;
    static constexpr ::std::uintptr_t kRva_get_PhaseType = 0xE304630u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xE30AC90u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xE303040u;
    static constexpr ::std::uintptr_t kRva_get_BoardTitle = 0xE30C0C0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseTitle = 0xE30C130u;
    static constexpr ::std::uintptr_t kRva_get_TargetTips = 0xE30C1A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath1 = 0xE30C210u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath1 = 0xE30C260u;
    static constexpr ::std::uintptr_t kRva_get_IconPath2 = 0xE30C2B0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseTutorialParams = 0xE303250u;
    static constexpr ::std::uintptr_t kRva_get_BoardTexturePath = 0xE30C300u;
    static constexpr ::std::uintptr_t kRva_get_LukaAnimTrigger = 0xE30C350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPhase_TypeDefinitionIndex = 66812u;
#pragma pack(push, 1)
class FightFestPhase : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestPhaseRow* m_Row; // 0x10
    ::RPG::Client::FightFestScorePhaseExtraData* ScorePhaseExtraData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestPhaseRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE302E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestPhaseRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestPhaseRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetScore { static constexpr ::std::uintptr_t rva = 0xE30B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetScore"; using Fn = Fn_get_TargetScore; };
    ::System::UInt32 get_TargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE30BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarIcon { static constexpr ::std::uintptr_t rva = 0xE30BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarIcon"; using Fn = Fn_get_TargetAvatarIcon; };
    ::System::String* get_TargetAvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarMiniIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarMiniIcon { static constexpr ::std::uintptr_t rva = 0xE30BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarMiniIcon"; using Fn = Fn_get_TargetAvatarMiniIcon; };
    ::System::String* get_TargetAvatarMiniIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARMINIICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARMINIICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarName { static constexpr ::std::uintptr_t rva = 0xE30BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarName"; using Fn = Fn_get_TargetAvatarName; };
    ::RPG::Client::TextID get_TargetAvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETAVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QualifyTip = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QualifyTip { static constexpr ::std::uintptr_t rva = 0xE30BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QualifyTip"; using Fn = Fn_get_QualifyTip; };
    ::RPG::Client::TextID get_QualifyTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_QUALIFYTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_QUALIFYTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPhaseUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPhaseUnlock { static constexpr ::std::uintptr_t rva = 0xE304C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPhaseUnlock"; using Fn = Fn_get_IsPhaseUnlock; };
    ::System::Boolean get_IsPhaseUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_ISPHASEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_ISPHASEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE303400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseType = ::RPG::GameCore::FightFestPhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseType { static constexpr ::std::uintptr_t rva = 0xE304630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseType"; using Fn = Fn_get_PhaseType; };
    ::RPG::GameCore::FightFestPhaseType get_PhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FightFestPhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xE30AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xE303040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardTitle { static constexpr ::std::uintptr_t rva = 0xE30C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardTitle"; using Fn = Fn_get_BoardTitle; };
    ::RPG::Client::TextID get_BoardTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_BOARDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_BOARDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseTitle { static constexpr ::std::uintptr_t rva = 0xE30C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseTitle"; using Fn = Fn_get_PhaseTitle; };
    ::RPG::Client::TextID get_PhaseTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTips { static constexpr ::std::uintptr_t rva = 0xE30C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTips"; using Fn = Fn_get_TargetTips; };
    ::RPG::Client::TextID get_TargetTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_TARGETTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath1 { static constexpr ::std::uintptr_t rva = 0xE30C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath1"; using Fn = Fn_get_IconPath1; };
    ::System::String* get_IconPath1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_ICONPATH1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_ICONPATH1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath1 { static constexpr ::std::uintptr_t rva = 0xE30C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath1"; using Fn = Fn_get_MiniIconPath1; };
    ::System::String* get_MiniIconPath1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_MINIICONPATH1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_MINIICONPATH1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath2 { static constexpr ::std::uintptr_t rva = 0xE30C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath2"; using Fn = Fn_get_IconPath2; };
    ::System::String* get_IconPath2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_ICONPATH2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_ICONPATH2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseTutorialParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseTutorialParams { static constexpr ::std::uintptr_t rva = 0xE303250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseTutorialParams"; using Fn = Fn_get_PhaseTutorialParams; };
    ::Il2CppArray<::System::UInt32>* get_PhaseTutorialParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETUTORIALPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_PHASETUTORIALPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardTexturePath { static constexpr ::std::uintptr_t rva = 0xE30C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardTexturePath"; using Fn = Fn_get_BoardTexturePath; };
    ::System::String* get_BoardTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_BOARDTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_BOARDTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LukaAnimTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LukaAnimTrigger { static constexpr ::std::uintptr_t rva = 0xE30C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LukaAnimTrigger"; using Fn = Fn_get_LukaAnimTrigger; };
    ::System::String* get_LukaAnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPHASE_GET_LUKAANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPHASE_GET_LUKAANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPhase) == 0x20, "FightFestPhase size mismatch");
static_assert(offsetof(FightFestPhase, m_Row) == 0x10, "FightFestPhase.m_Row offset mismatch");
static_assert(offsetof(FightFestPhase, ScorePhaseExtraData) == 0x18, "FightFestPhase.ScorePhaseExtraData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
