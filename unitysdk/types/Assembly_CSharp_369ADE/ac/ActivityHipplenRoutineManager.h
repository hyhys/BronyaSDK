#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD62EFD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD62EFE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD62F3C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEAGENDA_OFFSET UNITYSDK_OFFSET(0xD62F530)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEPROGRESSINGWORKLIST_OFFSET UNITYSDK_OFFSET(0xD643890)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEALLWORKVIEWDATA_OFFSET UNITYSDK_OFFSET(0xD642850)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SETANDSTARTROUTINE_OFFSET UNITYSDK_OFFSET(0xD643ED0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_CALCULATEEFFECTVIEWDATABYROUTINE_OFFSET UNITYSDK_OFFSET(0xD644140)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_TRYGETNEXTPROGRESSINGWORK_OFFSET UNITYSDK_OFFSET(0xD630250)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_TRYPUSHNEXTPROGRESSINGWORKSTATE_OFFSET UNITYSDK_OFFSET(0xD630360)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETPROGRESSINGWORKLISTWITHEMPTYBLOCK_OFFSET UNITYSDK_OFFSET(0xD644420)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETSORTEDSELECTABLEWORKLIST_OFFSET UNITYSDK_OFFSET(0xD644980)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETFILTERSELECTABLEWORKLIST_OFFSET UNITYSDK_OFFSET(0xD644B00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETEMPTYBLOCKNUM_OFFSET UNITYSDK_OFFSET(0xD644760)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_ROUTINE_OFFSET UNITYSDK_OFFSET(0xD644C10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_ROUTINE_OFFSET UNITYSDK_OFFSET(0xD644C20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_SELECTABLEWORKLIST_OFFSET UNITYSDK_OFFSET(0xD644C30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_SELECTABLEWORKLIST_OFFSET UNITYSDK_OFFSET(0xD644C40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_PROGRESSINGWORKLIST_OFFSET UNITYSDK_OFFSET(0xD644C50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_PROGRESSINGWORKLIST_OFFSET UNITYSDK_OFFSET(0xD644C60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_EXTRAWORKDATA_OFFSET UNITYSDK_OFFSET(0xD644C70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_EXTRAWORKDATA_OFFSET UNITYSDK_OFFSET(0xD644C80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_TRIALDATA_OFFSET UNITYSDK_OFFSET(0xD644C90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_TRIALDATA_OFFSET UNITYSDK_OFFSET(0xD644CA0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenRoutineManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79177u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectableWorkList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TrialData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraWorkData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ProgressingWorkList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Routine_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62EFD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD62EFE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD62F3C0u;
    static constexpr ::std::uintptr_t kRva_UpdateAgenda = 0xD62F530u;
    static constexpr ::std::uintptr_t kRva_UpdateProgressingWorkList = 0xD643890u;
    static constexpr ::std::uintptr_t kRva_UpdateAllWorkViewData = 0xD642850u;
    static constexpr ::std::uintptr_t kRva_SetAndStartRoutine = 0xD643ED0u;
    static constexpr ::std::uintptr_t kRva_CalculateEffectViewDataByRoutine = 0xD644140u;
    static constexpr ::std::uintptr_t kRva_TryGetNextProgressingWork = 0xD630250u;
    static constexpr ::std::uintptr_t kRva_TryPushNextProgressingWorkState = 0xD630360u;
    static constexpr ::std::uintptr_t kRva_GetProgressingWorkListWithEmptyBlock = 0xD644420u;
    static constexpr ::std::uintptr_t kRva_GetSortedSelectableWorkList = 0xD644980u;
    static constexpr ::std::uintptr_t kRva_GetFilterSelectableWorkList = 0xD644B00u;
    static constexpr ::std::uintptr_t kRva_GetEmptyBlockNum = 0xD644760u;
    static constexpr ::std::uintptr_t kRva_get_Routine = 0xD644C10u;
    static constexpr ::std::uintptr_t kRva_set_Routine = 0xD644C20u;
    static constexpr ::std::uintptr_t kRva_get_SelectableWorkList = 0xD644C30u;
    static constexpr ::std::uintptr_t kRva_set_SelectableWorkList = 0xD644C40u;
    static constexpr ::std::uintptr_t kRva_get_ProgressingWorkList = 0xD644C50u;
    static constexpr ::std::uintptr_t kRva_set_ProgressingWorkList = 0xD644C60u;
    static constexpr ::std::uintptr_t kRva_get_ExtraWorkData = 0xD644C70u;
    static constexpr ::std::uintptr_t kRva_set_ExtraWorkData = 0xD644C80u;
    static constexpr ::std::uintptr_t kRva_get_TrialData = 0xD644C90u;
    static constexpr ::std::uintptr_t kRva_set_TrialData = 0xD644CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenRoutineManager_TypeDefinitionIndex = 79177u;
