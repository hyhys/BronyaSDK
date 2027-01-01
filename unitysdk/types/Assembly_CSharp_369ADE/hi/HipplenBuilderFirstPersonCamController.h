#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x178CA080)
#define HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x178C9B00)
#define HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x178C9B50)
#define HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_LEPJKADIFBM_OFFSET UNITYSDK_OFFSET(0x178C9BB0)
#define HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_AHLOMFGHIAJ_OFFSET UNITYSDK_OFFSET(0x178C9F60)
#define HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_SETCAMERALOCK_OFFSET UNITYSDK_OFFSET(0x178CA020)

namespace offsets {
struct HipplenBuilderFirstPersonCamController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49074u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mouseSensitivity = 0x18u;
    static constexpr ::std::size_t kField_lookAtTarget = 0x20u;
    static constexpr ::std::size_t kField_lookBackDelay = 0x28u;
    static constexpr ::std::size_t kField_virtualCamera = 0x30u;
    static constexpr ::std::size_t kField_CENBEIAFOFL = 0x38u;
    static constexpr ::std::size_t kField_CIIMDFEOFJI = 0x3Cu;
    static constexpr ::std::size_t kField_CEGFOKLLCGG = 0x40u;
    static constexpr ::std::size_t kField_IEPJJLLGCEM = 0x44u;
    static constexpr ::std::size_t kField_transitionSpeed = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178CA080u;
    static constexpr ::std::uintptr_t kRva_Start = 0x178C9B00u;
    static constexpr ::std::uintptr_t kRva_Update = 0x178C9B50u;
    static constexpr ::std::uintptr_t kRva_LEPJKADIFBM = 0x178C9BB0u;
    static constexpr ::std::uintptr_t kRva_AHLOMFGHIAJ = 0x178C9F60u;
    static constexpr ::std::uintptr_t kRva_SetCameraLock = 0x178CA020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderFirstPersonCamController_TypeDefinitionIndex = 49074u;
#pragma pack(push, 1)
class HipplenBuilderFirstPersonCamController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single mouseSensitivity; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* lookAtTarget; // 0x20
    ::System::Single lookBackDelay; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Cinemachine::CinemachineVirtualCamera* virtualCamera; // 0x30
    ::System::Single CENBEIAFOFL; // 0x38
    ::System::Single CIIMDFEOFJI; // 0x3C
    ::System::Single CEGFOKLLCGG; // 0x40
    ::System::Boolean IEPJJLLGCEM; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single transitionSpeed; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x178C9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x178C9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPJKADIFBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPJKADIFBM { static constexpr ::std::uintptr_t rva = 0x178C9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPJKADIFBM"; using Fn = Fn_LEPJKADIFBM; };
    ::System::Void LEPJKADIFBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_LEPJKADIFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_LEPJKADIFBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHLOMFGHIAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHLOMFGHIAJ { static constexpr ::std::uintptr_t rva = 0x178C9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLOMFGHIAJ"; using Fn = Fn_AHLOMFGHIAJ; };
    ::System::Void AHLOMFGHIAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_AHLOMFGHIAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_AHLOMFGHIAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraLock { static constexpr ::std::uintptr_t rva = 0x178CA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraLock"; using Fn = Fn_SetCameraLock; };
    ::System::Void SetCameraLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_SETCAMERALOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERFIRSTPERSONCAMCONTROLLER_SETCAMERALOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderFirstPersonCamController) == 0x50, "HipplenBuilderFirstPersonCamController size mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, mouseSensitivity) == 0x18, "HipplenBuilderFirstPersonCamController.mouseSensitivity offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, lookAtTarget) == 0x20, "HipplenBuilderFirstPersonCamController.lookAtTarget offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, lookBackDelay) == 0x28, "HipplenBuilderFirstPersonCamController.lookBackDelay offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, virtualCamera) == 0x30, "HipplenBuilderFirstPersonCamController.virtualCamera offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, CENBEIAFOFL) == 0x38, "HipplenBuilderFirstPersonCamController.CENBEIAFOFL offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, CIIMDFEOFJI) == 0x3C, "HipplenBuilderFirstPersonCamController.CIIMDFEOFJI offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, CEGFOKLLCGG) == 0x40, "HipplenBuilderFirstPersonCamController.CEGFOKLLCGG offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, IEPJJLLGCEM) == 0x44, "HipplenBuilderFirstPersonCamController.IEPJJLLGCEM offset mismatch");
static_assert(offsetof(HipplenBuilderFirstPersonCamController, transitionSpeed) == 0x48, "HipplenBuilderFirstPersonCamController.transitionSpeed offset mismatch");
UNITYSDK_DIAG_POP
