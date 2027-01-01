#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B9470)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1B94D0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1B4CE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ONPUZZLECANCEL_OFFSET UNITYSDK_OFFSET(0xF1B6B10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_RESETCUBESELECT_OFFSET UNITYSDK_OFFSET(0xF1B6B60)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1B6930)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1B6DB0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1B7580)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_KINEOPJLIDD_OFFSET UNITYSDK_OFFSET(0xF1B7CF0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0xF1B7F20)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1B7AF0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1B7FB0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ROTATECUBE_OFFSET UNITYSDK_OFFSET(0xF1B8000)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_SELECTCUBEGROUP_OFFSET UNITYSDK_OFFSET(0xF1B87C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_REGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1B8F20)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_UNREGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1B91B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF1B9430)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_GETUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF1B6D30)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83493u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CubeList = 0x48u;
    static constexpr ::std::size_t kField_SwitchList = 0x50u;
    static constexpr ::std::size_t kField_FrameList = 0x58u;
    static constexpr ::std::size_t kField_ControlBoards = 0x60u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_A1 = 0x68u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_A2 = 0x70u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_B1 = 0x78u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_B2 = 0x80u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_C1 = 0x88u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_C2 = 0x90u;
    static constexpr ::std::size_t kField_MFMPNOOMDFJ = 0x98u;
    static constexpr ::std::uint32_t kStatic_m_GameKey = 0x5A3C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B9470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1B94D0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1B4CE0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_OnPuzzleCancel = 0xF1B6B10u;
    static constexpr ::std::uintptr_t kRva_ResetCubeSelect = 0xF1B6B60u;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF1B6930u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1B6DB0u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1B7580u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_KINEOPJLIDD = 0xF1B7CF0u;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0xF1B7F20u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF1B7AF0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1B7FB0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_RotateCube = 0xF1B8000u;
    static constexpr ::std::uintptr_t kRva_SelectCubeGroup = 0xF1B87C0u;
    static constexpr ::std::uintptr_t kRva_RegisterRotateFinishCallback = 0xF1B8F20u;
    static constexpr ::std::uintptr_t kRva_UnRegisterRotateFinishCallback = 0xF1B91B0u;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF1B9430u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_m_GetUniqueID = 0xF1B6D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleBoard_TypeDefinitionIndex = 83493u;
#pragma pack(push, 1)
class RubikCubePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleCubeData*>* CubeList; // 0x48
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleSwitchData*>* SwitchList; // 0x50
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleFrameData*>* FrameList; // 0x58
    ::Il2CppList<::UnityEngine::GameObject*>* ControlBoards; // 0x60
    ::UnityEngine::GameObject* ConditionObjAttachPoint_A1; // 0x68
    ::UnityEngine::GameObject* ConditionObjAttachPoint_A2; // 0x70
    ::UnityEngine::GameObject* ConditionObjAttachPoint_B1; // 0x78
    ::UnityEngine::GameObject* ConditionObjAttachPoint_B2; // 0x80
    ::UnityEngine::GameObject* ConditionObjAttachPoint_C1; // 0x88
    ::UnityEngine::GameObject* ConditionObjAttachPoint_C2; // 0x90
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleCube*>* MFMPNOOMDFJ; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleBoard_TypeDefinitionIndex, 0x5A3C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1B94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1B4CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnPuzzleCancel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPuzzleCancel { static constexpr ::std::uintptr_t rva = 0xF1B6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleCancel"; using Fn = Fn_OnPuzzleCancel; };
    ::System::Void OnPuzzleCancel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ONPUZZLECANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ONPUZZLECANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCubeSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCubeSelect { static constexpr ::std::uintptr_t rva = 0xF1B6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCubeSelect"; using Fn = Fn_ResetCubeSelect; };
    ::System::Void ResetCubeSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_RESETCUBESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_RESETCUBESELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF1B6930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1B6DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1B7580u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KINEOPJLIDD = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_KINEOPJLIDD { static constexpr ::std::uintptr_t rva = 0xF1B7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINEOPJLIDD"; using Fn = Fn_KINEOPJLIDD; };
    ::System::Void KINEOPJLIDD(::RPG::Client::Prop::RubikCubePuzzleCube* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_KINEOPJLIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_KINEOPJLIDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0xF1B7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF1B7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1B7FB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RotateCube = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateCube { static constexpr ::std::uintptr_t rva = 0xF1B8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateCube"; using Fn = Fn_RotateCube; };
    ::System::Void RotateCube(::System::String* a1, ::RPG::GameCore::RubikRotDirection a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ROTATECUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_ROTATECUBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SelectCubeGroup = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectCubeGroup { static constexpr ::std::uintptr_t rva = 0xF1B87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCubeGroup"; using Fn = Fn_SelectCubeGroup; };
    ::System::Void SelectCubeGroup(::System::String* a1, ::RPG::GameCore::RubikRotDirection a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_SELECTCUBEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_SELECTCUBEGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterRotateFinishCallback = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF1B8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRotateFinishCallback"; using Fn = Fn_RegisterRotateFinishCallback; };
    ::System::Void RegisterRotateFinishCallback(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_REGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_REGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterRotateFinishCallback = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnRegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF1B91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterRotateFinishCallback"; using Fn = Fn_UnRegisterRotateFinishCallback; };
    ::System::Void UnRegisterRotateFinishCallback(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_UNREGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_UNREGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF1B9430u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_GetUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUniqueID { static constexpr ::std::uintptr_t rva = 0xF1B6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUniqueID"; using Fn = Fn_m_GetUniqueID; };
    ::System::UInt32 m_GetUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_GETUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBOARD_GETUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleBoard) == 0xA0, "RubikCubePuzzleBoard size mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, CubeList) == 0x48, "RubikCubePuzzleBoard.CubeList offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, SwitchList) == 0x50, "RubikCubePuzzleBoard.SwitchList offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, FrameList) == 0x58, "RubikCubePuzzleBoard.FrameList offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ControlBoards) == 0x60, "RubikCubePuzzleBoard.ControlBoards offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ConditionObjAttachPoint_A1) == 0x68, "RubikCubePuzzleBoard.ConditionObjAttachPoint_A1 offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ConditionObjAttachPoint_A2) == 0x70, "RubikCubePuzzleBoard.ConditionObjAttachPoint_A2 offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ConditionObjAttachPoint_B1) == 0x78, "RubikCubePuzzleBoard.ConditionObjAttachPoint_B1 offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ConditionObjAttachPoint_B2) == 0x80, "RubikCubePuzzleBoard.ConditionObjAttachPoint_B2 offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ConditionObjAttachPoint_C1) == 0x88, "RubikCubePuzzleBoard.ConditionObjAttachPoint_C1 offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, ConditionObjAttachPoint_C2) == 0x90, "RubikCubePuzzleBoard.ConditionObjAttachPoint_C2 offset mismatch");
static_assert(offsetof(RubikCubePuzzleBoard, MFMPNOOMDFJ) == 0x98, "RubikCubePuzzleBoard.MFMPNOOMDFJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
