#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0EFFB0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0F0010)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE0ECC90)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNINIT_OFFSET UNITYSDK_OFFSET(0xE0ED5A0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RUNTIMERESET_OFFSET UNITYSDK_OFFSET(0xE0ED090)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEARTFARMS_OFFSET UNITYSDK_OFFSET(0xE0ED950)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RUNTIMEDISPOSE_OFFSET UNITYSDK_OFFSET(0xE0ED810)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0EE400)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xE0EE440)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMCROPSBYPHASE_OFFSET UNITYSDK_OFFSET(0xE0EDE60)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FOCUSFARM_OFFSET UNITYSDK_OFFSET(0xE0EE610)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNFOCUSFARM_OFFSET UNITYSDK_OFFSET(0xE0EE980)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFOCUSFARM_OFFSET UNITYSDK_OFFSET(0xE0EEA30)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFIELD_OFFSET UNITYSDK_OFFSET(0xE0EEA70)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETCELL_OFFSET UNITYSDK_OFFSET(0xE0EEC00)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFARM_OFFSET UNITYSDK_OFFSET(0xE0EEDA0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FIREEFFECT_OFFSET UNITYSDK_OFFSET(0xE0EEE70)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FIREEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xE0EE490)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CREATELOCALENTITY_OFFSET UNITYSDK_OFFSET(0xE0EEFB0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_REFRESHENTITIES_OFFSET UNITYSDK_OFFSET(0xE0EF020)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xE0EF070)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xE0EF080)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INITFARMS_OFFSET UNITYSDK_OFFSET(0xE0EDB90)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMS_OFFSET UNITYSDK_OFFSET(0xE0EF140)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNINITFARMS_OFFSET UNITYSDK_OFFSET(0xE0EE2A0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INITFARMEMPLOYEE_OFFSET UNITYSDK_OFFSET(0xE0EDE00)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMEMPLOYEES_OFFSET UNITYSDK_OFFSET(0xE0EF320)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONELFEMPLOYEELEVELUPFINISH_OFFSET UNITYSDK_OFFSET(0xE0EF6A0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_DEACTIVATECURFARMCAMERA_OFFSET UNITYSDK_OFFSET(0xE0EE6F0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RESETVCAMERAPRIORITY_OFFSET UNITYSDK_OFFSET(0xE0EF6F0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_APPLYCURFARMCAMERA_OFFSET UNITYSDK_OFFSET(0xE0EE780)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xE0EF790)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONELFFARMCELLUPDATE_OFFSET UNITYSDK_OFFSET(0xE0EF980)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_TRIGGERENTITYEVENT_OFFSET UNITYSDK_OFFSET(0xE0EF9D0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_TRIGGERGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xE0EFA70)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xE0EFB10)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONARTMODELLOAD_OFFSET UNITYSDK_OFFSET(0xE0EFB60)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONARTMODELUNLOAD_OFFSET UNITYSDK_OFFSET(0xE0EFC10)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_MEMORYPUZZLEBEGINDATAREPORT_OFFSET UNITYSDK_OFFSET(0xE0EFCA0)
#define RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_MEMORYPUZZLEENDDATAREPORT_OFFSET UNITYSDK_OFFSET(0xE0EFE20)

