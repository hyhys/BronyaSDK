#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CBAE0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0CA640)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0CB0D0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0CB460)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xF0CB160)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GETCHIMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0xF0CB7F0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_LIKECHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CB850)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_UNLIKECHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CB8B0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF0CA820)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF0CB680)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ONEXITGAME_OFFSET UNITYSDK_OFFSET(0xF0CB910)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0CB980)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_SHOWUI_OFFSET UNITYSDK_OFFSET(0xF0CB370)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_HIDESLOTS_OFFSET UNITYSDK_OFFSET(0xF0CAEF0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GETEVALUATIONCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CA930)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_INITCAMERA_OFFSET UNITYSDK_OFFSET(0xF0CAE90)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_DISPOSECAMERA_OFFSET UNITYSDK_OFFSET(0xF0CB790)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GET_PREFERREDVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF0CADD0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEvaluationPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83092u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelManager = 0x48u;
    static constexpr ::std::size_t kField_m_NoEvaluationModelManager = 0x50u;
    static constexpr ::std::size_t kField_m_ChimeraSlots = 0x58u;
    static constexpr ::std::size_t kField_m_NoEvaluationChimeraSlots = 0x60u;
    static constexpr ::std::size_t kField_AudioListener = 0x68u;
    static constexpr ::std::size_t kField_VirtualCamera16X9 = 0x70u;
    static constexpr ::std::size_t kField_VirtualCamera4X3 = 0x78u;
    static constexpr ::std::size_t kField_m_ActiveVirtualCamera = 0x80u;
    static constexpr ::std::size_t kField_m_ExitEvaluationPuzzleCustomStringEvent = 0x88u;
    static constexpr ::std::size_t kField_m_EvaluationChimeraIDList = 0x90u;
    static constexpr ::std::size_t kField_m_NoEvaluationChimeraIDList = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CBAE0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0CA640u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0CB0D0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0CB460u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xF0CB160u;
    static constexpr ::std::uintptr_t kRva_GetChimeraTransform = 0xF0CB7F0u;
    static constexpr ::std::uintptr_t kRva_LikeChimera = 0xF0CB850u;
    static constexpr ::std::uintptr_t kRva_UnlikeChimera = 0xF0CB8B0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF0CA820u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xF0CB680u;
    static constexpr ::std::uintptr_t kRva_m_OnExitGame = 0xF0CB910u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xF0CB980u;
    static constexpr ::std::uintptr_t kRva_m_ShowUI = 0xF0CB370u;
    static constexpr ::std::uintptr_t kRva_m_HideSlots = 0xF0CAEF0u;
    static constexpr ::std::uintptr_t kRva_m_GetEvaluationChimera = 0xF0CA930u;
    static constexpr ::std::uintptr_t kRva_m_InitCamera = 0xF0CAE90u;
    static constexpr ::std::uintptr_t kRva_m_DisposeCamera = 0xF0CB790u;
    static constexpr ::std::uintptr_t kRva_get_PreferredVirtualCamera = 0xF0CADD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationPuzzleBoard_TypeDefinitionIndex = 83092u;
