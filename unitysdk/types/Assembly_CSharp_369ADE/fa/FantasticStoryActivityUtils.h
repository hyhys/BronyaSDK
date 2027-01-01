#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETFINALQUESTDATA_OFFSET UNITYSDK_OFFSET(0xE1CF1C0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_TRYTRANSFERTOBATTLENPC_OFFSET UNITYSDK_OFFSET(0xE1D1BE0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xE1D1D20)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_TRYGETTRIALAVATARSBYPARAGRAPHID_OFFSET UNITYSDK_OFFSET(0xE1CD150)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_ISINFANTASTICSTORYACTIVITYBATTLE_OFFSET UNITYSDK_OFFSET(0xE1D1F50)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETBATTLESCORERANKTEXTID_OFFSET UNITYSDK_OFFSET(0xE1D21C0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETBUFFICONREDDOTSUBKEY_OFFSET UNITYSDK_OFFSET(0xE1D2440)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryActivityUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetFinalQuestData = 0xE1CF1C0u;
    static constexpr ::std::uintptr_t kRva_TryTransferToBattleNPC = 0xE1D1BE0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockMissionList = 0xE1D1D20u;
    static constexpr ::std::uintptr_t kRva_TryGetTrialAvatarsByParagraphID = 0xE1CD150u;
    static constexpr ::std::uintptr_t kRva_IsInFantasticStoryActivityBattle = 0xE1D1F50u;
    static constexpr ::std::uintptr_t kRva_GetBattleScoreRankTextID = 0xE1D21C0u;
    static constexpr ::std::uintptr_t kRva_GetBuffIconRedDotSubKey = 0xE1D2440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryActivityUtils_TypeDefinitionIndex = 66601u;
#pragma pack(push, 1)
class FantasticStoryActivityUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetFinalQuestData = ::RPG::Client::QuestData* (*)(const ::MethodInfo*);
    struct Hook_GetFinalQuestData { static constexpr ::std::uintptr_t rva = 0xE1CF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalQuestData"; using Fn = Fn_GetFinalQuestData; };
    static ::RPG::Client::QuestData* GetFinalQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETFINALQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETFINALQUESTDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryTransferToBattleNPC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryTransferToBattleNPC { static constexpr ::std::uintptr_t rva = 0xE1D1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTransferToBattleNPC"; using Fn = Fn_TryTransferToBattleNPC; };
    static ::System::Void TryTransferToBattleNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_TRYTRANSFERTOBATTLENPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_TRYTRANSFERTOBATTLENPC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetUnlockMissionList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetUnlockMissionList { static constexpr ::std::uintptr_t rva = 0xE1D1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockMissionList"; using Fn = Fn_GetUnlockMissionList; };
    static ::Il2CppList<::System::UInt32>* GetUnlockMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETUNLOCKMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETUNLOCKMISSIONLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetTrialAvatarsByParagraphID = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetTrialAvatarsByParagraphID { static constexpr ::std::uintptr_t rva = 0xE1CD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTrialAvatarsByParagraphID"; using Fn = Fn_TryGetTrialAvatarsByParagraphID; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* TryGetTrialAvatarsByParagraphID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_TRYGETTRIALAVATARSBYPARAGRAPHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_TRYGETTRIALAVATARSBYPARAGRAPHID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInFantasticStoryActivityBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFantasticStoryActivityBattle { static constexpr ::std::uintptr_t rva = 0xE1D1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFantasticStoryActivityBattle"; using Fn = Fn_IsInFantasticStoryActivityBattle; };
    static ::System::Boolean IsInFantasticStoryActivityBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_ISINFANTASTICSTORYACTIVITYBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_ISINFANTASTICSTORYACTIVITYBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBattleScoreRankTextID = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleScoreRankTextID { static constexpr ::std::uintptr_t rva = 0xE1D21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleScoreRankTextID"; using Fn = Fn_GetBattleScoreRankTextID; };
    static ::RPG::Client::TextID GetBattleScoreRankTextID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETBATTLESCORERANKTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETBATTLESCORERANKTEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBuffIconRedDotSubKey = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBuffIconRedDotSubKey { static constexpr ::std::uintptr_t rva = 0xE1D2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffIconRedDotSubKey"; using Fn = Fn_GetBuffIconRedDotSubKey; };
    static ::System::UInt32 GetBuffIconRedDotSubKey(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETBUFFICONREDDOTSUBKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYUTILS_GETBUFFICONREDDOTSUBKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryActivityUtils) == 0x10, "FantasticStoryActivityUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
