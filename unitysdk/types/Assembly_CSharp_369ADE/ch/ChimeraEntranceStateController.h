#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraPreparationStateControllerBase.h"

#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CA1C0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0CA1D0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF0C8790)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0C87E0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0C8CF0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0C9240)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_INFERANDSWITCHTONEXTSTATE_OFFSET UNITYSDK_OFFSET(0xF0C9450)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_LOADROUNDPREFAB_OFFSET UNITYSDK_OFFSET(0xF0C9730)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_UNLOADROUNDPREFAB_OFFSET UNITYSDK_OFFSET(0xF0C9090)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_TRYGETCHIMERATALKINFOLIST_OFFSET UNITYSDK_OFFSET(0xF0C9CC0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_PREPAREENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xF0C8B00)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_SETUPCAMERABLEND_OFFSET UNITYSDK_OFFSET(0xF0C9E50)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xF0C93F0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_DEACTIVATECAMERA_OFFSET UNITYSDK_OFFSET(0xF0C9030)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_FINDCURRENTROUND_OFFSET UNITYSDK_OFFSET(0xF0C9D20)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REACTIVEROUNDCONFIGNODE_OFFSET UNITYSDK_OFFSET(0xF0C9790)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_INITCHIMERAENTRANCEMODELS_OFFSET UNITYSDK_OFFSET(0xF0C98F0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_LOADCHIMERAENTRANCEMODELS_OFFSET UNITYSDK_OFFSET(0xF0C9BA0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REFRESHTALKPOP_OFFSET UNITYSDK_OFFSET(0xF0C9FD0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REFRESHCHIMERAVIEW_OFFSET UNITYSDK_OFFSET(0xF0CA030)
#define RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONENTER_B_3_0_OFFSET UNITYSDK_OFFSET(0xF0CA370)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEntranceStateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83133u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntranceConfig = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentRoundID = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentRound = 0x48u;
    static constexpr ::std::size_t kField_m_ChimeraEntranceModels = 0x50u;
    static constexpr ::std::size_t kField_m_TalkPopRefreshCallback = 0x58u;
    static constexpr ::std::size_t kField_m_ActiveVirtualCamera = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_PreparationStateOfPage = 0x4A6C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CA1C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0CA1D0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF0C8790u;
    static constexpr int kSlot_get_State = 5;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0C87E0u;
    static constexpr int kSlot_OnEnter = 7;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0C8CF0u;
    static constexpr int kSlot_OnExit = 8;
    static constexpr ::std::uintptr_t kRva_m_HandleUIScreenSizeChanged = 0xF0C9240u;
    static constexpr int kSlot_m_HandleUIScreenSizeChanged = 11;
    static constexpr ::std::uintptr_t kRva_InferAndSwitchToNextState = 0xF0C9450u;
    static constexpr ::std::uintptr_t kRva_LoadRoundPrefab = 0xF0C9730u;
    static constexpr ::std::uintptr_t kRva_UnloadRoundPrefab = 0xF0C9090u;
    static constexpr ::std::uintptr_t kRva_TryGetChimeraTalkInfoList = 0xF0C9CC0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareEntrancePage = 0xF0C8B00u;
    static constexpr ::std::uintptr_t kRva_m_SetupCameraBlend = 0xF0C9E50u;
    static constexpr ::std::uintptr_t kRva_m_ActiveCamera = 0xF0C93F0u;
    static constexpr ::std::uintptr_t kRva_m_DeactivateCamera = 0xF0C9030u;
    static constexpr ::std::uintptr_t kRva_m_FindCurrentRound = 0xF0C9D20u;
    static constexpr ::std::uintptr_t kRva_m_ReactiveRoundConfigNode = 0xF0C9790u;
    static constexpr ::std::uintptr_t kRva_m_InitChimeraEntranceModels = 0xF0C98F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadChimeraEntranceModels = 0xF0C9BA0u;
    static constexpr ::std::uintptr_t kRva_RefreshTalkPop = 0xF0C9FD0u;
    static constexpr ::std::uintptr_t kRva_RefreshChimeraView = 0xF0CA030u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_3_0 = 0xF0CA370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEntranceStateController_TypeDefinitionIndex = 83133u;
