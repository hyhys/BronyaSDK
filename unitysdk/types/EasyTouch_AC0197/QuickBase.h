#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase__AffectedAxesAction.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase__DirectAction.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase__GameObjectType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E90250)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E8F170)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_START_OFFSET UNITYSDK_OFFSET(0x17E8F2B0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E8F8B0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E8F8C0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_GETINFLUENCEDAXIS_OFFSET UNITYSDK_OFFSET(0x17E8F8D0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DODIRECTACTION_OFFSET UNITYSDK_OFFSET(0x17E8F930)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ENABLEDQUICKCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E8FDE0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DISABLEDQUICKCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E8FF40)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DISABLEDALLSWIPEEXCEPTED_OFFSET UNITYSDK_OFFSET(0x17E900A0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41883u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_quickActionName = 0x18u;
    static constexpr ::std::size_t kField_isMultiTouch = 0x20u;
    static constexpr ::std::size_t kField_is2Finger = 0x21u;
    static constexpr ::std::size_t kField_isOnTouch = 0x22u;
    static constexpr ::std::size_t kField_enablePickOverUI = 0x23u;
    static constexpr ::std::size_t kField_resetPhysic = 0x24u;
    static constexpr ::std::size_t kField_directAction = 0x28u;
    static constexpr ::std::size_t kField_axesAction = 0x2Cu;
    static constexpr ::std::size_t kField_sensibility = 0x30u;
    static constexpr ::std::size_t kField_directCharacterController = 0x38u;
    static constexpr ::std::size_t kField_inverseAxisValue = 0x40u;
    static constexpr ::std::size_t kField_cachedRigidBody = 0x48u;
    static constexpr ::std::size_t kField_isKinematic = 0x50u;
    static constexpr ::std::size_t kField_cachedRigidBody2D = 0x58u;
    static constexpr ::std::size_t kField_isKinematic2D = 0x60u;
    static constexpr ::std::size_t kField_realType = 0x64u;
    static constexpr ::std::size_t kField_fingerIndex = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E90250u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E8F170u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E8F2B0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E8F8B0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E8F8C0u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_GetInfluencedAxis = 0x17E8F8D0u;
    static constexpr ::std::uintptr_t kRva_DoDirectAction = 0x17E8F930u;
    static constexpr ::std::uintptr_t kRva_EnabledQuickComponent = 0x17E8FDE0u;
    static constexpr ::std::uintptr_t kRva_DisabledQuickComponent = 0x17E8FF40u;
    static constexpr ::std::uintptr_t kRva_DisabledAllSwipeExcepted = 0x17E900A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickBase_TypeDefinitionIndex = 41883u;
