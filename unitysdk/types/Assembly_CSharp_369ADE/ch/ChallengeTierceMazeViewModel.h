#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE6C50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDBE6650)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBE6940)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_RECORD_OFFSET UNITYSDK_OFFSET(0xDBE68E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ADD_ONHINTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBE6950)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_REMOVE_ONHINTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBE69B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ADD_ONHINTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDBE6A10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_REMOVE_ONHINTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDBE6A70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDBE6AD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBE6B90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_JUSTFINISHEDTARGETIDS_OFFSET UNITYSDK_OFFSET(0xDBE6BE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBE6D40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GETLEAVECONFIRMTITLE_OFFSET UNITYSDK_OFFSET(0xDBE6DB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET UNITYSDK_OFFSET(0xDBE6EB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_LEAVE_OFFSET UNITYSDK_OFFSET(0xDBE6F90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GETENVIRONMENTHINT_OFFSET UNITYSDK_OFFSET(0xDBE6FE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ONENVIRONMENTHINTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDBE7030)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ONPROGRESSHINTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDBE70E0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceMazeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87044u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnHintEnvironment = 0x18u;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_Challenge = 0x28u;
    static constexpr ::std::size_t kField_m_Engagement = 0x30u;
    static constexpr ::std::size_t kField_OnHintProgress = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE6C50u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDBE6650u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xDBE6940u;
    static constexpr ::std::uintptr_t kRva_get_Record = 0xDBE68E0u;
    static constexpr ::std::uintptr_t kRva_add_OnHintProgress = 0xDBE6950u;
    static constexpr ::std::uintptr_t kRva_remove_OnHintProgress = 0xDBE69B0u;
    static constexpr ::std::uintptr_t kRva_add_OnHintEnvironment = 0xDBE6A10u;
    static constexpr ::std::uintptr_t kRva_remove_OnHintEnvironment = 0xDBE6A70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDBE6AD0u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDBE6B90u;
    static constexpr ::std::uintptr_t kRva_get_JustFinishedTargetIDs = 0xDBE6BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBE6D40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetLeaveConfirmTitle = 0xDBE6DB0u;
    static constexpr ::std::uintptr_t kRva_TryGetStoryConfigClearScore = 0xDBE6EB0u;
    static constexpr ::std::uintptr_t kRva_Leave = 0xDBE6F90u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentHint = 0xDBE6FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnvironmentHintMessage = 0xDBE7030u;
    static constexpr ::std::uintptr_t kRva_m_OnProgressHintMessage = 0xDBE70E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceMazeViewModel_TypeDefinitionIndex = 87044u;
