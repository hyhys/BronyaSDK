#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE7CF0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDDE5110)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDE5750)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONDATA_OFFSET UNITYSDK_OFFSET(0xDDE51C0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDDE5450)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDDE54C0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCCHIMERA_OFFSET UNITYSDK_OFFSET(0xDDE5850)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCEXPIREEVALUATION_OFFSET UNITYSDK_OFFSET(0xDDE60F0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCEVALUATIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xDDE6C20)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONDATA_OFFSET UNITYSDK_OFFSET(0xDDE70F0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDDE71E0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDDE4FA0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INCREASEEVALUATIONPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDDE72B0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_UPDATEEVALUATIONPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDDE7430)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_ISCHIMERASATISFYEVALUATIONCONDITION_OFFSET UNITYSDK_OFFSET(0xDDE75C0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETBESTEVALUATIONCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDE7640)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETCHIMERAEVALUATIONTEXTPARAMS_OFFSET UNITYSDK_OFFSET(0xDDE7A80)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCCHIMERAEVALUATIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xDDE5D10)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONDATALIST_OFFSET UNITYSDK_OFFSET(0xDDE7C20)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONDATALIST_OFFSET UNITYSDK_OFFSET(0xDDE7C30)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONPROGRESSDATADICT_OFFSET UNITYSDK_OFFSET(0xDDE7C40)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONPROGRESSDATADICT_OFFSET UNITYSDK_OFFSET(0xDDE7C50)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERASATISFYEVALUATIONDICT_OFFSET UNITYSDK_OFFSET(0xDDE7C60)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERABESTEVALUATIONS_OFFSET UNITYSDK_OFFSET(0xDDE7CB0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERABESTEVALUATIONS_OFFSET UNITYSDK_OFFSET(0xDDE7CC0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDDE7CD0)
#define RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDDE7CE0)

