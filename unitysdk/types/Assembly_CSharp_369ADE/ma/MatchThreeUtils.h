#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEUTILS_GETCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xE9C3A90)
#define RPG_CLIENT_MATCHTHREEUTILS_ISUNLOCKBYSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE9C3C50)
#define RPG_CLIENT_MATCHTHREEUTILS_CREATEANDOPENLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C3D40)
#define RPG_CLIENT_MATCHTHREEUTILS_JOINANDOPENLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C3F20)
#define RPG_CLIENT_MATCHTHREEUTILS_BEGINJOINLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C40F0)
#define RPG_CLIENT_MATCHTHREEUTILS_ONJOINLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C4360)
#define RPG_CLIENT_MATCHTHREEUTILS_CREATEANDOPENLOBBY_OFFSET_2 UNITYSDK_OFFSET(0xE9C4510)
#define RPG_CLIENT_MATCHTHREEUTILS_JOINANDOPENLOBBY_OFFSET_2 UNITYSDK_OFFSET(0xE9C4640)
#define RPG_CLIENT_MATCHTHREEUTILS_TRYRECONNECTANDOPENLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C4780)
#define RPG_CLIENT_MATCHTHREEUTILS_GETSTATICCOUNT_OFFSET UNITYSDK_OFFSET(0xE9C47C0)
#define RPG_CLIENT_MATCHTHREEUTILS_ISSAMELOBBY_OFFSET UNITYSDK_OFFSET(0xE9C48A0)
#define RPG_CLIENT_MATCHTHREEUTILS_ISENEMYGHOSTBIRD_OFFSET UNITYSDK_OFFSET(0xE9C4940)
#define RPG_CLIENT_MATCHTHREEUTILS_ISROYALETUTORIALFINISHED_OFFSET UNITYSDK_OFFSET(0xE9C4AD0)
#define RPG_CLIENT_MATCHTHREEUTILS_CANSKIPTUTORIALFORROYALE_OFFSET UNITYSDK_OFFSET(0xE9C4CB0)
#define RPG_CLIENT_MATCHTHREEUTILS_SETROYALETUTORIALSKIPPED_OFFSET UNITYSDK_OFFSET(0xE9C4E40)
#define RPG_CLIENT_MATCHTHREEUTILS_SHOWCONFIRMGIVEUPDIALOG_OFFSET UNITYSDK_OFFSET(0xE9C4E90)

