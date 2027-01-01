#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF135140)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF132C40)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF133E30)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF133E70)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF133EB0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_KINEOPJLIDD_OFFSET UNITYSDK_OFFSET(0xF133EF0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0xF1340B0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF133F50)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_ROTATECUBE_OFFSET UNITYSDK_OFFSET(0xF134290)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_SELECTCUBEGROUP_OFFSET UNITYSDK_OFFSET(0xF1346F0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_REGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF134C30)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_UNREGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF134EC0)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83319u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CubeList = 0x48u;
    static constexpr ::std::size_t kField_SwitchList = 0x50u;
    static constexpr ::std::size_t kField_ConditionGroupList = 0x58u;
    static constexpr ::std::size_t kField_ControlBoards = 0x60u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_A1 = 0x68u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_A2 = 0x70u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_B1 = 0x78u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_B2 = 0x80u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_C1 = 0x88u;
    static constexpr ::std::size_t kField_ConditionObjAttachPoint_C2 = 0x90u;
    static constexpr ::std::size_t kField_MFMPNOOMDFJ = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF135140u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF132C40u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF133E30u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF133E70u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF133EB0u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_KINEOPJLIDD = 0xF133EF0u;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0xF1340B0u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF133F50u;
    static constexpr ::std::uintptr_t kRva_RotateCube = 0xF134290u;
    static constexpr ::std::uintptr_t kRva_SelectCubeGroup = 0xF1346F0u;
    static constexpr ::std::uintptr_t kRva_RegisterRotateFinishCallback = 0xF134C30u;
    static constexpr ::std::uintptr_t kRva_UnRegisterRotateFinishCallback = 0xF134EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleBoard_TypeDefinitionIndex = 83319u;
#pragma pack(push, 1)
class LightRubikCubePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleCubeData*>* CubeList; // 0x48
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleSwitchData*>* SwitchList; // 0x50
    ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleConditionGroupData*>* ConditionGroupList; // 0x58
    ::Il2CppList<::UnityEngine::GameObject*>* ControlBoards; // 0x60
    ::Il2CppList<::UnityEngine::GameObject*>* ConditionObjAttachPoint_A1; // 0x68
    ::Il2CppList<::UnityEngine::GameObject*>* ConditionObjAttachPoint_A2; // 0x70
    ::Il2CppList<::UnityEngine::GameObject*>* ConditionObjAttachPoint_B1; // 0x78
    ::Il2CppList<::UnityEngine::GameObject*>* ConditionObjAttachPoint_B2; // 0x80
    ::Il2CppList<::UnityEngine::GameObject*>* ConditionObjAttachPoint_C1; // 0x88
    ::Il2CppList<::UnityEngine::GameObject*>* ConditionObjAttachPoint_C2; // 0x90
    ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleCube*>* MFMPNOOMDFJ; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF135140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF132C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF133E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF133E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF133EB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KINEOPJLIDD = ::System::Void (*)(void*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_KINEOPJLIDD { static constexpr ::std::uintptr_t rva = 0xF133EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINEOPJLIDD"; using Fn = Fn_KINEOPJLIDD; };
    ::System::Void KINEOPJLIDD(::RPG::Client::Prop::LightRubikCubePuzzleCube* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_KINEOPJLIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_KINEOPJLIDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0xF1340B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF133F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateCube = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, const ::MethodInfo*);
    struct Hook_RotateCube { static constexpr ::std::uintptr_t rva = 0xF134290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateCube"; using Fn = Fn_RotateCube; };
    ::System::Void RotateCube(::System::String* a1, ::RPG::GameCore::RubikRotDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_ROTATECUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_ROTATECUBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectCubeGroup = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectCubeGroup { static constexpr ::std::uintptr_t rva = 0xF1346F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCubeGroup"; using Fn = Fn_SelectCubeGroup; };
    ::System::Void SelectCubeGroup(::System::String* a1, ::RPG::GameCore::RubikRotDirection a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_SELECTCUBEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::RubikRotDirection, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_SELECTCUBEGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterRotateFinishCallback = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF134C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRotateFinishCallback"; using Fn = Fn_RegisterRotateFinishCallback; };
    ::System::Void RegisterRotateFinishCallback(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_REGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_REGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterRotateFinishCallback = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnRegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF134EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterRotateFinishCallback"; using Fn = Fn_UnRegisterRotateFinishCallback; };
    ::System::Void UnRegisterRotateFinishCallback(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_UNREGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBOARD_UNREGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleBoard) == 0xA0, "LightRubikCubePuzzleBoard size mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, CubeList) == 0x48, "LightRubikCubePuzzleBoard.CubeList offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, SwitchList) == 0x50, "LightRubikCubePuzzleBoard.SwitchList offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionGroupList) == 0x58, "LightRubikCubePuzzleBoard.ConditionGroupList offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ControlBoards) == 0x60, "LightRubikCubePuzzleBoard.ControlBoards offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionObjAttachPoint_A1) == 0x68, "LightRubikCubePuzzleBoard.ConditionObjAttachPoint_A1 offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionObjAttachPoint_A2) == 0x70, "LightRubikCubePuzzleBoard.ConditionObjAttachPoint_A2 offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionObjAttachPoint_B1) == 0x78, "LightRubikCubePuzzleBoard.ConditionObjAttachPoint_B1 offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionObjAttachPoint_B2) == 0x80, "LightRubikCubePuzzleBoard.ConditionObjAttachPoint_B2 offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionObjAttachPoint_C1) == 0x88, "LightRubikCubePuzzleBoard.ConditionObjAttachPoint_C1 offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, ConditionObjAttachPoint_C2) == 0x90, "LightRubikCubePuzzleBoard.ConditionObjAttachPoint_C2 offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBoard, MFMPNOOMDFJ) == 0x98, "LightRubikCubePuzzleBoard.MFMPNOOMDFJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
