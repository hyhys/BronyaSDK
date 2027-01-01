#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleCameraControllerBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF19BA20)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF19A400)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF19A530)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF19A5A0)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_GETXAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF19AAF0)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_SETXAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF19AB50)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_SETYAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF19ABC0)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_GETLOOKATVECTOR_OFFSET UNITYSDK_OFFSET(0xF19AC30)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_ENTERCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xF19ADA0)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_EXITCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xF19B4F0)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_LOCKCAMERACONTROL_OFFSET UNITYSDK_OFFSET(0xF19B890)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_UNLOCKCAMERACONTROL_OFFSET UNITYSDK_OFFSET(0xF19B950)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET UNITYSDK_OFFSET(0xF19AA60)

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83570u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIOEAJEHHND = 0x30u;
    static constexpr ::std::size_t kField_OIPKCMLACIA = 0x38u;
    static constexpr ::std::size_t kField_BEECOOKICFL = 0x40u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19BA20u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF19A400u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF19A530u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xF19A5A0u;
    static constexpr int kSlot_Init = 9;
    static constexpr ::std::uintptr_t kRva_GetXAxisValue = 0xF19AAF0u;
    static constexpr ::std::uintptr_t kRva_SetXAxisValue = 0xF19AB50u;
    static constexpr ::std::uintptr_t kRva_SetYAxisValue = 0xF19ABC0u;
    static constexpr ::std::uintptr_t kRva_GetLookAtVector = 0xF19AC30u;
    static constexpr ::std::uintptr_t kRva_EnterCameraMode = 0xF19ADA0u;
    static constexpr int kSlot_EnterCameraMode = 6;
    static constexpr ::std::uintptr_t kRva_ExitCameraMode = 0xF19B4F0u;
    static constexpr int kSlot_ExitCameraMode = 7;
    static constexpr ::std::uintptr_t kRva_LockCameraControl = 0xF19B890u;
    static constexpr ::std::uintptr_t kRva_UnLockCameraControl = 0xF19B950u;
    static constexpr ::std::uintptr_t kRva_JAHPNGHJHKL = 0xF19AA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleCameraController_TypeDefinitionIndex = 83570u;
#pragma pack(push, 1)
class PuzzleCameraController : public ::RPG::Client::Prop::PuzzleCameraControllerBase {
public:
    ::System::Boolean DIOEAJEHHND; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Cinemachine::AxisState__IInputAxisProvider* OIPKCMLACIA; // 0x38
    ::Cinemachine::CinemachineFreeLook* BEECOOKICFL; // 0x40
    ::System::Boolean MHEAIOMEGCA; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF19A400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF19A530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF19A5A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetXAxisValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetXAxisValue { static constexpr ::std::uintptr_t rva = 0xF19AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXAxisValue"; using Fn = Fn_GetXAxisValue; };
    ::System::Single GetXAxisValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_GETXAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_GETXAXISVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetXAxisValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetXAxisValue { static constexpr ::std::uintptr_t rva = 0xF19AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetXAxisValue"; using Fn = Fn_SetXAxisValue; };
    ::System::Void SetXAxisValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_SETXAXISVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_SETXAXISVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetYAxisValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetYAxisValue { static constexpr ::std::uintptr_t rva = 0xF19ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetYAxisValue"; using Fn = Fn_SetYAxisValue; };
    ::System::Void SetYAxisValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_SETYAXISVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_SETYAXISVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLookAtVector = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLookAtVector { static constexpr ::std::uintptr_t rva = 0xF19AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLookAtVector"; using Fn = Fn_GetLookAtVector; };
    ::UnityEngine::Vector3 GetLookAtVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_GETLOOKATVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_GETLOOKATVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterCameraMode = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_EnterCameraMode { static constexpr ::std::uintptr_t rva = 0xF19ADA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnterCameraMode"; using Fn = Fn_EnterCameraMode; };
    ::System::Void EnterCameraMode(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_ENTERCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_ENTERCAMERAMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterCameraMode(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_ExitCameraMode = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ExitCameraMode { static constexpr ::std::uintptr_t rva = 0xF19B4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ExitCameraMode"; using Fn = Fn_ExitCameraMode; };
    ::System::Void ExitCameraMode(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_EXITCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_EXITCAMERAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitCameraMode(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LockCameraControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockCameraControl { static constexpr ::std::uintptr_t rva = 0xF19B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockCameraControl"; using Fn = Fn_LockCameraControl; };
    ::System::Void LockCameraControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_LOCKCAMERACONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_LOCKCAMERACONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnLockCameraControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnLockCameraControl { static constexpr ::std::uintptr_t rva = 0xF19B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLockCameraControl"; using Fn = Fn_UnLockCameraControl; };
    ::System::Void UnLockCameraControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_UNLOCKCAMERACONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_UNLOCKCAMERACONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAHPNGHJHKL = ::System::Void (*)(void*, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*);
    struct Hook_JAHPNGHJHKL { static constexpr ::std::uintptr_t rva = 0xF19AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHPNGHJHKL"; using Fn = Fn_JAHPNGHJHKL; };
    ::System::Void JAHPNGHJHKL(::Cinemachine::AxisState__IInputAxisProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleCameraController) == 0x50, "PuzzleCameraController size mismatch");
static_assert(offsetof(PuzzleCameraController, DIOEAJEHHND) == 0x30, "PuzzleCameraController.DIOEAJEHHND offset mismatch");
static_assert(offsetof(PuzzleCameraController, OIPKCMLACIA) == 0x38, "PuzzleCameraController.OIPKCMLACIA offset mismatch");
static_assert(offsetof(PuzzleCameraController, BEECOOKICFL) == 0x40, "PuzzleCameraController.BEECOOKICFL offset mismatch");
static_assert(offsetof(PuzzleCameraController, MHEAIOMEGCA) == 0x48, "PuzzleCameraController.MHEAIOMEGCA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