namespace RPG::Client {
namespace offsets {
struct MatchThreeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCurrentGame = 0xE9C3A90u;
    static constexpr ::std::uintptr_t kRva_IsUnlockBySubMission = 0xE9C3C50u;
    static constexpr ::std::uintptr_t kRva_CreateAndOpenLobby = 0xE9C3D40u;
    static constexpr ::std::uintptr_t kRva_JoinAndOpenLobby = 0xE9C3F20u;
    static constexpr ::std::uintptr_t kRva_m_BeginJoinLobby = 0xE9C40F0u;
    static constexpr ::std::uintptr_t kRva_m_OnJoinLobby = 0xE9C4360u;
    static constexpr ::std::uintptr_t kRva_CreateAndOpenLobby_2 = 0xE9C4510u;
    static constexpr ::std::uintptr_t kRva_JoinAndOpenLobby_2 = 0xE9C4640u;
    static constexpr ::std::uintptr_t kRva_TryReconnectAndOpenLobby = 0xE9C4780u;
    static constexpr ::std::uintptr_t kRva_GetStaticCount = 0xE9C47C0u;
    static constexpr ::std::uintptr_t kRva_IsSameLobby = 0xE9C48A0u;
    static constexpr ::std::uintptr_t kRva_IsEnemyGhostBird = 0xE9C4940u;
    static constexpr ::std::uintptr_t kRva_IsRoyaleTutorialFinished = 0xE9C4AD0u;
    static constexpr ::std::uintptr_t kRva_CanSkipTutorialForRoyale = 0xE9C4CB0u;
    static constexpr ::std::uintptr_t kRva_SetRoyaleTutorialSkipped = 0xE9C4E40u;
    static constexpr ::std::uintptr_t kRva_ShowConfirmGiveUpDialog = 0xE9C4E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeUtils_TypeDefinitionIndex = 69103u;
#pragma pack(push, 1)
class MatchThreeUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeUtils__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MatchThreeUtils__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MatchThreeUtils__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCurrentGame = ::RPG::Client::MatchThreeGame* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentGame { static constexpr ::std::uintptr_t rva = 0xE9C3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentGame"; using Fn = Fn_GetCurrentGame; };
    static ::RPG::Client::MatchThreeGame* GetCurrentGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_GETCURRENTGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGame* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_GETCURRENTGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsUnlockBySubMission = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlockBySubMission { static constexpr ::std::uintptr_t rva = 0xE9C3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockBySubMission"; using Fn = Fn_IsUnlockBySubMission; };
    static ::System::Boolean IsUnlockBySubMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_ISUNLOCKBYSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_ISUNLOCKBYSUBMISSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAndOpenLobby = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAndOpenLobby { static constexpr ::std::uintptr_t rva = 0xE9C3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndOpenLobby"; using Fn = Fn_CreateAndOpenLobby; };
    static ::System::Void CreateAndOpenLobby(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_CREATEANDOPENLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_CREATEANDOPENLOBBY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JoinAndOpenLobby = ::System::Void (*)(::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JoinAndOpenLobby { static constexpr ::std::uintptr_t rva = 0xE9C3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinAndOpenLobby"; using Fn = Fn_JoinAndOpenLobby; };
    static ::System::Void JoinAndOpenLobby(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_JOINANDOPENLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_JOINANDOPENLOBBY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BeginJoinLobby = ::System::Void (*)(::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BeginJoinLobby { static constexpr ::std::uintptr_t rva = 0xE9C40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginJoinLobby"; using Fn = Fn_m_BeginJoinLobby; };
    static ::System::Void m_BeginJoinLobby(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_BEGINJOINLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_BEGINJOINLOBBY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnJoinLobby = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_OnJoinLobby { static constexpr ::std::uintptr_t rva = 0xE9C4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnJoinLobby"; using Fn = Fn_m_OnJoinLobby; };
    static ::System::Void m_OnJoinLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_ONJOINLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_ONJOINLOBBY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateAndOpenLobby_2 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateAndOpenLobby_2 { static constexpr ::std::uintptr_t rva = 0xE9C4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndOpenLobby"; using Fn = Fn_CreateAndOpenLobby_2; };
    static ::System::Void CreateAndOpenLobby_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_CREATEANDOPENLOBBY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_CREATEANDOPENLOBBY_OFFSET_2);
        sdk_fn(sdk_method_info);
    }
    using Fn_JoinAndOpenLobby_2 = ::System::Boolean (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_JoinAndOpenLobby_2 { static constexpr ::std::uintptr_t rva = 0xE9C4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinAndOpenLobby"; using Fn = Fn_JoinAndOpenLobby_2; };
    static ::System::Boolean JoinAndOpenLobby_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_JOINANDOPENLOBBY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_JOINANDOPENLOBBY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryReconnectAndOpenLobby = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryReconnectAndOpenLobby { static constexpr ::std::uintptr_t rva = 0xE9C4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReconnectAndOpenLobby"; using Fn = Fn_TryReconnectAndOpenLobby; };
    static ::System::Void TryReconnectAndOpenLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_TRYRECONNECTANDOPENLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_TRYRECONNECTANDOPENLOBBY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetStaticCount = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStaticCount { static constexpr ::std::uintptr_t rva = 0xE9C47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticCount"; using Fn = Fn_GetStaticCount; };
    static ::System::UInt32 GetStaticCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_GETSTATICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_GETSTATICCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSameLobby = ::System::Boolean (*)(::RPG::Client::MatchThreeLobby*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_IsSameLobby { static constexpr ::std::uintptr_t rva = 0xE9C48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameLobby"; using Fn = Fn_IsSameLobby; };
    static ::System::Boolean IsSameLobby(::RPG::Client::MatchThreeLobby* a1, ::RPG::Client::ChatMessageInviteData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_ISSAMELOBBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MatchThreeLobby*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_ISSAMELOBBY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEnemyGhostBird = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnemyGhostBird { static constexpr ::std::uintptr_t rva = 0xE9C4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnemyGhostBird"; using Fn = Fn_IsEnemyGhostBird; };
    static ::System::Boolean IsEnemyGhostBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_ISENEMYGHOSTBIRD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_ISENEMYGHOSTBIRD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRoyaleTutorialFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRoyaleTutorialFinished { static constexpr ::std::uintptr_t rva = 0xE9C4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoyaleTutorialFinished"; using Fn = Fn_IsRoyaleTutorialFinished; };
    static ::System::Boolean IsRoyaleTutorialFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_ISROYALETUTORIALFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_ISROYALETUTORIALFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanSkipTutorialForRoyale = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanSkipTutorialForRoyale { static constexpr ::std::uintptr_t rva = 0xE9C4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSkipTutorialForRoyale"; using Fn = Fn_CanSkipTutorialForRoyale; };
    static ::System::Boolean CanSkipTutorialForRoyale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_CANSKIPTUTORIALFORROYALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_CANSKIPTUTORIALFORROYALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetRoyaleTutorialSkipped = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetRoyaleTutorialSkipped { static constexpr ::std::uintptr_t rva = 0xE9C4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRoyaleTutorialSkipped"; using Fn = Fn_SetRoyaleTutorialSkipped; };
    static ::System::Void SetRoyaleTutorialSkipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_SETROYALETUTORIALSKIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_SETROYALETUTORIALSKIPPED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowConfirmGiveUpDialog = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowConfirmGiveUpDialog { static constexpr ::std::uintptr_t rva = 0xE9C4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowConfirmGiveUpDialog"; using Fn = Fn_ShowConfirmGiveUpDialog; };
    static ::System::Void ShowConfirmGiveUpDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_SHOWCONFIRMGIVEUPDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_SHOWCONFIRMGIVEUPDIALOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeUtils) == 0x10, "MatchThreeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
