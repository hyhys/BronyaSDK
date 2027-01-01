#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF1BB3D0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1BA170)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF1BA1C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETXAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF1BA970)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_SETXAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF1BA9D0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETLOOKATVECTOR_OFFSET UNITYSDK_OFFSET(0xF1BAA40)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF1BABB0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GET_AXISXVALUE_OFFSET UNITYSDK_OFFSET(0xF1BAC10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_SET_AXISXVALUE_OFFSET UNITYSDK_OFFSET(0xF1BAC70)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0xF1BACE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_ENABLECAMERA_OFFSET UNITYSDK_OFFSET(0xF1BAD40)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_DISABLECAMERA_OFFSET UNITYSDK_OFFSET(0xF1BB090)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_LOCKCAMERACONTROL_OFFSET UNITYSDK_OFFSET(0xF1BB240)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_UNLOCKCAMERACONTROL_OFFSET UNITYSDK_OFFSET(0xF1BB300)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET UNITYSDK_OFFSET(0xF1BA8E0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83499u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCHHGLCIIHB = 0x18u;
    static constexpr ::std::size_t kField_StartRotate = 0x1Cu;
    static constexpr ::std::size_t kField_AxisXInput = 0x20u;
    static constexpr ::std::size_t kField_OIPKCMLACIA = 0x28u;
    static constexpr ::std::size_t kField_BEECOOKICFL = 0x30u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1BB3D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1BA170u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1BA1C0u;
    static constexpr ::std::uintptr_t kRva_GetXAxisValue = 0xF1BA970u;
    static constexpr ::std::uintptr_t kRva_SetXAxisValue = 0xF1BA9D0u;
    static constexpr ::std::uintptr_t kRva_GetLookAtVector = 0xF1BAA40u;
    static constexpr ::std::uintptr_t kRva_GetAxisValue = 0xF1BABB0u;
    static constexpr int kSlot_GetAxisValue = 4;
    static constexpr ::std::uintptr_t kRva_get_AxisXValue = 0xF1BAC10u;
    static constexpr ::std::uintptr_t kRva_set_AxisXValue = 0xF1BAC70u;
    static constexpr ::std::uintptr_t kRva_ResetCamera = 0xF1BACE0u;
    static constexpr ::std::uintptr_t kRva_EnableCamera = 0xF1BAD40u;
    static constexpr ::std::uintptr_t kRva_DisableCamera = 0xF1BB090u;
    static constexpr ::std::uintptr_t kRva_LockCameraControl = 0xF1BB240u;
    static constexpr ::std::uintptr_t kRva_UnLockCameraControl = 0xF1BB300u;
    static constexpr ::std::uintptr_t kRva_JAHPNGHJHKL = 0xF1BA8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleCameraController_TypeDefinitionIndex = 83499u;
#pragma pack(push, 1)
class RubikCubePuzzleCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DCHHGLCIIHB; // 0x18
    ::System::Boolean StartRotate; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single AxisXInput; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Cinemachine::AxisState__IInputAxisProvider* OIPKCMLACIA; // 0x28
    ::Cinemachine::CinemachineFreeLook* BEECOOKICFL; // 0x30
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1BB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1BA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleControlBoard*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1BA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleControlBoard* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleControlBoard*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetXAxisValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetXAxisValue { static constexpr ::std::uintptr_t rva = 0xF1BA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXAxisValue"; using Fn = Fn_GetXAxisValue; };
    ::System::Single GetXAxisValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETXAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETXAXISVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetXAxisValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetXAxisValue { static constexpr ::std::uintptr_t rva = 0xF1BA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetXAxisValue"; using Fn = Fn_SetXAxisValue; };
    ::System::Void SetXAxisValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_SETXAXISVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_SETXAXISVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLookAtVector = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLookAtVector { static constexpr ::std::uintptr_t rva = 0xF1BAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLookAtVector"; using Fn = Fn_GetLookAtVector; };
    ::UnityEngine::Vector3 GetLookAtVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETLOOKATVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETLOOKATVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAxisValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAxisValue { static constexpr ::std::uintptr_t rva = 0xF1BABB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAxisValue"; using Fn = Fn_GetAxisValue; };
    ::System::Single GetAxisValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GETAXISVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetAxisValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_AxisXValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AxisXValue { static constexpr ::std::uintptr_t rva = 0xF1BAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AxisXValue"; using Fn = Fn_get_AxisXValue; };
    ::System::Single get_AxisXValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GET_AXISXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_GET_AXISXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AxisXValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AxisXValue { static constexpr ::std::uintptr_t rva = 0xF1BAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AxisXValue"; using Fn = Fn_set_AxisXValue; };
    ::System::Void set_AxisXValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_SET_AXISXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_SET_AXISXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCamera { static constexpr ::std::uintptr_t rva = 0xF1BACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCamera"; using Fn = Fn_ResetCamera; };
    ::System::Void ResetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_RESETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_RESETCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableCamera { static constexpr ::std::uintptr_t rva = 0xF1BAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCamera"; using Fn = Fn_EnableCamera; };
    ::System::Void EnableCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_ENABLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_ENABLECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableCamera { static constexpr ::std::uintptr_t rva = 0xF1BB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableCamera"; using Fn = Fn_DisableCamera; };
    ::System::Void DisableCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_DISABLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_DISABLECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LockCameraControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockCameraControl { static constexpr ::std::uintptr_t rva = 0xF1BB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockCameraControl"; using Fn = Fn_LockCameraControl; };
    ::System::Void LockCameraControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_LOCKCAMERACONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_LOCKCAMERACONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnLockCameraControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnLockCameraControl { static constexpr ::std::uintptr_t rva = 0xF1BB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLockCameraControl"; using Fn = Fn_UnLockCameraControl; };
    ::System::Void UnLockCameraControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_UNLOCKCAMERACONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_UNLOCKCAMERACONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAHPNGHJHKL = ::System::Void (*)(void*, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*);
    struct Hook_JAHPNGHJHKL { static constexpr ::std::uintptr_t rva = 0xF1BA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHPNGHJHKL"; using Fn = Fn_JAHPNGHJHKL; };
    ::System::Void JAHPNGHJHKL(::Cinemachine::AxisState__IInputAxisProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleCameraController) == 0x40, "RubikCubePuzzleCameraController size mismatch");
static_assert(offsetof(RubikCubePuzzleCameraController, DCHHGLCIIHB) == 0x18, "RubikCubePuzzleCameraController.DCHHGLCIIHB offset mismatch");
static_assert(offsetof(RubikCubePuzzleCameraController, StartRotate) == 0x1C, "RubikCubePuzzleCameraController.StartRotate offset mismatch");
static_assert(offsetof(RubikCubePuzzleCameraController, AxisXInput) == 0x20, "RubikCubePuzzleCameraController.AxisXInput offset mismatch");
static_assert(offsetof(RubikCubePuzzleCameraController, OIPKCMLACIA) == 0x28, "RubikCubePuzzleCameraController.OIPKCMLACIA offset mismatch");
static_assert(offsetof(RubikCubePuzzleCameraController, BEECOOKICFL) == 0x30, "RubikCubePuzzleCameraController.BEECOOKICFL offset mismatch");
static_assert(offsetof(RubikCubePuzzleCameraController, ICHEDAEHEBG) == 0x38, "RubikCubePuzzleCameraController.ICHEDAEHEBG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
