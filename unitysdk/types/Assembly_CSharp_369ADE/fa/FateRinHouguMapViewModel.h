#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE26F980)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE26FB00)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_DOASYNCINITIALIZEAFTERFULLSYNC_OFFSET UNITYSDK_OFFSET(0xE26FD70)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_BUILDFIGHTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE26FF10)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_SETCURRENTPASSFIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xE270330)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_PREFABINDEX_OFFSET UNITYSDK_OFFSET(0xE270540)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xE270590)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_CURRENTDAY_OFFSET UNITYSDK_OFFSET(0xE2705F0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_ISALLNORMALFIGHTSFINISHED_OFFSET UNITYSDK_OFFSET(0xE270640)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_ISAFTERFIGHTPASS_OFFSET UNITYSDK_OFFSET(0xE270790)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_CURRENTPASSNORMALFIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xE2707E0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_SET_CURRENTPASSNORMALFIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xE2707F0)

namespace RPG::Client::FateRin::HouguMap {
namespace offsets {
struct FateRinHouguMapViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85472u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FullSyncService = 0x20u;
    static constexpr ::std::size_t kField_m_MissionProgressService = 0x28u;
    static constexpr ::std::size_t kField_BossFight = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideService = 0x38u;
    static constexpr ::std::size_t kField_m_Service = 0x40u;
    static constexpr ::std::size_t kField_m_FightModels = 0x48u;
    static constexpr ::std::size_t kField_m_RedDotService = 0x50u;
    static constexpr ::std::size_t kField_m_Group = 0x58u;
    static constexpr ::std::size_t kField_NormalFights = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentPassNormalFightIndex_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26F980u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE26FB00u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_m_DoAsyncInitializeAfterFullSync = 0xE26FD70u;
    static constexpr ::std::uintptr_t kRva_m_BuildFightViewModels = 0xE26FF10u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrentPassFightIndex = 0xE270330u;
    static constexpr ::std::uintptr_t kRva_get_PrefabIndex = 0xE270540u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xE270590u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDay = 0xE2705F0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllNormalFightsFinished = 0xE270640u;
    static constexpr ::std::uintptr_t kRva_get_IsAfterFightPass = 0xE270790u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPassNormalFightIndex = 0xE2707E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPassNormalFightIndex = 0xE2707F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHouguMapViewModel_TypeDefinitionIndex = 85472u;
#pragma pack(push, 1)
class FateRinHouguMapViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0;
    ::JGDCIMPJDNN* m_FullSyncService; // 0x20
    ::PFLDDDHEAJO* m_MissionProgressService; // 0x28
    ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* BossFight; // 0x30
    ::EEMOEKHIFNN* m_OverrideService; // 0x38
    ::MAMLJFHHHBN* m_Service; // 0x40
    ::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* m_FightModels; // 0x48
    ::PEAFBFCPFCC* m_RedDotService; // 0x50
    ::CIPCDNCKCGE* m_Group; // 0x58
    ::Il2CppList<::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*>* NormalFights; // 0x60
    ::System::Int32 m_CurrentPassNormalFightIndex_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MAMLJFHHHBN*, ::EEMOEKHIFNN*, ::PFLDDDHEAJO*, ::PEAFBFCPFCC*, ::JGDCIMPJDNN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MAMLJFHHHBN* a1, ::EEMOEKHIFNN* a2, ::PFLDDDHEAJO* a3, ::PEAFBFCPFCC* a4, ::JGDCIMPJDNN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAMLJFHHHBN*, ::EEMOEKHIFNN*, ::PFLDDDHEAJO*, ::PEAFBFCPFCC*, ::JGDCIMPJDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE26FB00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_DoAsyncInitializeAfterFullSync = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DoAsyncInitializeAfterFullSync { static constexpr ::std::uintptr_t rva = 0xE26FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoAsyncInitializeAfterFullSync"; using Fn = Fn_m_DoAsyncInitializeAfterFullSync; };
    ::RPG::Client::Promises::IPromise* m_DoAsyncInitializeAfterFullSync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_DOASYNCINITIALIZEAFTERFULLSYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_DOASYNCINITIALIZEAFTERFULLSYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildFightViewModels = ::System::Void (*)(void*, ::EEMOEKHIFNN*, ::PFLDDDHEAJO*, ::PEAFBFCPFCC*, const ::MethodInfo*);
    struct Hook_m_BuildFightViewModels { static constexpr ::std::uintptr_t rva = 0xE26FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFightViewModels"; using Fn = Fn_m_BuildFightViewModels; };
    ::System::Void m_BuildFightViewModels(::EEMOEKHIFNN* a1, ::PFLDDDHEAJO* a2, ::PEAFBFCPFCC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_BUILDFIGHTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEMOEKHIFNN*, ::PFLDDDHEAJO*, ::PEAFBFCPFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_BUILDFIGHTVIEWMODELS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetCurrentPassFightIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetCurrentPassFightIndex { static constexpr ::std::uintptr_t rva = 0xE270330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurrentPassFightIndex"; using Fn = Fn_m_SetCurrentPassFightIndex; };
    ::System::Void m_SetCurrentPassFightIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_SETCURRENTPASSFIGHTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_SETCURRENTPASSFIGHTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabIndex { static constexpr ::std::uintptr_t rva = 0xE270540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabIndex"; using Fn = Fn_get_PrefabIndex; };
    ::System::UInt32 get_PrefabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_PREFABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_PREFABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xE270590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDay { static constexpr ::std::uintptr_t rva = 0xE2705F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDay"; using Fn = Fn_get_CurrentDay; };
    ::System::UInt32 get_CurrentDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_CURRENTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_CURRENTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllNormalFightsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllNormalFightsFinished { static constexpr ::std::uintptr_t rva = 0xE270640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllNormalFightsFinished"; using Fn = Fn_get_IsAllNormalFightsFinished; };
    ::System::Boolean get_IsAllNormalFightsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_ISALLNORMALFIGHTSFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_ISALLNORMALFIGHTSFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAfterFightPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAfterFightPass { static constexpr ::std::uintptr_t rva = 0xE270790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAfterFightPass"; using Fn = Fn_get_IsAfterFightPass; };
    ::System::Boolean get_IsAfterFightPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_ISAFTERFIGHTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_ISAFTERFIGHTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPassNormalFightIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPassNormalFightIndex { static constexpr ::std::uintptr_t rva = 0xE2707E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPassNormalFightIndex"; using Fn = Fn_get_CurrentPassNormalFightIndex; };
    ::System::Int32 get_CurrentPassNormalFightIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_CURRENTPASSNORMALFIGHTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_GET_CURRENTPASSNORMALFIGHTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPassNormalFightIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPassNormalFightIndex { static constexpr ::std::uintptr_t rva = 0xE2707F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPassNormalFightIndex"; using Fn = Fn_set_CurrentPassNormalFightIndex; };
    ::System::Void set_CurrentPassNormalFightIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_SET_CURRENTPASSNORMALFIGHTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_SET_CURRENTPASSNORMALFIGHTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHouguMapViewModel) == 0x70, "FateRinHouguMapViewModel size mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_FullSyncService) == 0x20, "FateRinHouguMapViewModel.m_FullSyncService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_MissionProgressService) == 0x28, "FateRinHouguMapViewModel.m_MissionProgressService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, BossFight) == 0x30, "FateRinHouguMapViewModel.BossFight offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_OverrideService) == 0x38, "FateRinHouguMapViewModel.m_OverrideService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_Service) == 0x40, "FateRinHouguMapViewModel.m_Service offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_FightModels) == 0x48, "FateRinHouguMapViewModel.m_FightModels offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_RedDotService) == 0x50, "FateRinHouguMapViewModel.m_RedDotService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_Group) == 0x58, "FateRinHouguMapViewModel.m_Group offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, NormalFights) == 0x60, "FateRinHouguMapViewModel.NormalFights offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel, m_CurrentPassNormalFightIndex_k_u_BackingField) == 0x68, "FateRinHouguMapViewModel.m_CurrentPassNormalFightIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::HouguMap
