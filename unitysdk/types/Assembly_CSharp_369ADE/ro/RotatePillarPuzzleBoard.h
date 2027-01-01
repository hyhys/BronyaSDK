#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1AE8A0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1AE8C0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1AA8E0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONCLICKEXIT_OFFSET UNITYSDK_OFFSET(0xF1AC310)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONUISHOW_OFFSET UNITYSDK_OFFSET(0xF1AC740)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xF1ACAB0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONROTATE_OFFSET UNITYSDK_OFFSET(0xF1ACBC0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xF1ACA20)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONRELOAD_OFFSET UNITYSDK_OFFSET(0xF1ACDE0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1AC250)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1AD320)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1AD8A0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF1ADDE0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SETPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1ACFE0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0xF1ADFB0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1AD640)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_GETUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF1AE3D0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_BEGIN_OFFSET UNITYSDK_OFFSET(0xF1AE450)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_END_OFFSET UNITYSDK_OFFSET(0xF1AD690)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_STEP_OFFSET UNITYSDK_OFFSET(0xF1AE630)

namespace RPG::Client::Prop {
namespace offsets {
struct RotatePillarPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83479u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PillarData = 0x48u;
    static constexpr ::std::size_t kField_PillarGameObject = 0x50u;
    static constexpr ::std::size_t kField_SwitchList = 0x58u;
    static constexpr ::std::size_t kField_PuzzleFinishTriggerCustomString = 0x60u;
    static constexpr ::std::size_t kField_FinishAnimator = 0x68u;
    static constexpr ::std::size_t kField_IsGamePadMode = 0x70u;
    static constexpr ::std::size_t kField_IsUIShow = 0x71u;
    static constexpr ::std::size_t kField_FMPCCFKEOID = 0x78u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x80u;
    static constexpr ::std::size_t kField_GEPHLBIFHKD = 0x84u;
    static constexpr ::std::size_t kField_EFLOALLFICK = 0x88u;
    static constexpr ::std::size_t kField_FEGHAFEHLKG = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_CJDIFCBFIAB = 0x59A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1AE8A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1AE8C0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1AA8E0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_OnClickExit = 0xF1AC310u;
    static constexpr ::std::uintptr_t kRva_OnUIShow = 0xF1AC740u;
    static constexpr ::std::uintptr_t kRva_OnSelectIndex = 0xF1ACAB0u;
    static constexpr ::std::uintptr_t kRva_OnRotate = 0xF1ACBC0u;
    static constexpr ::std::uintptr_t kRva_OnInputDeviceClassSwitched = 0xF1ACA20u;
    static constexpr ::std::uintptr_t kRva_OnReload = 0xF1ACDE0u;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF1AC250u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1AD320u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1AD8A0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF1ADDE0u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_SetPuzzleFinish = 0xF1ACFE0u;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0xF1ADFB0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1AD640u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_m_GetUniqueID = 0xF1AE3D0u;
    static constexpr ::std::uintptr_t kRva_SDKReport_Begin = 0xF1AE450u;
    static constexpr ::std::uintptr_t kRva_SDKReport_End = 0xF1AD690u;
    static constexpr ::std::uintptr_t kRva_SDKReport_Step = 0xF1AE630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatePillarPuzzleBoard_TypeDefinitionIndex = 83479u;
#pragma pack(push, 1)
class RotatePillarPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzlePillarData*>* PillarData; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* PillarGameObject; // 0x50
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleSwitchData*>* SwitchList; // 0x58
    ::System::String* PuzzleFinishTriggerCustomString; // 0x60
    ::UnityEngine::Animator* FinishAnimator; // 0x68
    ::System::Boolean IsGamePadMode; // 0x70
    ::System::Boolean IsUIShow; // 0x71
    ::std::uint8_t _pad_0x72[0x6];
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzlePillar*>* FMPCCFKEOID; // 0x78
    ::System::Boolean PIPLLENMLIM; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Int32 GEPHLBIFHKD; // 0x84
    ::System::Int32 EFLOALLFICK; // 0x88
    ::System::Boolean FEGHAFEHLKG; // 0x8C
    ::std::uint8_t _tail_pad_0x8D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CJDIFCBFIAB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RotatePillarPuzzleBoard_TypeDefinitionIndex, 0x59A70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1AE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1AE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1AA8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnClickExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnClickExit { static constexpr ::std::uintptr_t rva = 0xF1AC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickExit"; using Fn = Fn_OnClickExit; };
    ::System::Void OnClickExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONCLICKEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONCLICKEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUIShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnUIShow { static constexpr ::std::uintptr_t rva = 0xF1AC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUIShow"; using Fn = Fn_OnUIShow; };
    ::System::Void OnUIShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONUISHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONUISHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelectIndex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSelectIndex { static constexpr ::std::uintptr_t rva = 0xF1ACAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectIndex"; using Fn = Fn_OnSelectIndex; };
    ::System::Void OnSelectIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONSELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONSELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRotate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRotate { static constexpr ::std::uintptr_t rva = 0xF1ACBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRotate"; using Fn = Fn_OnRotate; };
    ::System::Void OnRotate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xF1ACA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputDeviceClassSwitched"; using Fn = Fn_OnInputDeviceClassSwitched; };
    ::System::Void OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnReload { static constexpr ::std::uintptr_t rva = 0xF1ACDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReload"; using Fn = Fn_OnReload; };
    ::System::Void OnReload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ONRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF1AC250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1AD320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1AD8A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF1ADDE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetPuzzleFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1ACFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPuzzleFinish"; using Fn = Fn_SetPuzzleFinish; };
    ::System::Void SetPuzzleFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SETPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SETPUZZLEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzlePillar*, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0xF1ADFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(::RPG::Client::Prop::RotatePillarPuzzlePillar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzlePillar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1AD640u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUniqueID { static constexpr ::std::uintptr_t rva = 0xF1AE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUniqueID"; using Fn = Fn_m_GetUniqueID; };
    ::System::UInt32 m_GetUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_GETUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_GETUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SDKReport_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SDKReport_Begin { static constexpr ::std::uintptr_t rva = 0xF1AE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReport_Begin"; using Fn = Fn_SDKReport_Begin; };
    ::System::Void SDKReport_Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SDKReport_End = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SDKReport_End { static constexpr ::std::uintptr_t rva = 0xF1AD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReport_End"; using Fn = Fn_SDKReport_End; };
    ::System::Void SDKReport_End(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SDKReport_Step = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SDKReport_Step { static constexpr ::std::uintptr_t rva = 0xF1AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReport_Step"; using Fn = Fn_SDKReport_Step; };
    ::System::Void SDKReport_Step(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEBOARD_SDKREPORT_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatePillarPuzzleBoard) == 0x90, "RotatePillarPuzzleBoard size mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, PillarData) == 0x48, "RotatePillarPuzzleBoard.PillarData offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, PillarGameObject) == 0x50, "RotatePillarPuzzleBoard.PillarGameObject offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, SwitchList) == 0x58, "RotatePillarPuzzleBoard.SwitchList offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, PuzzleFinishTriggerCustomString) == 0x60, "RotatePillarPuzzleBoard.PuzzleFinishTriggerCustomString offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, FinishAnimator) == 0x68, "RotatePillarPuzzleBoard.FinishAnimator offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, IsGamePadMode) == 0x70, "RotatePillarPuzzleBoard.IsGamePadMode offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, IsUIShow) == 0x71, "RotatePillarPuzzleBoard.IsUIShow offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, FMPCCFKEOID) == 0x78, "RotatePillarPuzzleBoard.FMPCCFKEOID offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, PIPLLENMLIM) == 0x80, "RotatePillarPuzzleBoard.PIPLLENMLIM offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, GEPHLBIFHKD) == 0x84, "RotatePillarPuzzleBoard.GEPHLBIFHKD offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, EFLOALLFICK) == 0x88, "RotatePillarPuzzleBoard.EFLOALLFICK offset mismatch");
static_assert(offsetof(RotatePillarPuzzleBoard, FEGHAFEHLKG) == 0x8C, "RotatePillarPuzzleBoard.FEGHAFEHLKG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