namespace RPG::Client {
namespace offsets {
struct ElfFarmGameplayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71814u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameConfig = 0x10u;
    static constexpr ::std::size_t kField_m_LoadedEmployeeList = 0x18u;
    static constexpr ::std::size_t kField_m_CropsEffectParamsRef = 0x20u;
    static constexpr ::std::size_t kField_BoardPrefab = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerGroupEntity = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerFarmMap = 0x40u;
    static constexpr ::std::size_t kField_m_ArtFarmFieldRootMap = 0x48u;
    static constexpr ::std::size_t kField_m_RuntimeGroupRef = 0x50u;
    static constexpr ::std::size_t kField_m_EffectManagerRef = 0x58u;
    static constexpr ::std::size_t kField_m_EventManagerRef = 0x60u;
    static constexpr ::std::size_t kField_MatureCropsEffectPath = 0x68u;
    static constexpr ::std::size_t kField_m_OwnerEntity = 0x70u;
    static constexpr ::std::size_t kField_m_CurFarm = 0x78u;
    static constexpr ::std::size_t kField_m_OwnerGroupEntityID = 0x80u;
    static constexpr ::std::size_t kField_m_OwnerEntityID = 0x84u;
    static constexpr ::std::size_t kField_m_IsReportStarted = 0x88u;
    static constexpr ::std::size_t kField_m_IsInitialized_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_ContinueTime = 0x8Cu;
    static constexpr ::std::size_t kField_m_SerializeNumber = 0x90u;
    static constexpr ::std::uint32_t kStatic_m_Gamekey = 0x47D20u;
    static constexpr ::std::uint32_t kStatic_ElfFarmBoardPath = 0x47D28u;
    static constexpr ::std::uint32_t kStatic_CropsEffectPath = 0x47D30u;
    static constexpr ::std::uint32_t kStatic_CurrentManager = 0x47D38u;
    static constexpr ::std::uint32_t kStatic_FCV_IsPlantShow = 0x47D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0EFFB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0F0010u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0ECC90u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE0ED5A0u;
    static constexpr ::std::uintptr_t kRva_RuntimeReset = 0xE0ED090u;
    static constexpr ::std::uintptr_t kRva_m_UpdateArtFarms = 0xE0ED950u;
    static constexpr ::std::uintptr_t kRva_RuntimeDispose = 0xE0ED810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0EE400u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnProgressChanged = 0xE0EE440u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFarmCropsByPhase = 0xE0EDE60u;
    static constexpr ::std::uintptr_t kRva_FocusFarm = 0xE0EE610u;
    static constexpr ::std::uintptr_t kRva_UnFocusFarm = 0xE0EE980u;
    static constexpr ::std::uintptr_t kRva_GetFocusFarm = 0xE0EEA30u;
    static constexpr ::std::uintptr_t kRva_GetField = 0xE0EEA70u;
    static constexpr ::std::uintptr_t kRva_GetCell = 0xE0EEC00u;
    static constexpr ::std::uintptr_t kRva_GetFarm = 0xE0EEDA0u;
    static constexpr ::std::uintptr_t kRva_FireEffect = 0xE0EEE70u;
    static constexpr ::std::uintptr_t kRva_FireEffectAsync = 0xE0EE490u;
    static constexpr ::std::uintptr_t kRva_CreateLocalEntity = 0xE0EEFB0u;
    static constexpr ::std::uintptr_t kRva_RefreshEntities = 0xE0EF020u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xE0EF070u;
    static constexpr ::std::uintptr_t kRva_set_IsInitialized = 0xE0EF080u;
    static constexpr ::std::uintptr_t kRva_m_InitFarms = 0xE0EDB90u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFarms = 0xE0EF140u;
    static constexpr ::std::uintptr_t kRva_m_UnInitFarms = 0xE0EE2A0u;
    static constexpr ::std::uintptr_t kRva_m_InitFarmEmployee = 0xE0EDE00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFarmEmployees = 0xE0EF320u;
    static constexpr ::std::uintptr_t kRva_m_OnElfEmployeeLevelUpFinish = 0xE0EF6A0u;
    static constexpr ::std::uintptr_t kRva_m_DeactivateCurFarmCamera = 0xE0EE6F0u;
    static constexpr ::std::uintptr_t kRva_m_ResetVCameraPriority = 0xE0EF6F0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyCurFarmCamera = 0xE0EE780u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenSizeChanged = 0xE0EF790u;
    static constexpr ::std::uintptr_t kRva_m_OnElfFarmCellUpdate = 0xE0EF980u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEntityEvent = 0xE0EF9D0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGroupEvent = 0xE0EFA70u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupEvent = 0xE0EFB10u;
    static constexpr ::std::uintptr_t kRva_m_OnArtModelLoad = 0xE0EFB60u;
    static constexpr ::std::uintptr_t kRva_m_OnArtModelUnload = 0xE0EFC10u;
    static constexpr ::std::uintptr_t kRva_m_MemoryPuzzleBeginDataReport = 0xE0EFCA0u;
    static constexpr ::std::uintptr_t kRva_m_MemoryPuzzleEndDataReport = 0xE0EFE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmGameplayManager_TypeDefinitionIndex = 71814u;
#pragma pack(push, 1)
class ElfFarmGameplayManager : public ::Il2CppObject {
public:
    ::RPG::GameCore::ElfRestaurantGameConfig* GameConfig; // 0x10
    ::Il2CppList<::System::UInt32>* m_LoadedEmployeeList; // 0x18
    ::RPG::Client::TriggerEffectParamsRef m_CropsEffectParamsRef; // 0x20
    ::KLKMCNOECAL* BoardPrefab; // 0x30
    ::RPG::GameCore::GameEntity* m_OwnerGroupEntity; // 0x38
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::ElfFarm*>* m_OwnerFarmMap; // 0x40
    ::Il2CppObject* m_ArtFarmFieldRootMap; // 0x48
    ::RPG::Client::RuntimeGroupManager* m_RuntimeGroupRef; // 0x50
    ::RPG::Client::MonoEffectManager* m_EffectManagerRef; // 0x58
    ::RPG::GameCore::EventManager* m_EventManagerRef; // 0x60
    ::System::String* MatureCropsEffectPath; // 0x68
    ::RPG::GameCore::GameEntity* m_OwnerEntity; // 0x70
    ::RPG::Client::ElfFarm* m_CurFarm; // 0x78
    ::System::UInt32 m_OwnerGroupEntityID; // 0x80
    ::System::UInt32 m_OwnerEntityID; // 0x84
    ::System::Boolean m_IsReportStarted; // 0x88
    ::System::Boolean m_IsInitialized_k_u_BackingField; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::System::Single m_ContinueTime; // 0x8C
    ::System::Int32 m_SerializeNumber; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_Gamekey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfFarmGameplayManager_TypeDefinitionIndex, 0x47D20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ElfFarmBoardPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfFarmGameplayManager_TypeDefinitionIndex, 0x47D28u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CropsEffectPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfFarmGameplayManager_TypeDefinitionIndex, 0x47D30u));
    }
    [[nodiscard]] static ::RPG::Client::ElfFarmGameplayManager** StaticGet_CurrentManager() noexcept {
        return reinterpret_cast<::RPG::Client::ElfFarmGameplayManager**>(::Il2CppClass::GetStaticFieldFromIndex(ElfFarmGameplayManager_TypeDefinitionIndex, 0x47D38u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FCV_IsPlantShow() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfFarmGameplayManager_TypeDefinitionIndex, 0x47D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0EFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0F0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0ECC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE0ED5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RuntimeReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RuntimeReset { static constexpr ::std::uintptr_t rva = 0xE0ED090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeReset"; using Fn = Fn_RuntimeReset; };
    ::System::Void RuntimeReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RUNTIMERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RUNTIMERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateArtFarms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateArtFarms { static constexpr ::std::uintptr_t rva = 0xE0ED950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateArtFarms"; using Fn = Fn_m_UpdateArtFarms; };
    ::System::Void m_UpdateArtFarms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEARTFARMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEARTFARMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RuntimeDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RuntimeDispose { static constexpr ::std::uintptr_t rva = 0xE0ED810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeDispose"; using Fn = Fn_RuntimeDispose; };
    ::System::Void RuntimeDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RUNTIMEDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RUNTIMEDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0EE400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnProgressChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnProgressChanged { static constexpr ::std::uintptr_t rva = 0xE0EE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProgressChanged"; using Fn = Fn_OnProgressChanged; };
    ::System::Void OnProgressChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONPROGRESSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFarmCropsByPhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFarmCropsByPhase { static constexpr ::std::uintptr_t rva = 0xE0EDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFarmCropsByPhase"; using Fn = Fn_m_UpdateFarmCropsByPhase; };
    ::System::Void m_UpdateFarmCropsByPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMCROPSBYPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMCROPSBYPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FocusFarm = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FocusFarm { static constexpr ::std::uintptr_t rva = 0xE0EE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusFarm"; using Fn = Fn_FocusFarm; };
    ::System::Void FocusFarm(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FOCUSFARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FOCUSFARM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnFocusFarm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnFocusFarm { static constexpr ::std::uintptr_t rva = 0xE0EE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnFocusFarm"; using Fn = Fn_UnFocusFarm; };
    ::System::Void UnFocusFarm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNFOCUSFARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNFOCUSFARM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFocusFarm = ::RPG::Client::ElfFarm* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFocusFarm { static constexpr ::std::uintptr_t rva = 0xE0EEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFocusFarm"; using Fn = Fn_GetFocusFarm; };
    ::RPG::Client::ElfFarm* GetFocusFarm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFOCUSFARM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarm* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFOCUSFARM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetField = ::RPG::Client::ElfField* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0xE0EEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    ::RPG::Client::ElfField* GetField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfField* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCell = ::RPG::Client::ElfCell* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCell { static constexpr ::std::uintptr_t rva = 0xE0EEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCell"; using Fn = Fn_GetCell; };
    ::RPG::Client::ElfCell* GetCell(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETCELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfCell* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETCELL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFarm = ::RPG::Client::ElfFarm* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFarm { static constexpr ::std::uintptr_t rva = 0xE0EEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarm"; using Fn = Fn_GetFarm; };
    ::RPG::Client::ElfFarm* GetFarm(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFARM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarm* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GETFARM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireEffect = ::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FireEffect { static constexpr ::std::uintptr_t rva = 0xE0EEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffect"; using Fn = Fn_FireEffect; };
    ::RPG::Client::TriggerEffectParams* FireEffect(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FIREEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FIREEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FireEffectAsync = ::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_FireEffectAsync { static constexpr ::std::uintptr_t rva = 0xE0EE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectAsync"; using Fn = Fn_FireEffectAsync; };
    ::RPG::Client::TriggerEffectParams* FireEffectAsync(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FIREEFFECTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_FIREEFFECTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateLocalEntity = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateLocalEntity { static constexpr ::std::uintptr_t rva = 0xE0EEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalEntity"; using Fn = Fn_CreateLocalEntity; };
    ::System::Void CreateLocalEntity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CREATELOCALENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_CREATELOCALENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEntities { static constexpr ::std::uintptr_t rva = 0xE0EF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEntities"; using Fn = Fn_RefreshEntities; };
    ::System::Void RefreshEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_REFRESHENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_REFRESHENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xE0EF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitialized { static constexpr ::std::uintptr_t rva = 0xE0EF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitialized"; using Fn = Fn_set_IsInitialized; };
    ::System::Void set_IsInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_SET_ISINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFarms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFarms { static constexpr ::std::uintptr_t rva = 0xE0EDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFarms"; using Fn = Fn_m_InitFarms; };
    ::System::Void m_InitFarms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INITFARMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INITFARMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFarms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFarms { static constexpr ::std::uintptr_t rva = 0xE0EF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFarms"; using Fn = Fn_m_UpdateFarms; };
    ::System::Void m_UpdateFarms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitFarms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitFarms { static constexpr ::std::uintptr_t rva = 0xE0EE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitFarms"; using Fn = Fn_m_UnInitFarms; };
    ::System::Void m_UnInitFarms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNINITFARMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UNINITFARMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFarmEmployee = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFarmEmployee { static constexpr ::std::uintptr_t rva = 0xE0EDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFarmEmployee"; using Fn = Fn_m_InitFarmEmployee; };
    ::System::Void m_InitFarmEmployee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INITFARMEMPLOYEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_INITFARMEMPLOYEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFarmEmployees = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFarmEmployees { static constexpr ::std::uintptr_t rva = 0xE0EF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFarmEmployees"; using Fn = Fn_m_UpdateFarmEmployees; };
    ::System::Void m_UpdateFarmEmployees(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMEMPLOYEES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_UPDATEFARMEMPLOYEES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnElfEmployeeLevelUpFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnElfEmployeeLevelUpFinish { static constexpr ::std::uintptr_t rva = 0xE0EF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnElfEmployeeLevelUpFinish"; using Fn = Fn_m_OnElfEmployeeLevelUpFinish; };
    ::System::Void m_OnElfEmployeeLevelUpFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONELFEMPLOYEELEVELUPFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONELFEMPLOYEELEVELUPFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeactivateCurFarmCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactivateCurFarmCamera { static constexpr ::std::uintptr_t rva = 0xE0EE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivateCurFarmCamera"; using Fn = Fn_m_DeactivateCurFarmCamera; };
    ::System::Void m_DeactivateCurFarmCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_DEACTIVATECURFARMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_DEACTIVATECURFARMCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetVCameraPriority = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_ResetVCameraPriority { static constexpr ::std::uintptr_t rva = 0xE0EF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetVCameraPriority"; using Fn = Fn_m_ResetVCameraPriority; };
    ::System::Void m_ResetVCameraPriority(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RESETVCAMERAPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_RESETVCAMERAPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyCurFarmCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyCurFarmCamera { static constexpr ::std::uintptr_t rva = 0xE0EE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyCurFarmCamera"; using Fn = Fn_m_ApplyCurFarmCamera; };
    ::System::Void m_ApplyCurFarmCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_APPLYCURFARMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_APPLYCURFARMCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xE0EF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScreenSizeChanged"; using Fn = Fn_m_OnScreenSizeChanged; };
    ::System::Void m_OnScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnElfFarmCellUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnElfFarmCellUpdate { static constexpr ::std::uintptr_t rva = 0xE0EF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnElfFarmCellUpdate"; using Fn = Fn_m_OnElfFarmCellUpdate; };
    ::System::Void m_OnElfFarmCellUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONELFFARMCELLUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONELFFARMCELLUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerEntityEvent = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TriggerEntityEvent { static constexpr ::std::uintptr_t rva = 0xE0EF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerEntityEvent"; using Fn = Fn_m_TriggerEntityEvent; };
    ::System::Void m_TriggerEntityEvent(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_TRIGGERENTITYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_TRIGGERENTITYEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TriggerGroupEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TriggerGroupEvent { static constexpr ::std::uintptr_t rva = 0xE0EFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGroupEvent"; using Fn = Fn_m_TriggerGroupEvent; };
    ::System::Void m_TriggerGroupEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_TRIGGERGROUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_TRIGGERGROUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGroupEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnGroupEvent { static constexpr ::std::uintptr_t rva = 0xE0EFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupEvent"; using Fn = Fn_m_OnGroupEvent; };
    ::System::Void m_OnGroupEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONGROUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONGROUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnArtModelLoad = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnArtModelLoad { static constexpr ::std::uintptr_t rva = 0xE0EFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnArtModelLoad"; using Fn = Fn_m_OnArtModelLoad; };
    ::System::Void m_OnArtModelLoad(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONARTMODELLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONARTMODELLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnArtModelUnload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnArtModelUnload { static constexpr ::std::uintptr_t rva = 0xE0EFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnArtModelUnload"; using Fn = Fn_m_OnArtModelUnload; };
    ::System::Void m_OnArtModelUnload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONARTMODELUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_ONARTMODELUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MemoryPuzzleBeginDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MemoryPuzzleBeginDataReport { static constexpr ::std::uintptr_t rva = 0xE0EFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MemoryPuzzleBeginDataReport"; using Fn = Fn_m_MemoryPuzzleBeginDataReport; };
    ::System::Void m_MemoryPuzzleBeginDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_MEMORYPUZZLEBEGINDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_MEMORYPUZZLEBEGINDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MemoryPuzzleEndDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MemoryPuzzleEndDataReport { static constexpr ::std::uintptr_t rva = 0xE0EFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MemoryPuzzleEndDataReport"; using Fn = Fn_m_MemoryPuzzleEndDataReport; };
    ::System::Void m_MemoryPuzzleEndDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_MEMORYPUZZLEENDDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGAMEPLAYMANAGER_MEMORYPUZZLEENDDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmGameplayManager) == 0x98, "ElfFarmGameplayManager size mismatch");
static_assert(offsetof(ElfFarmGameplayManager, GameConfig) == 0x10, "ElfFarmGameplayManager.GameConfig offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_LoadedEmployeeList) == 0x18, "ElfFarmGameplayManager.m_LoadedEmployeeList offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_CropsEffectParamsRef) == 0x20, "ElfFarmGameplayManager.m_CropsEffectParamsRef offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, BoardPrefab) == 0x30, "ElfFarmGameplayManager.BoardPrefab offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_OwnerGroupEntity) == 0x38, "ElfFarmGameplayManager.m_OwnerGroupEntity offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_OwnerFarmMap) == 0x40, "ElfFarmGameplayManager.m_OwnerFarmMap offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_ArtFarmFieldRootMap) == 0x48, "ElfFarmGameplayManager.m_ArtFarmFieldRootMap offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_RuntimeGroupRef) == 0x50, "ElfFarmGameplayManager.m_RuntimeGroupRef offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_EffectManagerRef) == 0x58, "ElfFarmGameplayManager.m_EffectManagerRef offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_EventManagerRef) == 0x60, "ElfFarmGameplayManager.m_EventManagerRef offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, MatureCropsEffectPath) == 0x68, "ElfFarmGameplayManager.MatureCropsEffectPath offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_OwnerEntity) == 0x70, "ElfFarmGameplayManager.m_OwnerEntity offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_CurFarm) == 0x78, "ElfFarmGameplayManager.m_CurFarm offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_OwnerGroupEntityID) == 0x80, "ElfFarmGameplayManager.m_OwnerGroupEntityID offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_OwnerEntityID) == 0x84, "ElfFarmGameplayManager.m_OwnerEntityID offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_IsReportStarted) == 0x88, "ElfFarmGameplayManager.m_IsReportStarted offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_IsInitialized_k_u_BackingField) == 0x89, "ElfFarmGameplayManager.m_IsInitialized_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_ContinueTime) == 0x8C, "ElfFarmGameplayManager.m_ContinueTime offset mismatch");
static_assert(offsetof(ElfFarmGameplayManager, m_SerializeNumber) == 0x90, "ElfFarmGameplayManager.m_SerializeNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
