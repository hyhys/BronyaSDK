#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDDE20)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDBDD9A0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDBDD080)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_NAMEPARAMS_OFFSET UNITYSDK_OFFSET(0xDBDD160)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_MODELHASPROGRESSTOSHOW_OFFSET UNITYSDK_OFFSET(0xDBDD9F0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDBDDAE0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_SHOULDHIDEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBDDBE0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_SET_SHOULDHIDEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBDDC30)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESSCURRENT_OFFSET UNITYSDK_OFFSET(0xDBDDD60)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESSTOTAL_OFFSET UNITYSDK_OFFSET(0xDBDDDB0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_ISNEWFINISHED_OFFSET UNITYSDK_OFFSET(0xDBDDE00)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_SET_ISNEWFINISHED_OFFSET UNITYSDK_OFFSET(0xDBDDE10)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeTargetViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86880u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x18u;
    static constexpr ::std::size_t kField_m_Progress = 0x20u;
    static constexpr ::std::size_t kField_m_IsNewFinished_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShouldHideProgress = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDDE20u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDBDD9A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDBDD080u;
    static constexpr ::std::uintptr_t kRva_get_NameParams = 0xDBDD160u;
    static constexpr ::std::uintptr_t kRva_get_u_ModelHasProgressToShow = 0xDBDD9F0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xDBDDAE0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldHideProgress = 0xDBDDBE0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldHideProgress = 0xDBDDC30u;
    static constexpr ::std::uintptr_t kRva_get_ProgressCurrent = 0xDBDDD60u;
    static constexpr ::std::uintptr_t kRva_get_ProgressTotal = 0xDBDDDB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewFinished = 0xDBDDE00u;
    static constexpr ::std::uintptr_t kRva_set_IsNewFinished = 0xDBDDE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTargetViewModel_TypeDefinitionIndex = 86880u;
#pragma pack(push, 1)
class ChallengeTargetViewModel : public ::Sofa::Core::ObservableObject {
public:
    using ProgressViewModel = ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel;
    ::RPG::Client::BaseChallengeTargetData* m_Model; // 0x18
    ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* m_Progress; // 0x20
    ::System::Boolean m_IsNewFinished_k_u_BackingField; // 0x28
    ::System::Boolean m_ShouldHideProgress; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseChallengeTargetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ChallengeTargetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDBDD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ChallengeTargetState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDBDD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameParams = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameParams { static constexpr ::std::uintptr_t rva = 0xDBDD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameParams"; using Fn = Fn_get_NameParams; };
    ::Il2CppArray<::Il2CppObject*>* get_NameParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_NAMEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_NAMEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ModelHasProgressToShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ModelHasProgressToShow { static constexpr ::std::uintptr_t rva = 0xDBDD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ModelHasProgressToShow"; using Fn = Fn_get_u_ModelHasProgressToShow; };
    ::System::Boolean get_u_ModelHasProgressToShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_MODELHASPROGRESSTOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_MODELHASPROGRESSTOSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xDBDDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldHideProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldHideProgress { static constexpr ::std::uintptr_t rva = 0xDBDDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldHideProgress"; using Fn = Fn_get_ShouldHideProgress; };
    ::System::Boolean get_ShouldHideProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_SHOULDHIDEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_SHOULDHIDEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldHideProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldHideProgress { static constexpr ::std::uintptr_t rva = 0xDBDDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldHideProgress"; using Fn = Fn_set_ShouldHideProgress; };
    ::System::Void set_ShouldHideProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_SET_SHOULDHIDEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_SET_SHOULDHIDEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressCurrent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressCurrent { static constexpr ::std::uintptr_t rva = 0xDBDDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressCurrent"; using Fn = Fn_get_ProgressCurrent; };
    ::System::Int32 get_ProgressCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESSCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESSCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressTotal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressTotal { static constexpr ::std::uintptr_t rva = 0xDBDDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressTotal"; using Fn = Fn_get_ProgressTotal; };
    ::System::Int32 get_ProgressTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESSTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_PROGRESSTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewFinished { static constexpr ::std::uintptr_t rva = 0xDBDDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewFinished"; using Fn = Fn_get_IsNewFinished; };
    ::System::Boolean get_IsNewFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_ISNEWFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_GET_ISNEWFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewFinished { static constexpr ::std::uintptr_t rva = 0xDBDDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewFinished"; using Fn = Fn_set_IsNewFinished; };
    ::System::Void set_IsNewFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_SET_ISNEWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_SET_ISNEWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTargetViewModel) == 0x30, "ChallengeTargetViewModel size mismatch");
static_assert(offsetof(ChallengeTargetViewModel, m_Model) == 0x18, "ChallengeTargetViewModel.m_Model offset mismatch");
static_assert(offsetof(ChallengeTargetViewModel, m_Progress) == 0x20, "ChallengeTargetViewModel.m_Progress offset mismatch");
static_assert(offsetof(ChallengeTargetViewModel, m_IsNewFinished_k_u_BackingField) == 0x28, "ChallengeTargetViewModel.m_IsNewFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTargetViewModel, m_ShouldHideProgress) == 0x29, "ChallengeTargetViewModel.m_ShouldHideProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
