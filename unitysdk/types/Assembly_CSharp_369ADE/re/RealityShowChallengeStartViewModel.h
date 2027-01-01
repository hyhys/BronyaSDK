#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD780750)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ADD_CHALLENGESTARTED_OFFSET UNITYSDK_OFFSET(0xD780890)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_REMOVE_CHALLENGESTARTED_OFFSET UNITYSDK_OFFSET(0xD7808F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_NEEDRESETCONFIRM_OFFSET UNITYSDK_OFFSET(0xD780950)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_ISFIRSTSTAGEFINISHED_OFFSET UNITYSDK_OFFSET(0xD7809D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_STARTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD780A20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_ISLINEUPREADY_OFFSET UNITYSDK_OFFSET(0xD780A30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ONSTARTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD780A90)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_START_OFFSET UNITYSDK_OFFSET(0xD780D20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_STARTWITHRESET_OFFSET UNITYSDK_OFFSET(0xD780ED0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ONSTARTCHALLENGE_B_13_0_OFFSET UNITYSDK_OFFSET(0xD780FA0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowChallengeStartViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87572u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Challenge = 0x20u;
    static constexpr ::std::size_t kField_ChallengeStarted = 0x28u;
    static constexpr ::std::size_t kField_m_StartChallenge_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ChallengeService = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD780750u;
    static constexpr ::std::uintptr_t kRva_add_ChallengeStarted = 0xD780890u;
    static constexpr ::std::uintptr_t kRva_remove_ChallengeStarted = 0xD7808F0u;
    static constexpr ::std::uintptr_t kRva_get_NeedResetConfirm = 0xD780950u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstStageFinished = 0xD7809D0u;
    static constexpr ::std::uintptr_t kRva_get_StartChallenge = 0xD780A20u;
    static constexpr ::std::uintptr_t kRva_get_u_IsLineupReady = 0xD780A30u;
    static constexpr ::std::uintptr_t kRva_m_OnStartChallenge = 0xD780A90u;
    static constexpr ::std::uintptr_t kRva_m_Start = 0xD780D20u;
    static constexpr ::std::uintptr_t kRva_m_StartWithReset = 0xD780ED0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStartChallenge_b_u_13_0 = 0xD780FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowChallengeStartViewModel_TypeDefinitionIndex = 87572u;
#pragma pack(push, 1)
class RealityShowChallengeStartViewModel : public ::Sofa::BaseViewModel {
public:
    ::MJCMGOEMKCC* m_Challenge; // 0x20
    ::System::Action* ChallengeStarted; // 0x28
    ::Sofa::Core::SimpleCommand* m_StartChallenge_k_u_BackingField; // 0x30
    ::KDOPLFDBBGD* m_ChallengeService; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::KDOPLFDBBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD780750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::KDOPLFDBBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::KDOPLFDBBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_ChallengeStarted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ChallengeStarted { static constexpr ::std::uintptr_t rva = 0xD780890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChallengeStarted"; using Fn = Fn_add_ChallengeStarted; };
    ::System::Void add_ChallengeStarted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ADD_CHALLENGESTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ADD_CHALLENGESTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChallengeStarted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ChallengeStarted { static constexpr ::std::uintptr_t rva = 0xD7808F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChallengeStarted"; using Fn = Fn_remove_ChallengeStarted; };
    ::System::Void remove_ChallengeStarted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_REMOVE_CHALLENGESTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_REMOVE_CHALLENGESTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedResetConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedResetConfirm { static constexpr ::std::uintptr_t rva = 0xD780950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedResetConfirm"; using Fn = Fn_get_NeedResetConfirm; };
    ::System::Boolean get_NeedResetConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_NEEDRESETCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_NEEDRESETCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstStageFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstStageFinished { static constexpr ::std::uintptr_t rva = 0xD7809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstStageFinished"; using Fn = Fn_get_IsFirstStageFinished; };
    ::System::Boolean get_IsFirstStageFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_ISFIRSTSTAGEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_ISFIRSTSTAGEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartChallenge = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartChallenge { static constexpr ::std::uintptr_t rva = 0xD780A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartChallenge"; using Fn = Fn_get_StartChallenge; };
    ::Sofa::Core::SimpleCommand* get_StartChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_STARTCHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_STARTCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsLineupReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsLineupReady { static constexpr ::std::uintptr_t rva = 0xD780A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsLineupReady"; using Fn = Fn_get_u_IsLineupReady; };
    ::System::Boolean get_u_IsLineupReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_ISLINEUPREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_GET_ISLINEUPREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartChallenge { static constexpr ::std::uintptr_t rva = 0xD780A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartChallenge"; using Fn = Fn_m_OnStartChallenge; };
    ::System::Void m_OnStartChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ONSTARTCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ONSTARTCHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start { static constexpr ::std::uintptr_t rva = 0xD780D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Start"; using Fn = Fn_m_Start; };
    ::System::Void m_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartWithReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartWithReset { static constexpr ::std::uintptr_t rva = 0xD780ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartWithReset"; using Fn = Fn_m_StartWithReset; };
    ::System::Void m_StartWithReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_STARTWITHRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_STARTWITHRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnStartChallenge_b_u_13_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnStartChallenge_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xD780FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStartChallenge>b__13_0"; using Fn = Fn_u_u_OnStartChallenge_b_u_13_0; };
    ::System::Void u_u_OnStartChallenge_b_u_13_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ONSTARTCHALLENGE_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGESTARTVIEWMODEL_ONSTARTCHALLENGE_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowChallengeStartViewModel) == 0x40, "RealityShowChallengeStartViewModel size mismatch");
static_assert(offsetof(RealityShowChallengeStartViewModel, m_Challenge) == 0x20, "RealityShowChallengeStartViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowChallengeStartViewModel, ChallengeStarted) == 0x28, "RealityShowChallengeStartViewModel.ChallengeStarted offset mismatch");
static_assert(offsetof(RealityShowChallengeStartViewModel, m_StartChallenge_k_u_BackingField) == 0x30, "RealityShowChallengeStartViewModel.m_StartChallenge_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowChallengeStartViewModel, m_ChallengeService) == 0x38, "RealityShowChallengeStartViewModel.m_ChallengeService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
