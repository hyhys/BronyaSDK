#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PARKOURCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FF890)
#define PARKOURCAMERACONTROLLER_MANUALSTART_OFFSET UNITYSDK_OFFSET(0xD4FF150)
#define PARKOURCAMERACONTROLLER_MANUALEND_OFFSET UNITYSDK_OFFSET(0xD4FF390)
#define PARKOURCAMERACONTROLLER_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xD4FF3E0)
#define PARKOURCAMERACONTROLLER_ANKFJEOANAE_OFFSET UNITYSDK_OFFSET(0xD4FF4A0)

namespace offsets {
struct ParkourCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49143u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartCameraInfos = 0x18u;
    static constexpr ::std::size_t kField_EndCameraInfos = 0x20u;
    static constexpr ::std::size_t kField_Light = 0x28u;
    static constexpr ::std::size_t kField_LightView = 0x30u;
    static constexpr ::std::size_t kField_MainCamera = 0x38u;
    static constexpr ::std::size_t kField_OnStartFinish = 0x40u;
    static constexpr ::std::size_t kField_GGIGDCEKANO = 0x48u;
    static constexpr ::std::size_t kField_PGHJFJJEIIH = 0x50u;
    static constexpr ::std::size_t kField_DBKLOJEAKJM = 0x58u;
    static constexpr ::std::size_t kField_FNGEFAFMKDG = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FF890u;
    static constexpr ::std::uintptr_t kRva_ManualStart = 0xD4FF150u;
    static constexpr ::std::uintptr_t kRva_ManualEnd = 0xD4FF390u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xD4FF3E0u;
    static constexpr ::std::uintptr_t kRva_ANKFJEOANAE = 0xD4FF4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourCameraController_TypeDefinitionIndex = 49143u;
#pragma pack(push, 1)
class ParkourCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::MoveCameraInfo*>* StartCameraInfos; // 0x18
    ::Il2CppList<::MoveCameraInfo*>* EndCameraInfos; // 0x20
    ::UnityEngine::GameObject* Light; // 0x28
    ::UnityEngine::GameObject* LightView; // 0x30
    ::Cinemachine::CinemachineVirtualCamera* MainCamera; // 0x38
    ::System::Action* OnStartFinish; // 0x40
    ::System::Single GGIGDCEKANO; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::MoveCameraInfo* PGHJFJJEIIH; // 0x50
    ::System::Boolean DBKLOJEAKJM; // 0x58
    ::System::Boolean FNGEFAFMKDG; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARKOURCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARKOURCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualStart { static constexpr ::std::uintptr_t rva = 0xD4FF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualStart"; using Fn = Fn_ManualStart; };
    ::System::Void ManualStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARKOURCAMERACONTROLLER_MANUALSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARKOURCAMERACONTROLLER_MANUALSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualEnd { static constexpr ::std::uintptr_t rva = 0xD4FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualEnd"; using Fn = Fn_ManualEnd; };
    ::System::Void ManualEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARKOURCAMERACONTROLLER_MANUALEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARKOURCAMERACONTROLLER_MANUALEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xD4FF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARKOURCAMERACONTROLLER_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARKOURCAMERACONTROLLER_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANKFJEOANAE = ::System::Boolean (*)(void*, ::Il2CppList<::MoveCameraInfo*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANKFJEOANAE { static constexpr ::std::uintptr_t rva = 0xD4FF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKFJEOANAE"; using Fn = Fn_ANKFJEOANAE; };
    ::System::Boolean ANKFJEOANAE(::Il2CppList<::MoveCameraInfo*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARKOURCAMERACONTROLLER_ANKFJEOANAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::MoveCameraInfo*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARKOURCAMERACONTROLLER_ANKFJEOANAE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourCameraController) == 0x60, "ParkourCameraController size mismatch");
static_assert(offsetof(ParkourCameraController, StartCameraInfos) == 0x18, "ParkourCameraController.StartCameraInfos offset mismatch");
static_assert(offsetof(ParkourCameraController, EndCameraInfos) == 0x20, "ParkourCameraController.EndCameraInfos offset mismatch");
static_assert(offsetof(ParkourCameraController, Light) == 0x28, "ParkourCameraController.Light offset mismatch");
static_assert(offsetof(ParkourCameraController, LightView) == 0x30, "ParkourCameraController.LightView offset mismatch");
static_assert(offsetof(ParkourCameraController, MainCamera) == 0x38, "ParkourCameraController.MainCamera offset mismatch");
static_assert(offsetof(ParkourCameraController, OnStartFinish) == 0x40, "ParkourCameraController.OnStartFinish offset mismatch");
static_assert(offsetof(ParkourCameraController, GGIGDCEKANO) == 0x48, "ParkourCameraController.GGIGDCEKANO offset mismatch");
static_assert(offsetof(ParkourCameraController, PGHJFJJEIIH) == 0x50, "ParkourCameraController.PGHJFJJEIIH offset mismatch");
static_assert(offsetof(ParkourCameraController, DBKLOJEAKJM) == 0x58, "ParkourCameraController.DBKLOJEAKJM offset mismatch");
static_assert(offsetof(ParkourCameraController, FNGEFAFMKDG) == 0x59, "ParkourCameraController.FNGEFAFMKDG offset mismatch");
UNITYSDK_DIAG_POP
