#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyGameType.h"

#define RPG_CLIENT_MONOPOLYGAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC9AE90)
#define RPG_CLIENT_MONOPOLYGAMEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEC974F0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_INITGAMES_OFFSET UNITYSDK_OFFSET(0xEC97550)
#define RPG_CLIENT_MONOPOLYGAMEINFO_INITMONOPOLYGAMERESOURCES_OFFSET UNITYSDK_OFFSET(0xEC978C0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC97B90)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEC97DB0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_MODIFY_OFFSET UNITYSDK_OFFSET(0xEC98B30)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SYNCCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xEC98C10)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SYNCRATIO_OFFSET UNITYSDK_OFFSET(0xEC98900)
#define RPG_CLIENT_MONOPOLYGAMEINFO_ONGUESSCHOSEN_OFFSET UNITYSDK_OFFSET(0xEC98C80)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SETGUESSFINISHED_OFFSET UNITYSDK_OFFSET(0xEC98E90)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZCHOSEN_OFFSET UNITYSDK_OFFSET(0xEC99280)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZDURATION_OFFSET UNITYSDK_OFFSET(0xEC99680)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZFINISHED_OFFSET UNITYSDK_OFFSET(0xEC99850)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GETGUESSDATA_OFFSET UNITYSDK_OFFSET(0xEC99EB0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GETQUIZDATA_OFFSET UNITYSDK_OFFSET(0xEC993C0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_HASFINISHEDQUIZ_OFFSET UNITYSDK_OFFSET(0xEC99F80)
#define RPG_CLIENT_MONOPOLYGAMEINFO_TRYSHOWQUIZFINISHEDUI_OFFSET UNITYSDK_OFFSET(0xEC99FE0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMEDATA_OFFSET UNITYSDK_OFFSET(0xEC9A1B0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMEDATA_OFFSET_2 UNITYSDK_OFFSET(0xEC96120)
#define RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMERESOURCEDATA_OFFSET UNITYSDK_OFFSET(0xEC9A260)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GETACTIVATEGAMEDATA_OFFSET UNITYSDK_OFFSET(0xEC9A310)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SETCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xEC98960)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SYNCGAMEINFO_OFFSET UNITYSDK_OFFSET(0xEC98450)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SAFECREATEGUESSDATA_OFFSET UNITYSDK_OFFSET(0xEC9A360)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SAFECREATEQUIZDATA_OFFSET UNITYSDK_OFFSET(0xEC9A460)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_GAMEDICT_OFFSET UNITYSDK_OFFSET(0xEC9AB70)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_GAMEDICT_OFFSET UNITYSDK_OFFSET(0xEC9AB80)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_RESOURCEDICT_OFFSET UNITYSDK_OFFSET(0xEC9AB90)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_RESOURCEDICT_OFFSET UNITYSDK_OFFSET(0xEC9ABA0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xEC9ABB0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIO_OFFSET UNITYSDK_OFFSET(0xEC9ABC0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9ABD0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIOUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9ABE0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xEC9ABF0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOEXTRALIMIT_OFFSET UNITYSDK_OFFSET(0xEC9AC50)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIOEXTRALIMIT_OFFSET UNITYSDK_OFFSET(0xEC9AC60)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_ACTIVATEGAMETYPE_OFFSET UNITYSDK_OFFSET(0xEC9AC70)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_ACTIVATEGAMETYPE_OFFSET UNITYSDK_OFFSET(0xEC9AC80)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURRENTGUESSID_OFFSET UNITYSDK_OFFSET(0xEC9AC90)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_CURRENTGUESSID_OFFSET UNITYSDK_OFFSET(0xEC9ACA0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_GUESSDATAS_OFFSET UNITYSDK_OFFSET(0xEC9ACB0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_GUESSDATAS_OFFSET UNITYSDK_OFFSET(0xEC9ACC0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURGUESSDATA_OFFSET UNITYSDK_OFFSET(0xEC98DC0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_DOINGQUIZIDS_OFFSET UNITYSDK_OFFSET(0xEC9ACD0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_DOINGQUIZIDS_OFFSET UNITYSDK_OFFSET(0xEC9ACE0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURRENTQUIZID_OFFSET UNITYSDK_OFFSET(0xEC9ACF0)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_CURRENTQUIZID_OFFSET UNITYSDK_OFFSET(0xEC9AD00)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_QUIZDATAS_OFFSET UNITYSDK_OFFSET(0xEC9AD10)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_QUIZDATAS_OFFSET UNITYSDK_OFFSET(0xEC9AD20)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_QUIZDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xEC9AD30)
#define RPG_CLIENT_MONOPOLYGAMEINFO_GET_BINGODATA_OFFSET UNITYSDK_OFFSET(0xEC9AE70)
#define RPG_CLIENT_MONOPOLYGAMEINFO_SET_BINGODATA_OFFSET UNITYSDK_OFFSET(0xEC9AE80)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69398u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeIndex = 0x10u;
    static constexpr ::std::size_t kField_m_BingoData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CachedFinishedQuizs = 0x20u;
    static constexpr ::std::size_t kField_m_GuessDatas_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_QuizDatas_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GameDict_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DoingQuizIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ResourceDict_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentGuessID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentQuizID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_RatioUnlocked_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_RatioExtraLimit_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ActivateGameType_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC9AE90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC974F0u;
    static constexpr ::std::uintptr_t kRva_m_InitGames = 0xEC97550u;
    static constexpr ::std::uintptr_t kRva_m_InitMonopolyGameResources = 0xEC978C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC97B90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC97DB0u;
    static constexpr ::std::uintptr_t kRva_Modify = 0xEC98B30u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentGame = 0xEC98C10u;
    static constexpr ::std::uintptr_t kRva_SyncRatio = 0xEC98900u;
    static constexpr ::std::uintptr_t kRva_OnGuessChosen = 0xEC98C80u;
    static constexpr ::std::uintptr_t kRva_SetGuessFinished = 0xEC98E90u;
    static constexpr ::std::uintptr_t kRva_SetQuizChosen = 0xEC99280u;
    static constexpr ::std::uintptr_t kRva_SetQuizDuration = 0xEC99680u;
    static constexpr ::std::uintptr_t kRva_SetQuizFinished = 0xEC99850u;
    static constexpr ::std::uintptr_t kRva_GetGuessData = 0xEC99EB0u;
    static constexpr ::std::uintptr_t kRva_GetQuizData = 0xEC993C0u;
    static constexpr ::std::uintptr_t kRva_HasFinishedQuiz = 0xEC99F80u;
    static constexpr ::std::uintptr_t kRva_TryShowQuizFinishedUI = 0xEC99FE0u;
    static constexpr ::std::uintptr_t kRva_TryGetMonopolyGameData = 0xEC9A1B0u;
    static constexpr ::std::uintptr_t kRva_TryGetMonopolyGameData_2 = 0xEC96120u;
    static constexpr ::std::uintptr_t kRva_TryGetMonopolyGameResourceData = 0xEC9A260u;
    static constexpr ::std::uintptr_t kRva_GetActivateGameData = 0xEC9A310u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrentGame = 0xEC98960u;
    static constexpr ::std::uintptr_t kRva_m_SyncGameInfo = 0xEC98450u;
    static constexpr ::std::uintptr_t kRva_m_SafeCreateGuessData = 0xEC9A360u;
    static constexpr ::std::uintptr_t kRva_m_SafeCreateQuizData = 0xEC9A460u;
    static constexpr ::std::uintptr_t kRva_get_GameDict = 0xEC9AB70u;
    static constexpr ::std::uintptr_t kRva_set_GameDict = 0xEC9AB80u;
    static constexpr ::std::uintptr_t kRva_get_ResourceDict = 0xEC9AB90u;
    static constexpr ::std::uintptr_t kRva_set_ResourceDict = 0xEC9ABA0u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xEC9ABB0u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0xEC9ABC0u;
    static constexpr ::std::uintptr_t kRva_get_RatioUnlocked = 0xEC9ABD0u;
    static constexpr ::std::uintptr_t kRva_set_RatioUnlocked = 0xEC9ABE0u;
    static constexpr ::std::uintptr_t kRva_get_RatioMaxLimit = 0xEC9ABF0u;
    static constexpr ::std::uintptr_t kRva_get_RatioExtraLimit = 0xEC9AC50u;
    static constexpr ::std::uintptr_t kRva_set_RatioExtraLimit = 0xEC9AC60u;
    static constexpr ::std::uintptr_t kRva_get_ActivateGameType = 0xEC9AC70u;
    static constexpr ::std::uintptr_t kRva_set_ActivateGameType = 0xEC9AC80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGuessID = 0xEC9AC90u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGuessID = 0xEC9ACA0u;
    static constexpr ::std::uintptr_t kRva_get_GuessDatas = 0xEC9ACB0u;
    static constexpr ::std::uintptr_t kRva_set_GuessDatas = 0xEC9ACC0u;
    static constexpr ::std::uintptr_t kRva_get_CurGuessData = 0xEC98DC0u;
    static constexpr ::std::uintptr_t kRva_get_DoingQuizIDs = 0xEC9ACD0u;
    static constexpr ::std::uintptr_t kRva_set_DoingQuizIDs = 0xEC9ACE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentQuizID = 0xEC9ACF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentQuizID = 0xEC9AD00u;
    static constexpr ::std::uintptr_t kRva_get_QuizDatas = 0xEC9AD10u;
    static constexpr ::std::uintptr_t kRva_set_QuizDatas = 0xEC9AD20u;
    static constexpr ::std::uintptr_t kRva_get_QuizDisplayRow = 0xEC9AD30u;
    static constexpr ::std::uintptr_t kRva_get_BingoData = 0xEC9AE70u;
    static constexpr ::std::uintptr_t kRva_set_BingoData = 0xEC9AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameInfo_TypeDefinitionIndex = 69398u;
