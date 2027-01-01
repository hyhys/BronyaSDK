#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dd/DDNKPKBGBKK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEBAMOFGDCE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleCameraControllerBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF182F70)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF181BA0)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF182570)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF182630)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_SETFOLLOWINFO_OFFSET UNITYSDK_OFFSET(0xF182790)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_ENTERCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xF182850)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_EXITCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xF182C90)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xF182EB0)
#define RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_MMDDKHKEPHJ_OFFSET UNITYSDK_OFFSET(0xF181DD0)

namespace RPG::Client::Prop {
namespace offsets {
struct PinballCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83571u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIOEAJEHHND = 0x30u;
    static constexpr ::std::size_t kField_EAJFHBDCFFO = 0x38u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x40u;
    static constexpr ::std::size_t kField_KKHNIJICIKM = 0x44u;
    static constexpr ::std::size_t kField_CCAKCMKFFAP = 0x50u;
    static constexpr ::std::size_t kField_EJCIMGEICHG = 0x60u;
    static constexpr ::std::size_t kField_HFJJFMBPDFD = 0x68u;
    static constexpr ::std::size_t kField_OPJNNDIALDC = 0x70u;
    static constexpr ::std::size_t kField_JGINFKIPDLM = 0x78u;
    static constexpr ::std::size_t kField_MJFBAFFNAHE = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF182F70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF181BA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF182570u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xF182630u;
    static constexpr int kSlot_Init = 9;
    static constexpr ::std::uintptr_t kRva_SetFollowInfo = 0xF182790u;
    static constexpr ::std::uintptr_t kRva_EnterCameraMode = 0xF182850u;
    static constexpr int kSlot_EnterCameraMode = 6;
    static constexpr ::std::uintptr_t kRva_ExitCameraMode = 0xF182C90u;
    static constexpr int kSlot_ExitCameraMode = 7;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0xF182EB0u;
    static constexpr int kSlot_ForceCameraPosition = 10;
    static constexpr ::std::uintptr_t kRva_MMDDKHKEPHJ = 0xF181DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinballCameraController_TypeDefinitionIndex = 83571u;
#pragma pack(push, 1)
class PinballCameraController : public ::RPG::Client::Prop::PuzzleCameraControllerBase {
public:
    ::System::Boolean DIOEAJEHHND; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Cinemachine::CinemachineVirtualCamera* EAJFHBDCFFO; // 0x38
    ::System::Boolean MHEAIOMEGCA; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 KKHNIJICIKM; // 0x44
    ::UnityEngine::Vector3 CCAKCMKFFAP; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::Transform* EJCIMGEICHG; // 0x60
    ::System::Single HFJJFMBPDFD; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Transform* OPJNNDIALDC; // 0x70
    ::DDNKPKBGBKK JGINFKIPDLM; // 0x78
    ::DEBAMOFGDCE MJFBAFFNAHE; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF182F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF181BA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF182570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF182630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetFollowInfo = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFollowInfo { static constexpr ::std::uintptr_t rva = 0xF182790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowInfo"; using Fn = Fn_SetFollowInfo; };
    ::System::Void SetFollowInfo(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Transform* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_SETFOLLOWINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_SETFOLLOWINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnterCameraMode = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_EnterCameraMode { static constexpr ::std::uintptr_t rva = 0xF182850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnterCameraMode"; using Fn = Fn_EnterCameraMode; };
    ::System::Void EnterCameraMode(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_ENTERCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_ENTERCAMERAMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterCameraMode(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_ExitCameraMode = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ExitCameraMode { static constexpr ::std::uintptr_t rva = 0xF182C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ExitCameraMode"; using Fn = Fn_ExitCameraMode; };
    ::System::Void ExitCameraMode(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_EXITCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_EXITCAMERAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitCameraMode(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0xF182EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MMDDKHKEPHJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MMDDKHKEPHJ { static constexpr ::std::uintptr_t rva = 0xF181DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDDKHKEPHJ"; using Fn = Fn_MMDDKHKEPHJ; };
    ::System::Void MMDDKHKEPHJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_MMDDKHKEPHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLCAMERACONTROLLER_MMDDKHKEPHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinballCameraController) == 0xC0, "PinballCameraController size mismatch");
static_assert(offsetof(PinballCameraController, DIOEAJEHHND) == 0x30, "PinballCameraController.DIOEAJEHHND offset mismatch");
static_assert(offsetof(PinballCameraController, EAJFHBDCFFO) == 0x38, "PinballCameraController.EAJFHBDCFFO offset mismatch");
static_assert(offsetof(PinballCameraController, MHEAIOMEGCA) == 0x40, "PinballCameraController.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(PinballCameraController, KKHNIJICIKM) == 0x44, "PinballCameraController.KKHNIJICIKM offset mismatch");
static_assert(offsetof(PinballCameraController, CCAKCMKFFAP) == 0x50, "PinballCameraController.CCAKCMKFFAP offset mismatch");
static_assert(offsetof(PinballCameraController, EJCIMGEICHG) == 0x60, "PinballCameraController.EJCIMGEICHG offset mismatch");
static_assert(offsetof(PinballCameraController, HFJJFMBPDFD) == 0x68, "PinballCameraController.HFJJFMBPDFD offset mismatch");
static_assert(offsetof(PinballCameraController, OPJNNDIALDC) == 0x70, "PinballCameraController.OPJNNDIALDC offset mismatch");
static_assert(offsetof(PinballCameraController, JGINFKIPDLM) == 0x78, "PinballCameraController.JGINFKIPDLM offset mismatch");
static_assert(offsetof(PinballCameraController, MJFBAFFNAHE) == 0x98, "PinballCameraController.MJFBAFFNAHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