#pragma pack(push, 1)
class ChallengeTierceMazeViewModel : public ::Il2CppObject {
public:
    using EnvironmentHintMessage = ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__EnvironmentHintMessage;
    using ProgressHintMessage = ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__ProgressHintMessage;
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__Factory;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* m_Targets_k_u_BackingField; // 0x10
    ::Il2CppObject* OnHintEnvironment; // 0x18
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::RPG::Client::ChallengeData* m_Challenge; // 0x28
    ::ILDNJGBJGPF* m_Engagement; // 0x30
    ::Il2CppObject* OnHintProgress; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, ::ILDNJGBJGPF*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeData* a1, ::ILDNJGBJGPF* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, ::ILDNJGBJGPF*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDBE6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Targets = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xDBE6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Record = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Record { static constexpr ::std::uintptr_t rva = 0xDBE68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Record"; using Fn = Fn_get_Record; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* get_Record(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_RECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_RECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnHintProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnHintProgress { static constexpr ::std::uintptr_t rva = 0xDBE6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnHintProgress"; using Fn = Fn_add_OnHintProgress; };
    ::System::Void add_OnHintProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ADD_ONHINTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ADD_ONHINTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnHintProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnHintProgress { static constexpr ::std::uintptr_t rva = 0xDBE69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnHintProgress"; using Fn = Fn_remove_OnHintProgress; };
    ::System::Void remove_OnHintProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_REMOVE_ONHINTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_REMOVE_ONHINTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnHintEnvironment = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnHintEnvironment { static constexpr ::std::uintptr_t rva = 0xDBE6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnHintEnvironment"; using Fn = Fn_add_OnHintEnvironment; };
    ::System::Void add_OnHintEnvironment(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ADD_ONHINTENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ADD_ONHINTENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnHintEnvironment = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnHintEnvironment { static constexpr ::std::uintptr_t rva = 0xDBE6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnHintEnvironment"; using Fn = Fn_remove_OnHintEnvironment; };
    ::System::Void remove_OnHintEnvironment(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_REMOVE_ONHINTENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_REMOVE_ONHINTENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDBE6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDBE6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JustFinishedTargetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JustFinishedTargetIDs { static constexpr ::std::uintptr_t rva = 0xDBE6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JustFinishedTargetIDs"; using Fn = Fn_get_JustFinishedTargetIDs; };
    ::Il2CppObject* get_JustFinishedTargetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_JUSTFINISHEDTARGETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GET_JUSTFINISHEDTARGETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBE6D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetLeaveConfirmTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeaveConfirmTitle { static constexpr ::std::uintptr_t rva = 0xDBE6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeaveConfirmTitle"; using Fn = Fn_GetLeaveConfirmTitle; };
    ::RPG::Client::TextID GetLeaveConfirmTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GETLEAVECONFIRMTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GETLEAVECONFIRMTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetStoryConfigClearScore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetStoryConfigClearScore { static constexpr ::std::uintptr_t rva = 0xDBE6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStoryConfigClearScore"; using Fn = Fn_TryGetStoryConfigClearScore; };
    ::Il2CppObject* TryGetStoryConfigClearScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Leave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xDBE6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Void Leave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_LEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_LEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnvironmentHint = ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentHint { static constexpr ::std::uintptr_t rva = 0xDBE6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentHint"; using Fn = Fn_GetEnvironmentHint; };
    ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* GetEnvironmentHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GETENVIRONMENTHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_GETENVIRONMENTHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnvironmentHintMessage = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__EnvironmentHintMessage*, const ::MethodInfo*);
    struct Hook_m_OnEnvironmentHintMessage { static constexpr ::std::uintptr_t rva = 0xDBE7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnvironmentHintMessage"; using Fn = Fn_m_OnEnvironmentHintMessage; };
    ::System::Void m_OnEnvironmentHintMessage(::Il2CppObject* a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__EnvironmentHintMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ONENVIRONMENTHINTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__EnvironmentHintMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ONENVIRONMENTHINTMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnProgressHintMessage = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__ProgressHintMessage*, const ::MethodInfo*);
    struct Hook_m_OnProgressHintMessage { static constexpr ::std::uintptr_t rva = 0xDBE70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnProgressHintMessage"; using Fn = Fn_m_OnProgressHintMessage; };
    ::System::Void m_OnProgressHintMessage(::Il2CppObject* a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__ProgressHintMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ONPROGRESSHINTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel__ProgressHintMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_ONPROGRESSHINTMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceMazeViewModel) == 0x40, "ChallengeTierceMazeViewModel size mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel, m_Targets_k_u_BackingField) == 0x10, "ChallengeTierceMazeViewModel.m_Targets_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel, OnHintEnvironment) == 0x18, "ChallengeTierceMazeViewModel.OnHintEnvironment offset mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel, m_Messenger) == 0x20, "ChallengeTierceMazeViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel, m_Challenge) == 0x28, "ChallengeTierceMazeViewModel.m_Challenge offset mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel, m_Engagement) == 0x30, "ChallengeTierceMazeViewModel.m_Engagement offset mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel, OnHintProgress) == 0x38, "ChallengeTierceMazeViewModel.OnHintProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