#pragma pack(push, 1)
class QuickBase : public ::UnityEngine::MonoBehaviour {
public:
    using GameObjectType = ::HedgehogTeam::EasyTouch::QuickBase__GameObjectType;
    using DirectAction = ::HedgehogTeam::EasyTouch::QuickBase__DirectAction;
    using AffectedAxesAction = ::HedgehogTeam::EasyTouch::QuickBase__AffectedAxesAction;
    ::System::String* quickActionName; // 0x18
    ::System::Boolean isMultiTouch; // 0x20
    ::System::Boolean is2Finger; // 0x21
    ::System::Boolean isOnTouch; // 0x22
    ::System::Boolean enablePickOverUI; // 0x23
    ::System::Boolean resetPhysic; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::HedgehogTeam::EasyTouch::QuickBase__DirectAction directAction; // 0x28
    ::HedgehogTeam::EasyTouch::QuickBase__AffectedAxesAction axesAction; // 0x2C
    ::System::Single sensibility; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::CharacterController* directCharacterController; // 0x38
    ::System::Boolean inverseAxisValue; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Rigidbody* cachedRigidBody; // 0x48
    ::System::Boolean isKinematic; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::Rigidbody2D* cachedRigidBody2D; // 0x58
    ::System::Boolean isKinematic2D; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::HedgehogTeam::EasyTouch::QuickBase__GameObjectType realType; // 0x64
    ::System::Int32 fingerIndex; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E90250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E8F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E8F2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E8F8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E8F8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetInfluencedAxis = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInfluencedAxis { static constexpr ::std::uintptr_t rva = 0x17E8F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInfluencedAxis"; using Fn = Fn_GetInfluencedAxis; };
    ::UnityEngine::Vector3 GetInfluencedAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_GETINFLUENCEDAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_GETINFLUENCEDAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoDirectAction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoDirectAction { static constexpr ::std::uintptr_t rva = 0x17E8F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDirectAction"; using Fn = Fn_DoDirectAction; };
    ::System::Void DoDirectAction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DODIRECTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DODIRECTACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnabledQuickComponent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnabledQuickComponent { static constexpr ::std::uintptr_t rva = 0x17E8FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnabledQuickComponent"; using Fn = Fn_EnabledQuickComponent; };
    ::System::Void EnabledQuickComponent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ENABLEDQUICKCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_ENABLEDQUICKCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisabledQuickComponent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisabledQuickComponent { static constexpr ::std::uintptr_t rva = 0x17E8FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisabledQuickComponent"; using Fn = Fn_DisabledQuickComponent; };
    ::System::Void DisabledQuickComponent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DISABLEDQUICKCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DISABLEDQUICKCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisabledAllSwipeExcepted = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisabledAllSwipeExcepted { static constexpr ::std::uintptr_t rva = 0x17E900A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisabledAllSwipeExcepted"; using Fn = Fn_DisabledAllSwipeExcepted; };
    ::System::Void DisabledAllSwipeExcepted(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DISABLEDALLSWIPEEXCEPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKBASE_DISABLEDALLSWIPEEXCEPTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickBase) == 0x70, "QuickBase size mismatch");
static_assert(offsetof(QuickBase, quickActionName) == 0x18, "QuickBase.quickActionName offset mismatch");
static_assert(offsetof(QuickBase, isMultiTouch) == 0x20, "QuickBase.isMultiTouch offset mismatch");
static_assert(offsetof(QuickBase, is2Finger) == 0x21, "QuickBase.is2Finger offset mismatch");
static_assert(offsetof(QuickBase, isOnTouch) == 0x22, "QuickBase.isOnTouch offset mismatch");
static_assert(offsetof(QuickBase, enablePickOverUI) == 0x23, "QuickBase.enablePickOverUI offset mismatch");
static_assert(offsetof(QuickBase, resetPhysic) == 0x24, "QuickBase.resetPhysic offset mismatch");
static_assert(offsetof(QuickBase, directAction) == 0x28, "QuickBase.directAction offset mismatch");
static_assert(offsetof(QuickBase, axesAction) == 0x2C, "QuickBase.axesAction offset mismatch");
static_assert(offsetof(QuickBase, sensibility) == 0x30, "QuickBase.sensibility offset mismatch");
static_assert(offsetof(QuickBase, directCharacterController) == 0x38, "QuickBase.directCharacterController offset mismatch");
static_assert(offsetof(QuickBase, inverseAxisValue) == 0x40, "QuickBase.inverseAxisValue offset mismatch");
static_assert(offsetof(QuickBase, cachedRigidBody) == 0x48, "QuickBase.cachedRigidBody offset mismatch");
static_assert(offsetof(QuickBase, isKinematic) == 0x50, "QuickBase.isKinematic offset mismatch");
static_assert(offsetof(QuickBase, cachedRigidBody2D) == 0x58, "QuickBase.cachedRigidBody2D offset mismatch");
static_assert(offsetof(QuickBase, isKinematic2D) == 0x60, "QuickBase.isKinematic2D offset mismatch");
static_assert(offsetof(QuickBase, realType) == 0x64, "QuickBase.realType offset mismatch");
static_assert(offsetof(QuickBase, fingerIndex) == 0x68, "QuickBase.fingerIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
