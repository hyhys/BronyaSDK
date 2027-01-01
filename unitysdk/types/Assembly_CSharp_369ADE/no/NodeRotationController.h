#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NODEROTATIONCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE21A00)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_GET_ADDOBJ_OFFSET UNITYSDK_OFFSET(0xEE21410)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_SET_ADDOBJ_OFFSET UNITYSDK_OFFSET(0xEE21420)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_IJLCFPOFCEO_OFFSET UNITYSDK_OFFSET(0xEE21530)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEE21640)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE21690)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_STARTCALCROTATION_OFFSET UNITYSDK_OFFSET(0xEE218B0)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_ENDCALCROTATION_OFFSET UNITYSDK_OFFSET(0xEE219B0)
#define RPG_CLIENT_NODEROTATIONCONTROLLER_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0xEE214D0)

namespace RPG::Client {
namespace offsets {
struct NodeRotationController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71784u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MovingHeight = 0x18u;
    static constexpr ::std::size_t kField_FinalRotationAngle = 0x1Cu;
    static constexpr ::std::size_t kField_RotationAxis = 0x20u;
    static constexpr ::std::size_t kField_RotationNode = 0x30u;
    static constexpr ::std::size_t kField_RotationNodeRelativePath = 0x38u;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x40u;
    static constexpr ::std::size_t kField_PGKHPNDAPJI = 0x50u;
    static constexpr ::std::size_t kField_JAHJOMINLCK = 0x54u;
    static constexpr ::std::size_t kField_LHPAGLALFNL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE21A00u;
    static constexpr ::std::uintptr_t kRva_get_AddObj = 0xEE21410u;
    static constexpr ::std::uintptr_t kRva_set_AddObj = 0xEE21420u;
    static constexpr ::std::uintptr_t kRva_IJLCFPOFCEO = 0xEE21530u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEE21640u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE21690u;
    static constexpr ::std::uintptr_t kRva_StartCalcRotation = 0xEE218B0u;
    static constexpr ::std::uintptr_t kRva_EndCalcRotation = 0xEE219B0u;
    static constexpr ::std::uintptr_t kRva_EOJBCLHBEGA = 0xEE214D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NodeRotationController_TypeDefinitionIndex = 71784u;
#pragma pack(push, 1)
class NodeRotationController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MovingHeight; // 0x18
    ::System::Single FinalRotationAngle; // 0x1C
    ::UnityEngine::Vector3 RotationAxis; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::GameObject* RotationNode; // 0x30
    ::System::String* RotationNodeRelativePath; // 0x38
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x40
    ::System::Single PGKHPNDAPJI; // 0x50
    ::System::Single JAHJOMINLCK; // 0x54
    ::UnityEngine::GameObject* LHPAGLALFNL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE21A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddObj = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddObj { static constexpr ::std::uintptr_t rva = 0xEE21410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddObj"; using Fn = Fn_get_AddObj; };
    ::UnityEngine::GameObject* get_AddObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_GET_ADDOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_GET_ADDOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddObj = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AddObj { static constexpr ::std::uintptr_t rva = 0xEE21420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddObj"; using Fn = Fn_set_AddObj; };
    ::System::Void set_AddObj(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_SET_ADDOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_SET_ADDOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJLCFPOFCEO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJLCFPOFCEO { static constexpr ::std::uintptr_t rva = 0xEE21530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLCFPOFCEO"; using Fn = Fn_IJLCFPOFCEO; };
    ::UnityEngine::GameObject* IJLCFPOFCEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_IJLCFPOFCEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_IJLCFPOFCEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEE21640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE21690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCalcRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCalcRotation { static constexpr ::std::uintptr_t rva = 0xEE218B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCalcRotation"; using Fn = Fn_StartCalcRotation; };
    ::System::Void StartCalcRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_STARTCALCROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_STARTCALCROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndCalcRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndCalcRotation { static constexpr ::std::uintptr_t rva = 0xEE219B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndCalcRotation"; using Fn = Fn_EndCalcRotation; };
    ::System::Void EndCalcRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_ENDCALCROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_ENDCALCROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOJBCLHBEGA = ::System::String* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EOJBCLHBEGA { static constexpr ::std::uintptr_t rva = 0xEE214D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJBCLHBEGA"; using Fn = Fn_EOJBCLHBEGA; };
    ::System::String* EOJBCLHBEGA(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEROTATIONCONTROLLER_EOJBCLHBEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEROTATIONCONTROLLER_EOJBCLHBEGA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NodeRotationController) == 0x60, "NodeRotationController size mismatch");
static_assert(offsetof(NodeRotationController, MovingHeight) == 0x18, "NodeRotationController.MovingHeight offset mismatch");
static_assert(offsetof(NodeRotationController, FinalRotationAngle) == 0x1C, "NodeRotationController.FinalRotationAngle offset mismatch");
static_assert(offsetof(NodeRotationController, RotationAxis) == 0x20, "NodeRotationController.RotationAxis offset mismatch");
static_assert(offsetof(NodeRotationController, RotationNode) == 0x30, "NodeRotationController.RotationNode offset mismatch");
static_assert(offsetof(NodeRotationController, RotationNodeRelativePath) == 0x38, "NodeRotationController.RotationNodeRelativePath offset mismatch");
static_assert(offsetof(NodeRotationController, BMDHDNGHOFA) == 0x40, "NodeRotationController.BMDHDNGHOFA offset mismatch");
static_assert(offsetof(NodeRotationController, PGKHPNDAPJI) == 0x50, "NodeRotationController.PGKHPNDAPJI offset mismatch");
static_assert(offsetof(NodeRotationController, JAHJOMINLCK) == 0x54, "NodeRotationController.JAHJOMINLCK offset mismatch");
static_assert(offsetof(NodeRotationController, LHPAGLALFNL) == 0x58, "NodeRotationController.LHPAGLALFNL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