#pragma pack(push, 1)
class ActivityHipplenRoutineManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager__u_u_c_u_DisplayClass11_0;
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* m_SelectableWorkList_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* m_TrialData_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* m_ExtraWorkData_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* m_ProgressingWorkList_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine* m_Routine_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD62EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD62F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAgenda = ::System::Void (*)(void*, ::PJOHABIOPPI*, const ::MethodInfo*);
    struct Hook_UpdateAgenda { static constexpr ::std::uintptr_t rva = 0xD62F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAgenda"; using Fn = Fn_UpdateAgenda; };
    ::System::Void UpdateAgenda(::PJOHABIOPPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEAGENDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJOHABIOPPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEAGENDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateProgressingWorkList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateProgressingWorkList { static constexpr ::std::uintptr_t rva = 0xD643890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProgressingWorkList"; using Fn = Fn_UpdateProgressingWorkList; };
    ::System::Void UpdateProgressingWorkList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEPROGRESSINGWORKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEPROGRESSINGWORKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllWorkViewData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllWorkViewData { static constexpr ::std::uintptr_t rva = 0xD642850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllWorkViewData"; using Fn = Fn_UpdateAllWorkViewData; };
    ::System::Void UpdateAllWorkViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEALLWORKVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_UPDATEALLWORKVIEWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAndStartRoutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAndStartRoutine { static constexpr ::std::uintptr_t rva = 0xD643ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAndStartRoutine"; using Fn = Fn_SetAndStartRoutine; };
    ::System::Void SetAndStartRoutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SETANDSTARTROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SETANDSTARTROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateEffectViewDataByRoutine = ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateEffectViewDataByRoutine { static constexpr ::std::uintptr_t rva = 0xD644140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateEffectViewDataByRoutine"; using Fn = Fn_CalculateEffectViewDataByRoutine; };
    ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* CalculateEffectViewDataByRoutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_CALCULATEEFFECTVIEWDATABYROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_CALCULATEEFFECTVIEWDATABYROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetNextProgressingWork = ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetNextProgressingWork { static constexpr ::std::uintptr_t rva = 0xD630250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNextProgressingWork"; using Fn = Fn_TryGetNextProgressingWork; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* TryGetNextProgressingWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_TRYGETNEXTPROGRESSINGWORK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_TRYGETNEXTPROGRESSINGWORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPushNextProgressingWorkState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPushNextProgressingWorkState { static constexpr ::std::uintptr_t rva = 0xD630360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPushNextProgressingWorkState"; using Fn = Fn_TryPushNextProgressingWorkState; };
    ::System::Void TryPushNextProgressingWorkState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_TRYPUSHNEXTPROGRESSINGWORKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_TRYPUSHNEXTPROGRESSINGWORKSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressingWorkListWithEmptyBlock = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressingWorkListWithEmptyBlock { static constexpr ::std::uintptr_t rva = 0xD644420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressingWorkListWithEmptyBlock"; using Fn = Fn_GetProgressingWorkListWithEmptyBlock; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* GetProgressingWorkListWithEmptyBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETPROGRESSINGWORKLISTWITHEMPTYBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETPROGRESSINGWORKLISTWITHEMPTYBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedSelectableWorkList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetSortedSelectableWorkList { static constexpr ::std::uintptr_t rva = 0xD644980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedSelectableWorkList"; using Fn = Fn_GetSortedSelectableWorkList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* GetSortedSelectableWorkList(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETSORTEDSELECTABLEWORKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETSORTEDSELECTABLEWORKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFilterSelectableWorkList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, ::RPG::GameCore::HipplenWorkType, const ::MethodInfo*);
    struct Hook_GetFilterSelectableWorkList { static constexpr ::std::uintptr_t rva = 0xD644B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterSelectableWorkList"; using Fn = Fn_GetFilterSelectableWorkList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* GetFilterSelectableWorkList(::RPG::GameCore::HipplenWorkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETFILTERSELECTABLEWORKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, ::RPG::GameCore::HipplenWorkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETFILTERSELECTABLEWORKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEmptyBlockNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmptyBlockNum { static constexpr ::std::uintptr_t rva = 0xD644760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyBlockNum"; using Fn = Fn_GetEmptyBlockNum; };
    ::System::Int32 GetEmptyBlockNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETEMPTYBLOCKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GETEMPTYBLOCKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Routine = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Routine { static constexpr ::std::uintptr_t rva = 0xD644C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Routine"; using Fn = Fn_get_Routine; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine* get_Routine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_ROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenRoutine* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_ROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Routine = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine*, const ::MethodInfo*);
    struct Hook_set_Routine { static constexpr ::std::uintptr_t rva = 0xD644C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Routine"; using Fn = Fn_set_Routine; };
    ::System::Void set_Routine(::RPG::Client::ActivityHipplen::ActivityHipplenRoutine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_ROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_ROUTINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectableWorkList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectableWorkList { static constexpr ::std::uintptr_t rva = 0xD644C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectableWorkList"; using Fn = Fn_get_SelectableWorkList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* get_SelectableWorkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_SELECTABLEWORKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_SELECTABLEWORKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectableWorkList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, const ::MethodInfo*);
    struct Hook_set_SelectableWorkList { static constexpr ::std::uintptr_t rva = 0xD644C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectableWorkList"; using Fn = Fn_set_SelectableWorkList; };
    ::System::Void set_SelectableWorkList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_SELECTABLEWORKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_SELECTABLEWORKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressingWorkList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressingWorkList { static constexpr ::std::uintptr_t rva = 0xD644C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressingWorkList"; using Fn = Fn_get_ProgressingWorkList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* get_ProgressingWorkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_PROGRESSINGWORKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_PROGRESSINGWORKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressingWorkList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, const ::MethodInfo*);
    struct Hook_set_ProgressingWorkList { static constexpr ::std::uintptr_t rva = 0xD644C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressingWorkList"; using Fn = Fn_set_ProgressingWorkList; };
    ::System::Void set_ProgressingWorkList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_PROGRESSINGWORKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_PROGRESSINGWORKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraWorkData = ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraWorkData { static constexpr ::std::uintptr_t rva = 0xD644C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraWorkData"; using Fn = Fn_get_ExtraWorkData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* get_ExtraWorkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_EXTRAWORKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_EXTRAWORKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraWorkData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_set_ExtraWorkData { static constexpr ::std::uintptr_t rva = 0xD644C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraWorkData"; using Fn = Fn_set_ExtraWorkData; };
    ::System::Void set_ExtraWorkData(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_EXTRAWORKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_EXTRAWORKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialData = ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialData { static constexpr ::std::uintptr_t rva = 0xD644C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialData"; using Fn = Fn_get_TrialData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* get_TrialData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_TRIALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_GET_TRIALDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData*, const ::MethodInfo*);
    struct Hook_set_TrialData { static constexpr ::std::uintptr_t rva = 0xD644CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialData"; using Fn = Fn_set_TrialData; };
    ::System::Void set_TrialData(::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_TRIALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINEMANAGER_SET_TRIALDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenRoutineManager) == 0x38, "ActivityHipplenRoutineManager size mismatch");
static_assert(offsetof(ActivityHipplenRoutineManager, m_SelectableWorkList_k_u_BackingField) == 0x10, "ActivityHipplenRoutineManager.m_SelectableWorkList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenRoutineManager, m_TrialData_k_u_BackingField) == 0x18, "ActivityHipplenRoutineManager.m_TrialData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenRoutineManager, m_ExtraWorkData_k_u_BackingField) == 0x20, "ActivityHipplenRoutineManager.m_ExtraWorkData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenRoutineManager, m_ProgressingWorkList_k_u_BackingField) == 0x28, "ActivityHipplenRoutineManager.m_ProgressingWorkList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenRoutineManager, m_Routine_k_u_BackingField) == 0x30, "ActivityHipplenRoutineManager.m_Routine_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