namespace RPG::Client {
namespace offsets {
struct ChimeraEvaluationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66112u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Evaluator = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraBestEvaluations_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChimeraEvaluationGroupDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChimeraEvaluationProgressDataDict_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChimeraEvaluationDataList_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE7CF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDE5110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDE5750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_InitChimeraEvaluationData = 0xDDE51C0u;
    static constexpr ::std::uintptr_t kRva_m_InitChimeraEvaluationProgressData = 0xDDE5450u;
    static constexpr ::std::uintptr_t kRva_m_InitChimeraEvaluationGroupData = 0xDDE54C0u;
    static constexpr ::std::uintptr_t kRva_SyncChimera = 0xDDE5850u;
    static constexpr ::std::uintptr_t kRva_SyncExpireEvaluation = 0xDDE60F0u;
    static constexpr ::std::uintptr_t kRva_SyncEvaluationProgress = 0xDDE6C20u;
    static constexpr ::std::uintptr_t kRva_GetEvaluationData = 0xDDE70F0u;
    static constexpr ::std::uintptr_t kRva_GetEvaluationProgressData = 0xDDE71E0u;
    static constexpr ::std::uintptr_t kRva_GetEvaluationGroupData = 0xDDE4FA0u;
    static constexpr ::std::uintptr_t kRva_IncreaseEvaluationProgressData = 0xDDE72B0u;
    static constexpr ::std::uintptr_t kRva_UpdateEvaluationProgressData = 0xDDE7430u;
    static constexpr ::std::uintptr_t kRva_IsChimeraSatisfyEvaluationCondition = 0xDDE75C0u;
    static constexpr ::std::uintptr_t kRva_GetBestEvaluationChimeras = 0xDDE7640u;
    static constexpr ::std::uintptr_t kRva_GetChimeraEvaluationTextParams = 0xDDE7A80u;
    static constexpr ::std::uintptr_t kRva_m_SyncChimeraEvaluationProgress = 0xDDE5D10u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraEvaluationDataList = 0xDDE7C20u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraEvaluationDataList = 0xDDE7C30u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraEvaluationProgressDataDict = 0xDDE7C40u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraEvaluationProgressDataDict = 0xDDE7C50u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraSatisfyEvaluationDict = 0xDDE7C60u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraBestEvaluations = 0xDDE7CB0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraBestEvaluations = 0xDDE7CC0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraEvaluationGroupDataList = 0xDDE7CD0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraEvaluationGroupDataList = 0xDDE7CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationManager_TypeDefinitionIndex = 66112u;
#pragma pack(push, 1)
class ChimeraEvaluationManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ChimeraEvaluationManager__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ChimeraEvaluationManager__u_u_c_u_DisplayClass8_0;
    ::MCHDFGLEMCD* m_Evaluator; // 0x10
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* m_ChimeraBestEvaluations_k_u_BackingField; // 0x18
    ::Il2CppList<::KPHFNLMNPFC*>* m_ChimeraEvaluationGroupDataList_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ChimeraEvaluationProgressDataDict_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* m_ChimeraEvaluationDataList_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDE5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDE5750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_InitChimeraEvaluationData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChimeraEvaluationData { static constexpr ::std::uintptr_t rva = 0xDDE51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChimeraEvaluationData"; using Fn = Fn_m_InitChimeraEvaluationData; };
    ::System::Void m_InitChimeraEvaluationData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChimeraEvaluationProgressData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChimeraEvaluationProgressData { static constexpr ::std::uintptr_t rva = 0xDDE5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChimeraEvaluationProgressData"; using Fn = Fn_m_InitChimeraEvaluationProgressData; };
    ::System::Void m_InitChimeraEvaluationProgressData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONPROGRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONPROGRESSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChimeraEvaluationGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChimeraEvaluationGroupData { static constexpr ::std::uintptr_t rva = 0xDDE54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChimeraEvaluationGroupData"; using Fn = Fn_m_InitChimeraEvaluationGroupData; };
    ::System::Void m_InitChimeraEvaluationGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INITCHIMERAEVALUATIONGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncChimera = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncChimera { static constexpr ::std::uintptr_t rva = 0xDDE5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChimera"; using Fn = Fn_SyncChimera; };
    ::System::Void SyncChimera(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncExpireEvaluation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncExpireEvaluation { static constexpr ::std::uintptr_t rva = 0xDDE60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncExpireEvaluation"; using Fn = Fn_SyncExpireEvaluation; };
    ::System::Void SyncExpireEvaluation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCEXPIREEVALUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCEXPIREEVALUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEvaluationProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncEvaluationProgress { static constexpr ::std::uintptr_t rva = 0xDDE6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEvaluationProgress"; using Fn = Fn_SyncEvaluationProgress; };
    ::System::Void SyncEvaluationProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCEVALUATIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCEVALUATIONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEvaluationData = ::RPG::Client::ChimeraEvaluationData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEvaluationData { static constexpr ::std::uintptr_t rva = 0xDDE70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEvaluationData"; using Fn = Fn_GetEvaluationData; };
    ::RPG::Client::ChimeraEvaluationData* GetEvaluationData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraEvaluationData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEvaluationProgressData = ::JGGGMLCFHFG* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEvaluationProgressData { static constexpr ::std::uintptr_t rva = 0xDDE71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEvaluationProgressData"; using Fn = Fn_GetEvaluationProgressData; };
    ::JGGGMLCFHFG* GetEvaluationProgressData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONPROGRESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGGGMLCFHFG* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONPROGRESSDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEvaluationGroupData = ::KPHFNLMNPFC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEvaluationGroupData { static constexpr ::std::uintptr_t rva = 0xDDE4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEvaluationGroupData"; using Fn = Fn_GetEvaluationGroupData; };
    ::KPHFNLMNPFC* GetEvaluationGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPHFNLMNPFC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETEVALUATIONGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncreaseEvaluationProgressData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IncreaseEvaluationProgressData { static constexpr ::std::uintptr_t rva = 0xDDE72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseEvaluationProgressData"; using Fn = Fn_IncreaseEvaluationProgressData; };
    ::System::Void IncreaseEvaluationProgressData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INCREASEEVALUATIONPROGRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_INCREASEEVALUATIONPROGRESSDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateEvaluationProgressData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateEvaluationProgressData { static constexpr ::std::uintptr_t rva = 0xDDE7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEvaluationProgressData"; using Fn = Fn_UpdateEvaluationProgressData; };
    ::System::Void UpdateEvaluationProgressData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_UPDATEEVALUATIONPROGRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_UPDATEEVALUATIONPROGRESSDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsChimeraSatisfyEvaluationCondition = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChimeraSatisfyEvaluationCondition { static constexpr ::std::uintptr_t rva = 0xDDE75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChimeraSatisfyEvaluationCondition"; using Fn = Fn_IsChimeraSatisfyEvaluationCondition; };
    ::System::Boolean IsChimeraSatisfyEvaluationCondition(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_ISCHIMERASATISFYEVALUATIONCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_ISCHIMERASATISFYEVALUATIONCONDITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBestEvaluationChimeras = ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBestEvaluationChimeras { static constexpr ::std::uintptr_t rva = 0xDDE7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBestEvaluationChimeras"; using Fn = Fn_GetBestEvaluationChimeras; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* GetBestEvaluationChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETBESTEVALUATIONCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETBESTEVALUATIONCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChimeraEvaluationTextParams = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraEvaluationTextParams { static constexpr ::std::uintptr_t rva = 0xDDE7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraEvaluationTextParams"; using Fn = Fn_GetChimeraEvaluationTextParams; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* GetChimeraEvaluationTextParams(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETCHIMERAEVALUATIONTEXTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GETCHIMERAEVALUATIONTEXTPARAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncChimeraEvaluationProgress = ::System::Void (*)(void*, ::System::UInt32, ::COCHLLCNDJF*, const ::MethodInfo*);
    struct Hook_m_SyncChimeraEvaluationProgress { static constexpr ::std::uintptr_t rva = 0xDDE5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncChimeraEvaluationProgress"; using Fn = Fn_m_SyncChimeraEvaluationProgress; };
    ::System::Void m_SyncChimeraEvaluationProgress(::System::UInt32 a1, ::COCHLLCNDJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCCHIMERAEVALUATIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::COCHLLCNDJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SYNCCHIMERAEVALUATIONPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChimeraEvaluationDataList = ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraEvaluationDataList { static constexpr ::std::uintptr_t rva = 0xDDE7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraEvaluationDataList"; using Fn = Fn_get_ChimeraEvaluationDataList; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* get_ChimeraEvaluationDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraEvaluationDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraEvaluationDataList { static constexpr ::std::uintptr_t rva = 0xDDE7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraEvaluationDataList"; using Fn = Fn_set_ChimeraEvaluationDataList; };
    ::System::Void set_ChimeraEvaluationDataList(::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraEvaluationProgressDataDict = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraEvaluationProgressDataDict { static constexpr ::std::uintptr_t rva = 0xDDE7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraEvaluationProgressDataDict"; using Fn = Fn_get_ChimeraEvaluationProgressDataDict; };
    ::Il2CppObject* get_ChimeraEvaluationProgressDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONPROGRESSDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONPROGRESSDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraEvaluationProgressDataDict = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChimeraEvaluationProgressDataDict { static constexpr ::std::uintptr_t rva = 0xDDE7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraEvaluationProgressDataDict"; using Fn = Fn_set_ChimeraEvaluationProgressDataDict; };
    ::System::Void set_ChimeraEvaluationProgressDataDict(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONPROGRESSDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONPROGRESSDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraSatisfyEvaluationDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraSatisfyEvaluationDict { static constexpr ::std::uintptr_t rva = 0xDDE7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraSatisfyEvaluationDict"; using Fn = Fn_get_ChimeraSatisfyEvaluationDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ChimeraSatisfyEvaluationDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERASATISFYEVALUATIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERASATISFYEVALUATIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraBestEvaluations = ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraBestEvaluations { static constexpr ::std::uintptr_t rva = 0xDDE7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraBestEvaluations"; using Fn = Fn_get_ChimeraBestEvaluations; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* get_ChimeraBestEvaluations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERABESTEVALUATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERABESTEVALUATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraBestEvaluations = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraBestEvaluations { static constexpr ::std::uintptr_t rva = 0xDDE7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraBestEvaluations"; using Fn = Fn_set_ChimeraBestEvaluations; };
    ::System::Void set_ChimeraBestEvaluations(::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERABESTEVALUATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERABESTEVALUATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraEvaluationGroupDataList = ::Il2CppList<::KPHFNLMNPFC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraEvaluationGroupDataList { static constexpr ::std::uintptr_t rva = 0xDDE7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraEvaluationGroupDataList"; using Fn = Fn_get_ChimeraEvaluationGroupDataList; };
    ::Il2CppList<::KPHFNLMNPFC*>* get_ChimeraEvaluationGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KPHFNLMNPFC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_GET_CHIMERAEVALUATIONGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraEvaluationGroupDataList = ::System::Void (*)(void*, ::Il2CppList<::KPHFNLMNPFC*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraEvaluationGroupDataList { static constexpr ::std::uintptr_t rva = 0xDDE7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraEvaluationGroupDataList"; using Fn = Fn_set_ChimeraEvaluationGroupDataList; };
    ::System::Void set_ChimeraEvaluationGroupDataList(::Il2CppList<::KPHFNLMNPFC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KPHFNLMNPFC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONMANAGER_SET_CHIMERAEVALUATIONGROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationManager) == 0x38, "ChimeraEvaluationManager size mismatch");
static_assert(offsetof(ChimeraEvaluationManager, m_Evaluator) == 0x10, "ChimeraEvaluationManager.m_Evaluator offset mismatch");
static_assert(offsetof(ChimeraEvaluationManager, m_ChimeraBestEvaluations_k_u_BackingField) == 0x18, "ChimeraEvaluationManager.m_ChimeraBestEvaluations_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraEvaluationManager, m_ChimeraEvaluationGroupDataList_k_u_BackingField) == 0x20, "ChimeraEvaluationManager.m_ChimeraEvaluationGroupDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraEvaluationManager, m_ChimeraEvaluationProgressDataDict_k_u_BackingField) == 0x28, "ChimeraEvaluationManager.m_ChimeraEvaluationProgressDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraEvaluationManager, m_ChimeraEvaluationDataList_k_u_BackingField) == 0x30, "ChimeraEvaluationManager.m_ChimeraEvaluationDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
