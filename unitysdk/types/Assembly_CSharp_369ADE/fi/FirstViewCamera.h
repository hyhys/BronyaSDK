#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FIRSTVIEWCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xE316170)
#define RPG_CLIENT_FIRSTVIEWCAMERA_SETTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0xE315730)
#define RPG_CLIENT_FIRSTVIEWCAMERA_SETDESTINATION_OFFSET UNITYSDK_OFFSET(0xE315780)
#define RPG_CLIENT_FIRSTVIEWCAMERA_AWAKE_OFFSET UNITYSDK_OFFSET(0xE315800)
#define RPG_CLIENT_FIRSTVIEWCAMERA_START_OFFSET UNITYSDK_OFFSET(0xE315890)
#define RPG_CLIENT_FIRSTVIEWCAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0xE315920)

namespace RPG::Client {
namespace offsets {
struct FirstViewCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62487u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sensitivityX = 0x18u;
    static constexpr ::std::size_t kField_sensitivityY = 0x1Cu;
    static constexpr ::std::size_t kField_minimumY = 0x20u;
    static constexpr ::std::size_t kField_maximumY = 0x24u;
    static constexpr ::std::size_t kField_EFCLPPHFEGN = 0x28u;
    static constexpr ::std::size_t kField_MoveSwtichOn = 0x2Cu;
    static constexpr ::std::size_t kField_RotationSwtichOn = 0x2Du;
    static constexpr ::std::size_t kField_AgentPlayer = 0x30u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x38u;
    static constexpr ::std::size_t kField_TargetPosition = 0x40u;
    static constexpr ::std::size_t kField_HILIFDNEHGG = 0x48u;
    static constexpr ::std::size_t kField_BBABAMDIFKJ = 0x4Cu;
    static constexpr ::std::size_t kField_CAMIAKJJLDD = 0x50u;
    static constexpr ::std::size_t kField_CPBAACCBCMI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE316170u;
    static constexpr ::std::uintptr_t kRva_SetTargetCamera = 0xE315730u;
    static constexpr ::std::uintptr_t kRva_SetDestination = 0xE315780u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE315800u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE315890u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE315920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FirstViewCamera_TypeDefinitionIndex = 62487u;
#pragma pack(push, 1)
class FirstViewCamera : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single sensitivityX; // 0x18
    ::System::Single sensitivityY; // 0x1C
    ::System::Single minimumY; // 0x20
    ::System::Single maximumY; // 0x24
    ::System::Single EFCLPPHFEGN; // 0x28
    ::System::Boolean MoveSwtichOn; // 0x2C
    ::System::Boolean RotationSwtichOn; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::UnityEngine::AI::NavMeshAgent* AgentPlayer; // 0x30
    ::System::Single MoveSpeed; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* TargetPosition; // 0x40
    ::System::Boolean HILIFDNEHGG; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single BBABAMDIFKJ; // 0x4C
    ::System::Single CAMIAKJJLDD; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Transform* CPBAACCBCMI; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE316170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIRSTVIEWCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIRSTVIEWCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTargetCamera { static constexpr ::std::uintptr_t rva = 0xE315730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetCamera"; using Fn = Fn_SetTargetCamera; };
    ::System::Void SetTargetCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIRSTVIEWCAMERA_SETTARGETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIRSTVIEWCAMERA_SETTARGETCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDestination = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetDestination { static constexpr ::std::uintptr_t rva = 0xE315780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestination"; using Fn = Fn_SetDestination; };
    ::System::Void SetDestination(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIRSTVIEWCAMERA_SETDESTINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIRSTVIEWCAMERA_SETDESTINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE315800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIRSTVIEWCAMERA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIRSTVIEWCAMERA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE315890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIRSTVIEWCAMERA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIRSTVIEWCAMERA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE315920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIRSTVIEWCAMERA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIRSTVIEWCAMERA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FirstViewCamera) == 0x60, "FirstViewCamera size mismatch");
static_assert(offsetof(FirstViewCamera, sensitivityX) == 0x18, "FirstViewCamera.sensitivityX offset mismatch");
static_assert(offsetof(FirstViewCamera, sensitivityY) == 0x1C, "FirstViewCamera.sensitivityY offset mismatch");
static_assert(offsetof(FirstViewCamera, minimumY) == 0x20, "FirstViewCamera.minimumY offset mismatch");
static_assert(offsetof(FirstViewCamera, maximumY) == 0x24, "FirstViewCamera.maximumY offset mismatch");
static_assert(offsetof(FirstViewCamera, EFCLPPHFEGN) == 0x28, "FirstViewCamera.EFCLPPHFEGN offset mismatch");
static_assert(offsetof(FirstViewCamera, MoveSwtichOn) == 0x2C, "FirstViewCamera.MoveSwtichOn offset mismatch");
static_assert(offsetof(FirstViewCamera, RotationSwtichOn) == 0x2D, "FirstViewCamera.RotationSwtichOn offset mismatch");
static_assert(offsetof(FirstViewCamera, AgentPlayer) == 0x30, "FirstViewCamera.AgentPlayer offset mismatch");
static_assert(offsetof(FirstViewCamera, MoveSpeed) == 0x38, "FirstViewCamera.MoveSpeed offset mismatch");
static_assert(offsetof(FirstViewCamera, TargetPosition) == 0x40, "FirstViewCamera.TargetPosition offset mismatch");
static_assert(offsetof(FirstViewCamera, HILIFDNEHGG) == 0x48, "FirstViewCamera.HILIFDNEHGG offset mismatch");
static_assert(offsetof(FirstViewCamera, BBABAMDIFKJ) == 0x4C, "FirstViewCamera.BBABAMDIFKJ offset mismatch");
static_assert(offsetof(FirstViewCamera, CAMIAKJJLDD) == 0x50, "FirstViewCamera.CAMIAKJJLDD offset mismatch");
static_assert(offsetof(FirstViewCamera, CPBAACCBCMI) == 0x58, "FirstViewCamera.CPBAACCBCMI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
