#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2632E0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE263930)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_BUILDSUBPANELVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE263450)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SHOWRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xE264270)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_EXIT_OFFSET UNITYSDK_OFFSET(0xE2642F0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SAVESELECTEDBUFFINDEXES_OFFSET UNITYSDK_OFFSET(0xE264360)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_LEVELINFOS_OFFSET UNITYSDK_OFFSET(0xE264870)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_TABBTNS_OFFSET UNITYSDK_OFFSET(0xE264970)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_INITSELECTINGTABINDEX_OFFSET UNITYSDK_OFFSET(0xE264A70)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SET_INITSELECTINGTABINDEX_OFFSET UNITYSDK_OFFSET(0xE264A80)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_ISFIRSTPASSDEEP_OFFSET UNITYSDK_OFFSET(0xE264A90)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SET_ISFIRSTPASSDEEP_OFFSET UNITYSDK_OFFSET(0xE264AA0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_ADD_ONVIEWMODELEXITCONFIRM_OFFSET UNITYSDK_OFFSET(0xE264AB0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_REMOVE_ONVIEWMODELEXITCONFIRM_OFFSET UNITYSDK_OFFSET(0xE264B10)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_SHOWRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xE264B70)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_EXIT_OFFSET UNITYSDK_OFFSET(0xE264B80)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinChallengeEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85737u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnViewModelExitConfirm = 0x20u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x28u;
    static constexpr ::std::size_t kField_m_TabBtns = 0x30u;
    static constexpr ::std::size_t kField_m_ShowResidentReward_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Exit_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Service = 0x48u;
    static constexpr ::std::size_t kField_m_LevelInfos = 0x50u;
    static constexpr ::std::size_t kField_m_InitSelectingTabIndex_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsFirstPassDeep_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2632E0u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE263930u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_m_BuildSubPanelViewModels = 0xE263450u;
    static constexpr ::std::uintptr_t kRva_m_ShowResidentReward = 0xE264270u;
    static constexpr ::std::uintptr_t kRva_m_Exit = 0xE2642F0u;
    static constexpr ::std::uintptr_t kRva_m_SaveSelectedBuffIndexes = 0xE264360u;
    static constexpr ::std::uintptr_t kRva_get_LevelInfos = 0xE264870u;
    static constexpr ::std::uintptr_t kRva_get_TabBtns = 0xE264970u;
    static constexpr ::std::uintptr_t kRva_get_InitSelectingTabIndex = 0xE264A70u;
    static constexpr ::std::uintptr_t kRva_set_InitSelectingTabIndex = 0xE264A80u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPassDeep = 0xE264A90u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstPassDeep = 0xE264AA0u;
    static constexpr ::std::uintptr_t kRva_add_OnViewModelExitConfirm = 0xE264AB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnViewModelExitConfirm = 0xE264B10u;
    static constexpr ::std::uintptr_t kRva_get_ShowResidentReward = 0xE264B70u;
    static constexpr ::std::uintptr_t kRva_get_Exit = 0xE264B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinChallengeEntranceViewModel_TypeDefinitionIndex = 85737u;