#pragma pack(push, 1)
class ChimeraEntranceStateController : public ::RPG::Client::Prop::ChimeraPreparationStateControllerBase {
public:
    ::RPG::Client::Prop::ChimeraEntranceConfig* m_EntranceConfig; // 0x38
    ::System::UInt32 m_CurrentRoundID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::Prop::ChimeraEntranceRoundConfig* m_CurrentRound; // 0x48
    ::Il2CppList<::GHBBNLCKPJF*>* m_ChimeraEntranceModels; // 0x50
    ::System::Action* m_TalkPopRefreshCallback; // 0x58
    ::Cinemachine::CinemachineVirtualCameraBase* m_ActiveVirtualCamera; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::ChimeraPageState, ::RPG::Client::Prop::ChimeraPreparationState>** StaticGet_m_PreparationStateOfPage() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::ChimeraPageState, ::RPG::Client::Prop::ChimeraPreparationState>**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraEntranceStateController_TypeDefinitionIndex, 0x4A6C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0CA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF0C8790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::Prop::ChimeraPreparationState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraPreparationState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraPreparationState>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0C87E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0C8CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_HandleUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0C9240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_HandleUIScreenSizeChanged"; using Fn = Fn_m_HandleUIScreenSizeChanged; };
    ::System::Void m_HandleUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_HandleUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_InferAndSwitchToNextState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InferAndSwitchToNextState { static constexpr ::std::uintptr_t rva = 0xF0C9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InferAndSwitchToNextState"; using Fn = Fn_InferAndSwitchToNextState; };
    ::System::Void InferAndSwitchToNextState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_INFERANDSWITCHTONEXTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_INFERANDSWITCHTONEXTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadRoundPrefab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadRoundPrefab { static constexpr ::std::uintptr_t rva = 0xF0C9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRoundPrefab"; using Fn = Fn_LoadRoundPrefab; };
    ::System::Void LoadRoundPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_LOADROUNDPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_LOADROUNDPREFAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadRoundPrefab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadRoundPrefab { static constexpr ::std::uintptr_t rva = 0xF0C9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadRoundPrefab"; using Fn = Fn_UnloadRoundPrefab; };
    ::System::Void UnloadRoundPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_UNLOADROUNDPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_UNLOADROUNDPREFAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetChimeraTalkInfoList = ::Il2CppList<::RPG::Client::Prop::ChimeraBubbleTalkParam*>* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TryGetChimeraTalkInfoList { static constexpr ::std::uintptr_t rva = 0xF0C9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimeraTalkInfoList"; using Fn = Fn_TryGetChimeraTalkInfoList; };
    ::Il2CppList<::RPG::Client::Prop::ChimeraBubbleTalkParam*>* TryGetChimeraTalkInfoList(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_TRYGETCHIMERATALKINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::ChimeraBubbleTalkParam*>* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_TRYGETCHIMERATALKINFOLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareEntrancePage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PrepareEntrancePage { static constexpr ::std::uintptr_t rva = 0xF0C8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareEntrancePage"; using Fn = Fn_m_PrepareEntrancePage; };
    ::System::Void m_PrepareEntrancePage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_PREPAREENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_PREPAREENTRANCEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupCameraBlend = ::System::Void (*)(void*, ::MJAPFAECMBN__VirtualCameraConfig*, const ::MethodInfo*);
    struct Hook_m_SetupCameraBlend { static constexpr ::std::uintptr_t rva = 0xF0C9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCameraBlend"; using Fn = Fn_m_SetupCameraBlend; };
    ::System::Void m_SetupCameraBlend(::MJAPFAECMBN__VirtualCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_SETUPCAMERABLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAPFAECMBN__VirtualCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_SETUPCAMERABLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActiveCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_m_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xF0C93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveCamera"; using Fn = Fn_m_ActiveCamera; };
    ::System::Void m_ActiveCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeactivateCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_m_DeactivateCamera { static constexpr ::std::uintptr_t rva = 0xF0C9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivateCamera"; using Fn = Fn_m_DeactivateCamera; };
    ::System::Void m_DeactivateCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_DEACTIVATECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_DEACTIVATECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCurrentRound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindCurrentRound { static constexpr ::std::uintptr_t rva = 0xF0C9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCurrentRound"; using Fn = Fn_m_FindCurrentRound; };
    ::System::Void m_FindCurrentRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_FINDCURRENTROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_FINDCURRENTROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReactiveRoundConfigNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReactiveRoundConfigNode { static constexpr ::std::uintptr_t rva = 0xF0C9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReactiveRoundConfigNode"; using Fn = Fn_m_ReactiveRoundConfigNode; };
    ::System::Void m_ReactiveRoundConfigNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REACTIVEROUNDCONFIGNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REACTIVEROUNDCONFIGNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChimeraEntranceModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChimeraEntranceModels { static constexpr ::std::uintptr_t rva = 0xF0C98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChimeraEntranceModels"; using Fn = Fn_m_InitChimeraEntranceModels; };
    ::System::Void m_InitChimeraEntranceModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_INITCHIMERAENTRANCEMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_INITCHIMERAENTRANCEMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadChimeraEntranceModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadChimeraEntranceModels { static constexpr ::std::uintptr_t rva = 0xF0C9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadChimeraEntranceModels"; using Fn = Fn_m_LoadChimeraEntranceModels; };
    ::System::Void m_LoadChimeraEntranceModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_LOADCHIMERAENTRANCEMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_LOADCHIMERAENTRANCEMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTalkPop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTalkPop { static constexpr ::std::uintptr_t rva = 0xF0C9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTalkPop"; using Fn = Fn_RefreshTalkPop; };
    ::System::Void RefreshTalkPop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REFRESHTALKPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REFRESHTALKPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshChimeraView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshChimeraView { static constexpr ::std::uintptr_t rva = 0xF0CA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshChimeraView"; using Fn = Fn_RefreshChimeraView; };
    ::System::Void RefreshChimeraView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REFRESHCHIMERAVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_REFRESHCHIMERAVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_3_0 = ::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundData*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF0CA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__3_0"; using Fn = Fn_m_OnEnter_b_u_3_0; };
    ::System::Void m_OnEnter_b_u_3_0(::RPG::Client::ChimeraWorkRoundData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONENTER_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCESTATECONTROLLER_ONENTER_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEntranceStateController) == 0x68, "ChimeraEntranceStateController size mismatch");
static_assert(offsetof(ChimeraEntranceStateController, m_EntranceConfig) == 0x38, "ChimeraEntranceStateController.m_EntranceConfig offset mismatch");
static_assert(offsetof(ChimeraEntranceStateController, m_CurrentRoundID) == 0x40, "ChimeraEntranceStateController.m_CurrentRoundID offset mismatch");
static_assert(offsetof(ChimeraEntranceStateController, m_CurrentRound) == 0x48, "ChimeraEntranceStateController.m_CurrentRound offset mismatch");
static_assert(offsetof(ChimeraEntranceStateController, m_ChimeraEntranceModels) == 0x50, "ChimeraEntranceStateController.m_ChimeraEntranceModels offset mismatch");
static_assert(offsetof(ChimeraEntranceStateController, m_TalkPopRefreshCallback) == 0x58, "ChimeraEntranceStateController.m_TalkPopRefreshCallback offset mismatch");
static_assert(offsetof(ChimeraEntranceStateController, m_ActiveVirtualCamera) == 0x60, "ChimeraEntranceStateController.m_ActiveVirtualCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