#pragma pack(push, 1)
class MonopolyGameInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::MonopolyGameType, ::System::UInt32>* m_TypeIndex; // 0x10
    ::RPG::Client::MonopolyGameBingoData* m_BingoData_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::MonopolyQuizSettleParam*>* m_CachedFinishedQuizs; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>* m_GuessDatas_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>* m_QuizDatas_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>* m_GameDict_k_u_BackingField; // 0x38
    ::Il2CppList<::System::UInt32>* m_DoingQuizIDs_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>* m_ResourceDict_k_u_BackingField; // 0x48
    ::System::UInt32 m_CurrentGuessID_k_u_BackingField; // 0x50
    ::System::UInt32 m_CurrentQuizID_k_u_BackingField; // 0x54
    ::System::Boolean m_RatioUnlocked_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 m_Ratio_k_u_BackingField; // 0x5C
    ::System::UInt32 m_RatioExtraLimit_k_u_BackingField; // 0x60
    ::RPG::GameCore::MonopolyGameType m_ActivateGameType_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC9AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC974F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGames = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGames { static constexpr ::std::uintptr_t rva = 0xEC97550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGames"; using Fn = Fn_m_InitGames; };
    ::System::Void m_InitGames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_INITGAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_INITGAMES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMonopolyGameResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMonopolyGameResources { static constexpr ::std::uintptr_t rva = 0xEC978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMonopolyGameResources"; using Fn = Fn_m_InitMonopolyGameResources; };
    ::System::Void m_InitMonopolyGameResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_INITMONOPOLYGAMERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_INITMONOPOLYGAMERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC97B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FOOFAIFPOOI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC97DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FOOFAIFPOOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOOFAIFPOOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Modify = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_Modify { static constexpr ::std::uintptr_t rva = 0xEC98B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Modify"; using Fn = Fn_Modify; };
    ::System::Void Modify(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_MODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_MODIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCurrentGame = ::System::Void (*)(void*, ::GLMGJFEEJHD*, const ::MethodInfo*);
    struct Hook_SyncCurrentGame { static constexpr ::std::uintptr_t rva = 0xEC98C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentGame"; using Fn = Fn_SyncCurrentGame; };
    ::System::Void SyncCurrentGame(::GLMGJFEEJHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SYNCCURRENTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLMGJFEEJHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SYNCCURRENTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRatio = ::System::Void (*)(void*, ::CCOHBABCHAI*, const ::MethodInfo*);
    struct Hook_SyncRatio { static constexpr ::std::uintptr_t rva = 0xEC98900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRatio"; using Fn = Fn_SyncRatio; };
    ::System::Void SyncRatio(::CCOHBABCHAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SYNCRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCOHBABCHAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SYNCRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGuessChosen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnGuessChosen { static constexpr ::std::uintptr_t rva = 0xEC98C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGuessChosen"; using Fn = Fn_OnGuessChosen; };
    ::System::Void OnGuessChosen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_ONGUESSCHOSEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_ONGUESSCHOSEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGuessFinished = ::System::Void (*)(void*, ::Il2CppList<::DCMHLOEGFBM*>*, const ::MethodInfo*);
    struct Hook_SetGuessFinished { static constexpr ::std::uintptr_t rva = 0xEC98E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuessFinished"; using Fn = Fn_SetGuessFinished; };
    ::System::Void SetGuessFinished(::Il2CppList<::DCMHLOEGFBM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SETGUESSFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DCMHLOEGFBM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SETGUESSFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetQuizChosen = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::NNDKLIBALLC*>*, const ::MethodInfo*);
    struct Hook_SetQuizChosen { static constexpr ::std::uintptr_t rva = 0xEC99280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQuizChosen"; using Fn = Fn_SetQuizChosen; };
    ::System::Void SetQuizChosen(::System::UInt32 a1, ::Il2CppList<::NNDKLIBALLC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZCHOSEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::NNDKLIBALLC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZCHOSEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetQuizDuration = ::System::Void (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*);
    struct Hook_SetQuizDuration { static constexpr ::std::uintptr_t rva = 0xEC99680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQuizDuration"; using Fn = Fn_SetQuizDuration; };
    ::System::Void SetQuizDuration(::JPEGNCJDBOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetQuizFinished = ::System::Void (*)(void*, ::JGKNADEDNHB*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_SetQuizFinished { static constexpr ::std::uintptr_t rva = 0xEC99850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQuizFinished"; using Fn = Fn_SetQuizFinished; };
    ::System::Void SetQuizFinished(::JGKNADEDNHB* a1, ::Il2CppList<::RPG::Client::ItemDisplayData*>* a2, ::Il2CppList<::RPG::Client::ItemDisplayData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGKNADEDNHB*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SETQUIZFINISHED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGuessData = ::RPG::Client::MonopolyGameGuessData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuessData { static constexpr ::std::uintptr_t rva = 0xEC99EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuessData"; using Fn = Fn_GetGuessData; };
    ::RPG::Client::MonopolyGameGuessData* GetGuessData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GETGUESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameGuessData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GETGUESSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuizData = ::RPG::Client::MonopolyGameQuizData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuizData { static constexpr ::std::uintptr_t rva = 0xEC993C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuizData"; using Fn = Fn_GetQuizData; };
    ::RPG::Client::MonopolyGameQuizData* GetQuizData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GETQUIZDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameQuizData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GETQUIZDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFinishedQuiz = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasFinishedQuiz { static constexpr ::std::uintptr_t rva = 0xEC99F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFinishedQuiz"; using Fn = Fn_HasFinishedQuiz; };
    ::System::Boolean HasFinishedQuiz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_HASFINISHEDQUIZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_HASFINISHEDQUIZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowQuizFinishedUI = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowQuizFinishedUI { static constexpr ::std::uintptr_t rva = 0xEC99FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowQuizFinishedUI"; using Fn = Fn_TryShowQuizFinishedUI; };
    ::RPG::Client::LuaUIController* TryShowQuizFinishedUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_TRYSHOWQUIZFINISHEDUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_TRYSHOWQUIZFINISHEDUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetMonopolyGameData = ::RPG::Client::MonopolyGameData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMonopolyGameData { static constexpr ::std::uintptr_t rva = 0xEC9A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonopolyGameData"; using Fn = Fn_TryGetMonopolyGameData; };
    ::RPG::Client::MonopolyGameData* TryGetMonopolyGameData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMonopolyGameData_2 = ::RPG::Client::MonopolyGameData* (*)(void*, ::RPG::GameCore::MonopolyGameType, const ::MethodInfo*);
    struct Hook_TryGetMonopolyGameData_2 { static constexpr ::std::uintptr_t rva = 0xEC96120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonopolyGameData"; using Fn = Fn_TryGetMonopolyGameData_2; };
    ::RPG::Client::MonopolyGameData* TryGetMonopolyGameData_2(::RPG::GameCore::MonopolyGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameData* (*)(void*, ::RPG::GameCore::MonopolyGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMEDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMonopolyGameResourceData = ::RPG::Client::MonopolyGameResourceData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMonopolyGameResourceData { static constexpr ::std::uintptr_t rva = 0xEC9A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonopolyGameResourceData"; using Fn = Fn_TryGetMonopolyGameResourceData; };
    ::RPG::Client::MonopolyGameResourceData* TryGetMonopolyGameResourceData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMERESOURCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameResourceData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_TRYGETMONOPOLYGAMERESOURCEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivateGameData = ::RPG::Client::MonopolyGameData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivateGameData { static constexpr ::std::uintptr_t rva = 0xEC9A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivateGameData"; using Fn = Fn_GetActivateGameData; };
    ::RPG::Client::MonopolyGameData* GetActivateGameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GETACTIVATEGAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GETACTIVATEGAMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCurrentGame = ::System::Void (*)(void*, ::GLMGJFEEJHD*, const ::MethodInfo*);
    struct Hook_m_SetCurrentGame { static constexpr ::std::uintptr_t rva = 0xEC98960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurrentGame"; using Fn = Fn_m_SetCurrentGame; };
    ::System::Void m_SetCurrentGame(::GLMGJFEEJHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SETCURRENTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLMGJFEEJHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SETCURRENTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGameInfo = ::System::Void (*)(void*, ::GLMGJFEEJHD*, const ::MethodInfo*);
    struct Hook_m_SyncGameInfo { static constexpr ::std::uintptr_t rva = 0xEC98450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGameInfo"; using Fn = Fn_m_SyncGameInfo; };
    ::System::Void m_SyncGameInfo(::GLMGJFEEJHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SYNCGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLMGJFEEJHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SYNCGAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeCreateGuessData = ::RPG::Client::MonopolyGameGuessData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeCreateGuessData { static constexpr ::std::uintptr_t rva = 0xEC9A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeCreateGuessData"; using Fn = Fn_m_SafeCreateGuessData; };
    ::RPG::Client::MonopolyGameGuessData* m_SafeCreateGuessData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SAFECREATEGUESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameGuessData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SAFECREATEGUESSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeCreateQuizData = ::RPG::Client::MonopolyGameQuizData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeCreateQuizData { static constexpr ::std::uintptr_t rva = 0xEC9A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeCreateQuizData"; using Fn = Fn_m_SafeCreateQuizData; };
    ::RPG::Client::MonopolyGameQuizData* m_SafeCreateQuizData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SAFECREATEQUIZDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameQuizData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SAFECREATEQUIZDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameDict { static constexpr ::std::uintptr_t rva = 0xEC9AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameDict"; using Fn = Fn_get_GameDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>* get_GameDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_GAMEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_GAMEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>*, const ::MethodInfo*);
    struct Hook_set_GameDict { static constexpr ::std::uintptr_t rva = 0xEC9AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameDict"; using Fn = Fn_set_GameDict; };
    ::System::Void set_GameDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_GAMEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_GAMEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResourceDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResourceDict { static constexpr ::std::uintptr_t rva = 0xEC9AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceDict"; using Fn = Fn_get_ResourceDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>* get_ResourceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_RESOURCEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_RESOURCEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResourceDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>*, const ::MethodInfo*);
    struct Hook_set_ResourceDict { static constexpr ::std::uintptr_t rva = 0xEC9ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResourceDict"; using Fn = Fn_set_ResourceDict; };
    ::System::Void set_ResourceDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_RESOURCEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameResourceData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_RESOURCEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xEC9ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0xEC9ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RatioUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatioUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatioUnlocked"; using Fn = Fn_get_RatioUnlocked; };
    ::System::Boolean get_RatioUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RatioUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RatioUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RatioUnlocked"; using Fn = Fn_set_RatioUnlocked; };
    ::System::Void set_RatioUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIOUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIOUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RatioMaxLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatioMaxLimit { static constexpr ::std::uintptr_t rva = 0xEC9ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatioMaxLimit"; using Fn = Fn_get_RatioMaxLimit; };
    ::System::UInt32 get_RatioMaxLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOMAXLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOMAXLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RatioExtraLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatioExtraLimit { static constexpr ::std::uintptr_t rva = 0xEC9AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatioExtraLimit"; using Fn = Fn_get_RatioExtraLimit; };
    ::System::UInt32 get_RatioExtraLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOEXTRALIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_RATIOEXTRALIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RatioExtraLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RatioExtraLimit { static constexpr ::std::uintptr_t rva = 0xEC9AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RatioExtraLimit"; using Fn = Fn_set_RatioExtraLimit; };
    ::System::Void set_RatioExtraLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIOEXTRALIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_RATIOEXTRALIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivateGameType = ::RPG::GameCore::MonopolyGameType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivateGameType { static constexpr ::std::uintptr_t rva = 0xEC9AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivateGameType"; using Fn = Fn_get_ActivateGameType; };
    ::RPG::GameCore::MonopolyGameType get_ActivateGameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_ACTIVATEGAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyGameType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_ACTIVATEGAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivateGameType = ::System::Void (*)(void*, ::RPG::GameCore::MonopolyGameType, const ::MethodInfo*);
    struct Hook_set_ActivateGameType { static constexpr ::std::uintptr_t rva = 0xEC9AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivateGameType"; using Fn = Fn_set_ActivateGameType; };
    ::System::Void set_ActivateGameType(::RPG::GameCore::MonopolyGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_ACTIVATEGAMETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonopolyGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_ACTIVATEGAMETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGuessID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGuessID { static constexpr ::std::uintptr_t rva = 0xEC9AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGuessID"; using Fn = Fn_get_CurrentGuessID; };
    ::System::UInt32 get_CurrentGuessID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURRENTGUESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURRENTGUESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGuessID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentGuessID { static constexpr ::std::uintptr_t rva = 0xEC9ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGuessID"; using Fn = Fn_set_CurrentGuessID; };
    ::System::Void set_CurrentGuessID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_CURRENTGUESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_CURRENTGUESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuessDatas = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuessDatas { static constexpr ::std::uintptr_t rva = 0xEC9ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuessDatas"; using Fn = Fn_get_GuessDatas; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>* get_GuessDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_GUESSDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_GUESSDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuessDatas = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>*, const ::MethodInfo*);
    struct Hook_set_GuessDatas { static constexpr ::std::uintptr_t rva = 0xEC9ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuessDatas"; using Fn = Fn_set_GuessDatas; };
    ::System::Void set_GuessDatas(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_GUESSDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameGuessData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_GUESSDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGuessData = ::RPG::Client::MonopolyGameGuessData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGuessData { static constexpr ::std::uintptr_t rva = 0xEC98DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGuessData"; using Fn = Fn_get_CurGuessData; };
    ::RPG::Client::MonopolyGameGuessData* get_CurGuessData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURGUESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameGuessData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURGUESSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DoingQuizIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingQuizIDs { static constexpr ::std::uintptr_t rva = 0xEC9ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingQuizIDs"; using Fn = Fn_get_DoingQuizIDs; };
    ::Il2CppList<::System::UInt32>* get_DoingQuizIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_DOINGQUIZIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_DOINGQUIZIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingQuizIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DoingQuizIDs { static constexpr ::std::uintptr_t rva = 0xEC9ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingQuizIDs"; using Fn = Fn_set_DoingQuizIDs; };
    ::System::Void set_DoingQuizIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_DOINGQUIZIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_DOINGQUIZIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentQuizID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentQuizID { static constexpr ::std::uintptr_t rva = 0xEC9ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentQuizID"; using Fn = Fn_get_CurrentQuizID; };
    ::System::UInt32 get_CurrentQuizID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURRENTQUIZID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_CURRENTQUIZID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentQuizID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentQuizID { static constexpr ::std::uintptr_t rva = 0xEC9AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentQuizID"; using Fn = Fn_set_CurrentQuizID; };
    ::System::Void set_CurrentQuizID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_CURRENTQUIZID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_CURRENTQUIZID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuizDatas = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuizDatas { static constexpr ::std::uintptr_t rva = 0xEC9AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuizDatas"; using Fn = Fn_get_QuizDatas; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>* get_QuizDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_QUIZDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_QUIZDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuizDatas = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>*, const ::MethodInfo*);
    struct Hook_set_QuizDatas { static constexpr ::std::uintptr_t rva = 0xEC9AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuizDatas"; using Fn = Fn_set_QuizDatas; };
    ::System::Void set_QuizDatas(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_QUIZDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyGameQuizData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_QUIZDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuizDisplayRow = ::RPG::GameCore::MonopolyGameConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuizDisplayRow { static constexpr ::std::uintptr_t rva = 0xEC9AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuizDisplayRow"; using Fn = Fn_get_QuizDisplayRow; };
    ::RPG::GameCore::MonopolyGameConfigRow* get_QuizDisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_QUIZDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyGameConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_QUIZDISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BingoData = ::RPG::Client::MonopolyGameBingoData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BingoData { static constexpr ::std::uintptr_t rva = 0xEC9AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BingoData"; using Fn = Fn_get_BingoData; };
    ::RPG::Client::MonopolyGameBingoData* get_BingoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_GET_BINGODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameBingoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_GET_BINGODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BingoData = ::System::Void (*)(void*, ::RPG::Client::MonopolyGameBingoData*, const ::MethodInfo*);
    struct Hook_set_BingoData { static constexpr ::std::uintptr_t rva = 0xEC9AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BingoData"; using Fn = Fn_set_BingoData; };
    ::System::Void set_BingoData(::RPG::Client::MonopolyGameBingoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEINFO_SET_BINGODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyGameBingoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEINFO_SET_BINGODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameInfo) == 0x68, "MonopolyGameInfo size mismatch");
static_assert(offsetof(MonopolyGameInfo, m_TypeIndex) == 0x10, "MonopolyGameInfo.m_TypeIndex offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_BingoData_k_u_BackingField) == 0x18, "MonopolyGameInfo.m_BingoData_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_CachedFinishedQuizs) == 0x20, "MonopolyGameInfo.m_CachedFinishedQuizs offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_GuessDatas_k_u_BackingField) == 0x28, "MonopolyGameInfo.m_GuessDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_QuizDatas_k_u_BackingField) == 0x30, "MonopolyGameInfo.m_QuizDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_GameDict_k_u_BackingField) == 0x38, "MonopolyGameInfo.m_GameDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_DoingQuizIDs_k_u_BackingField) == 0x40, "MonopolyGameInfo.m_DoingQuizIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_ResourceDict_k_u_BackingField) == 0x48, "MonopolyGameInfo.m_ResourceDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_CurrentGuessID_k_u_BackingField) == 0x50, "MonopolyGameInfo.m_CurrentGuessID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_CurrentQuizID_k_u_BackingField) == 0x54, "MonopolyGameInfo.m_CurrentQuizID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_RatioUnlocked_k_u_BackingField) == 0x58, "MonopolyGameInfo.m_RatioUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_Ratio_k_u_BackingField) == 0x5C, "MonopolyGameInfo.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_RatioExtraLimit_k_u_BackingField) == 0x60, "MonopolyGameInfo.m_RatioExtraLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameInfo, m_ActivateGameType_k_u_BackingField) == 0x64, "MonopolyGameInfo.m_ActivateGameType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