#pragma pack(push, 1)
class FateRinChallengeEntranceViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::ViewModelEventHandler* OnViewModelExitConfirm; // 0x20
    ::ELDKPCBCIIO* m_UIPresentService; // 0x28
    ::Il2CppList<::RPG::Client::FateRin::Challenge::FateRinChallengeTabBtnViewModel*>* m_TabBtns; // 0x30
    ::CEEGMMCFCBG* m_ShowResidentReward_k_u_BackingField; // 0x38
    ::CEEGMMCFCBG* m_Exit_k_u_BackingField; // 0x40
    ::EBEHJBOGLII* m_Service; // 0x48
    ::Il2CppList<::RPG::Client::FateRin::Challenge::FateRinChallengeLevelInfoViewModel*>* m_LevelInfos; // 0x50
    ::System::UInt32 m_InitSelectingTabIndex_k_u_BackingField; // 0x58
    ::System::Boolean m_IsFirstPassDeep_k_u_BackingField; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ELDKPCBCIIO*, ::EBEHJBOGLII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2632E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ELDKPCBCIIO* a1, ::EBEHJBOGLII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELDKPCBCIIO*, ::EBEHJBOGLII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE263930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_BuildSubPanelViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildSubPanelViewModels { static constexpr ::std::uintptr_t rva = 0xE263450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSubPanelViewModels"; using Fn = Fn_m_BuildSubPanelViewModels; };
    ::System::Void m_BuildSubPanelViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_BUILDSUBPANELVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_BUILDSUBPANELVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowResidentReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowResidentReward { static constexpr ::std::uintptr_t rva = 0xE264270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowResidentReward"; using Fn = Fn_m_ShowResidentReward; };
    ::System::Void m_ShowResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SHOWRESIDENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SHOWRESIDENTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Exit { static constexpr ::std::uintptr_t rva = 0xE2642F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Exit"; using Fn = Fn_m_Exit; };
    ::System::Void m_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SaveSelectedBuffIndexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveSelectedBuffIndexes { static constexpr ::std::uintptr_t rva = 0xE264360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveSelectedBuffIndexes"; using Fn = Fn_m_SaveSelectedBuffIndexes; };
    ::System::Void m_SaveSelectedBuffIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SAVESELECTEDBUFFINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SAVESELECTEDBUFFINDEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelInfos = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInfos { static constexpr ::std::uintptr_t rva = 0xE264870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInfos"; using Fn = Fn_get_LevelInfos; };
    ::Il2CppObject* get_LevelInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_LEVELINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_LEVELINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabBtns = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabBtns { static constexpr ::std::uintptr_t rva = 0xE264970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabBtns"; using Fn = Fn_get_TabBtns; };
    ::Il2CppObject* get_TabBtns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_TABBTNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_TABBTNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitSelectingTabIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitSelectingTabIndex { static constexpr ::std::uintptr_t rva = 0xE264A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitSelectingTabIndex"; using Fn = Fn_get_InitSelectingTabIndex; };
    ::System::UInt32 get_InitSelectingTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_INITSELECTINGTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_INITSELECTINGTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitSelectingTabIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitSelectingTabIndex { static constexpr ::std::uintptr_t rva = 0xE264A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitSelectingTabIndex"; using Fn = Fn_set_InitSelectingTabIndex; };
    ::System::Void set_InitSelectingTabIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SET_INITSELECTINGTABINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SET_INITSELECTINGTABINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstPassDeep = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPassDeep { static constexpr ::std::uintptr_t rva = 0xE264A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPassDeep"; using Fn = Fn_get_IsFirstPassDeep; };
    ::System::Boolean get_IsFirstPassDeep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_ISFIRSTPASSDEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_ISFIRSTPASSDEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstPassDeep = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstPassDeep { static constexpr ::std::uintptr_t rva = 0xE264AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstPassDeep"; using Fn = Fn_set_IsFirstPassDeep; };
    ::System::Void set_IsFirstPassDeep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SET_ISFIRSTPASSDEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_SET_ISFIRSTPASSDEEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnViewModelExitConfirm = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnViewModelExitConfirm { static constexpr ::std::uintptr_t rva = 0xE264AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnViewModelExitConfirm"; using Fn = Fn_add_OnViewModelExitConfirm; };
    ::System::Void add_OnViewModelExitConfirm(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_ADD_ONVIEWMODELEXITCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_ADD_ONVIEWMODELEXITCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnViewModelExitConfirm = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnViewModelExitConfirm { static constexpr ::std::uintptr_t rva = 0xE264B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnViewModelExitConfirm"; using Fn = Fn_remove_OnViewModelExitConfirm; };
    ::System::Void remove_OnViewModelExitConfirm(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_REMOVE_ONVIEWMODELEXITCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_REMOVE_ONVIEWMODELEXITCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowResidentReward = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowResidentReward { static constexpr ::std::uintptr_t rva = 0xE264B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowResidentReward"; using Fn = Fn_get_ShowResidentReward; };
    ::CEEGMMCFCBG* get_ShowResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_SHOWRESIDENTREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_SHOWRESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exit = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exit { static constexpr ::std::uintptr_t rva = 0xE264B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exit"; using Fn = Fn_get_Exit; };
    ::CEEGMMCFCBG* get_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_EXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGEENTRANCEVIEWMODEL_GET_EXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinChallengeEntranceViewModel) == 0x60, "FateRinChallengeEntranceViewModel size mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, OnViewModelExitConfirm) == 0x20, "FateRinChallengeEntranceViewModel.OnViewModelExitConfirm offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_UIPresentService) == 0x28, "FateRinChallengeEntranceViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_TabBtns) == 0x30, "FateRinChallengeEntranceViewModel.m_TabBtns offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_ShowResidentReward_k_u_BackingField) == 0x38, "FateRinChallengeEntranceViewModel.m_ShowResidentReward_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_Exit_k_u_BackingField) == 0x40, "FateRinChallengeEntranceViewModel.m_Exit_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_Service) == 0x48, "FateRinChallengeEntranceViewModel.m_Service offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_LevelInfos) == 0x50, "FateRinChallengeEntranceViewModel.m_LevelInfos offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_InitSelectingTabIndex_k_u_BackingField) == 0x58, "FateRinChallengeEntranceViewModel.m_InitSelectingTabIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeEntranceViewModel, m_IsFirstPassDeep_k_u_BackingField) == 0x5C, "FateRinChallengeEntranceViewModel.m_IsFirstPassDeep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