#pragma pack(push, 1)
class ChimeraEvaluationPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::OIOBCPKMFAK* m_ModelManager; // 0x48
    ::OIOBCPKMFAK* m_NoEvaluationModelManager; // 0x50
    ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>* m_ChimeraSlots; // 0x58
    ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>* m_NoEvaluationChimeraSlots; // 0x60
    ::UnityEngine::Transform* AudioListener; // 0x68
    ::Cinemachine::CinemachineVirtualCameraBase* VirtualCamera16X9; // 0x70
    ::Cinemachine::CinemachineVirtualCameraBase* VirtualCamera4X3; // 0x78
    ::Cinemachine::CinemachineVirtualCameraBase* m_ActiveVirtualCamera; // 0x80
    ::System::String* m_ExitEvaluationPuzzleCustomStringEvent; // 0x88
    ::Il2CppList<::System::UInt32>* m_EvaluationChimeraIDList; // 0x90
    ::Il2CppList<::System::UInt32>* m_NoEvaluationChimeraIDList; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0CA640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0CB0D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0CB460u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xF0CB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_LOADMODEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChimeraTransform = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraTransform { static constexpr ::std::uintptr_t rva = 0xF0CB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraTransform"; using Fn = Fn_GetChimeraTransform; };
    ::UnityEngine::Transform* GetChimeraTransform(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GETCHIMERATRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GETCHIMERATRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LikeChimera = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LikeChimera { static constexpr ::std::uintptr_t rva = 0xF0CB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LikeChimera"; using Fn = Fn_LikeChimera; };
    ::System::Void LikeChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_LIKECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_LIKECHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlikeChimera = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnlikeChimera { static constexpr ::std::uintptr_t rva = 0xF0CB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlikeChimera"; using Fn = Fn_UnlikeChimera; };
    ::System::Void UnlikeChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_UNLIKECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_UNLIKECHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF0CA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF0CB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExitGame { static constexpr ::std::uintptr_t rva = 0xF0CB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitGame"; using Fn = Fn_m_OnExitGame; };
    ::System::Void m_OnExitGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ONEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ONEXITGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0CB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUI { static constexpr ::std::uintptr_t rva = 0xF0CB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowUI"; using Fn = Fn_m_ShowUI; };
    ::System::Void m_ShowUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_SHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_SHOWUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideSlots { static constexpr ::std::uintptr_t rva = 0xF0CAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideSlots"; using Fn = Fn_m_HideSlots; };
    ::System::Void m_HideSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_HIDESLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_HIDESLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEvaluationChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEvaluationChimera { static constexpr ::std::uintptr_t rva = 0xF0CA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEvaluationChimera"; using Fn = Fn_m_GetEvaluationChimera; };
    ::System::Void m_GetEvaluationChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GETEVALUATIONCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GETEVALUATIONCHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_m_InitCamera { static constexpr ::std::uintptr_t rva = 0xF0CAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCamera"; using Fn = Fn_m_InitCamera; };
    ::System::Void m_InitCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_INITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_INITCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_m_DisposeCamera { static constexpr ::std::uintptr_t rva = 0xF0CB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeCamera"; using Fn = Fn_m_DisposeCamera; };
    ::System::Void m_DisposeCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_DISPOSECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_DISPOSECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreferredVirtualCamera = ::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreferredVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF0CADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreferredVirtualCamera"; using Fn = Fn_get_PreferredVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCameraBase* get_PreferredVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GET_PREFERREDVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONPUZZLEBOARD_GET_PREFERREDVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationPuzzleBoard) == 0xA0, "ChimeraEvaluationPuzzleBoard size mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_ModelManager) == 0x48, "ChimeraEvaluationPuzzleBoard.m_ModelManager offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_NoEvaluationModelManager) == 0x50, "ChimeraEvaluationPuzzleBoard.m_NoEvaluationModelManager offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_ChimeraSlots) == 0x58, "ChimeraEvaluationPuzzleBoard.m_ChimeraSlots offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_NoEvaluationChimeraSlots) == 0x60, "ChimeraEvaluationPuzzleBoard.m_NoEvaluationChimeraSlots offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, AudioListener) == 0x68, "ChimeraEvaluationPuzzleBoard.AudioListener offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, VirtualCamera16X9) == 0x70, "ChimeraEvaluationPuzzleBoard.VirtualCamera16X9 offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, VirtualCamera4X3) == 0x78, "ChimeraEvaluationPuzzleBoard.VirtualCamera4X3 offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_ActiveVirtualCamera) == 0x80, "ChimeraEvaluationPuzzleBoard.m_ActiveVirtualCamera offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_ExitEvaluationPuzzleCustomStringEvent) == 0x88, "ChimeraEvaluationPuzzleBoard.m_ExitEvaluationPuzzleCustomStringEvent offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_EvaluationChimeraIDList) == 0x90, "ChimeraEvaluationPuzzleBoard.m_EvaluationChimeraIDList offset mismatch");
static_assert(offsetof(ChimeraEvaluationPuzzleBoard, m_NoEvaluationChimeraIDList) == 0x98, "ChimeraEvaluationPuzzleBoard.m_NoEvaluationChimeraIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
