#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKUTILS_ISINGAME_OFFSET UNITYSDK_OFFSET(0xDC57320)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_GETFLOW_OFFSET UNITYSDK_OFFSET(0xDC540A0)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_ISCHALLENGEPEAKUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC57360)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_ISTUTORIALMAINMISSIONSTART_OFFSET UNITYSDK_OFFSET(0xDC573F0)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_STARTGAME_OFFSET UNITYSDK_OFFSET(0xDC574D0)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_DOSTARTGAME_OFFSET UNITYSDK_OFFSET(0xDC576F0)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_TRANSFERTOLAUNCHER_OFFSET UNITYSDK_OFFSET(0xDC575F0)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_CANTRANSFERTOLAUNCHER_OFFSET UNITYSDK_OFFSET(0xDC57790)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_ISINLAUNCHERFLOOR_OFFSET UNITYSDK_OFFSET(0xDC57900)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_GETLAUNCHERTRANSFERPARAM_OFFSET UNITYSDK_OFFSET(0xDC57840)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_ISBATTLETARGETFINISH_OFFSET UNITYSDK_OFFSET(0xDC57A20)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInGame = 0xDC57320u;
    static constexpr ::std::uintptr_t kRva_GetFlow = 0xDC540A0u;
    static constexpr ::std::uintptr_t kRva_IsChallengePeakUnlock = 0xDC57360u;
    static constexpr ::std::uintptr_t kRva_IsTutorialMainMissionStart = 0xDC573F0u;
    static constexpr ::std::uintptr_t kRva_StartGame = 0xDC574D0u;
    static constexpr ::std::uintptr_t kRva_m_DoStartGame = 0xDC576F0u;
    static constexpr ::std::uintptr_t kRva_TransferToLauncher = 0xDC575F0u;
    static constexpr ::std::uintptr_t kRva_CanTransferToLauncher = 0xDC57790u;
    static constexpr ::std::uintptr_t kRva_IsInLauncherFloor = 0xDC57900u;
    static constexpr ::std::uintptr_t kRva_m_GetLauncherTransferParam = 0xDC57840u;
    static constexpr ::std::uintptr_t kRva_IsBattleTargetFinish = 0xDC57A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakUtils_TypeDefinitionIndex = 65819u;
#pragma pack(push, 1)
class ChallengePeakUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ChallengePeakUtils__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChallengePeakUtils__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInGame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInGame { static constexpr ::std::uintptr_t rva = 0xDC57320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGame"; using Fn = Fn_IsInGame; };
    static ::System::Boolean IsInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_ISINGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_ISINGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFlow = ::RPG::Client::ChallengePeakGameFlow* (*)(const ::MethodInfo*);
    struct Hook_GetFlow { static constexpr ::std::uintptr_t rva = 0xDC540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlow"; using Fn = Fn_GetFlow; };
    static ::RPG::Client::ChallengePeakGameFlow* GetFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_GETFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGameFlow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_GETFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengePeakUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengePeakUnlock { static constexpr ::std::uintptr_t rva = 0xDC57360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengePeakUnlock"; using Fn = Fn_IsChallengePeakUnlock; };
    static ::System::Boolean IsChallengePeakUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_ISCHALLENGEPEAKUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_ISCHALLENGEPEAKUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTutorialMainMissionStart = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsTutorialMainMissionStart { static constexpr ::std::uintptr_t rva = 0xDC573F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTutorialMainMissionStart"; using Fn = Fn_IsTutorialMainMissionStart; };
    static ::System::Boolean IsTutorialMainMissionStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_ISTUTORIALMAINMISSIONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_ISTUTORIALMAINMISSIONSTART_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartGame { static constexpr ::std::uintptr_t rva = 0xDC574D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGame"; using Fn = Fn_StartGame; };
    static ::System::Void StartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_STARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_STARTGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_DoStartGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_DoStartGame { static constexpr ::std::uintptr_t rva = 0xDC576F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoStartGame"; using Fn = Fn_m_DoStartGame; };
    static ::System::Void m_DoStartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_DOSTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_DOSTARTGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TransferToLauncher = ::System::Void (*)(::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TransferToLauncher { static constexpr ::std::uintptr_t rva = 0xDC575F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToLauncher"; using Fn = Fn_TransferToLauncher; };
    static ::System::Void TransferToLauncher(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_TRANSFERTOLAUNCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_TRANSFERTOLAUNCHER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanTransferToLauncher = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanTransferToLauncher { static constexpr ::std::uintptr_t rva = 0xDC57790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTransferToLauncher"; using Fn = Fn_CanTransferToLauncher; };
    static ::System::Boolean CanTransferToLauncher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_CANTRANSFERTOLAUNCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_CANTRANSFERTOLAUNCHER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInLauncherFloor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInLauncherFloor { static constexpr ::std::uintptr_t rva = 0xDC57900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLauncherFloor"; using Fn = Fn_IsInLauncherFloor; };
    static ::System::Boolean IsInLauncherFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_ISINLAUNCHERFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_ISINLAUNCHERFLOOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetLauncherTransferParam = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_GetLauncherTransferParam { static constexpr ::std::uintptr_t rva = 0xDC57840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLauncherTransferParam"; using Fn = Fn_m_GetLauncherTransferParam; };
    static ::System::Void m_GetLauncherTransferParam(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_GETLAUNCHERTRANSFERPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_GETLAUNCHERTRANSFERPARAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsBattleTargetFinish = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBattleTargetFinish { static constexpr ::std::uintptr_t rva = 0xDC57A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattleTargetFinish"; using Fn = Fn_IsBattleTargetFinish; };
    static ::System::Boolean IsBattleTargetFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_ISBATTLETARGETFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_ISBATTLETARGETFINISH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakUtils) == 0x10, "ChallengePeakUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
