#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOUISCREENCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC861C0)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_START_OFFSET UNITYSDK_OFFSET(0xEC85480)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEC854E0)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_CONSTRAINTOSCREEN_OFFSET UNITYSDK_OFFSET(0xEC85800)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_GETSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xEC85B40)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_GETUIELEMENTBOUNDS_OFFSET UNITYSDK_OFFSET(0xEC85E10)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_CALCULATECONSTRAINTOFFSET_OFFSET UNITYSDK_OFFSET(0xEC85FA0)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_SETCONSTRAINTSETTINGS_OFFSET UNITYSDK_OFFSET(0xEC86110)
#define RPG_CLIENT_MONOUISCREENCONSTRAINT_ENABLECONTINUOUSCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xEC86170)

namespace RPG::Client {
namespace offsets {
struct MonoUIScreenConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72140u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_constrainX = 0x18u;
    static constexpr ::std::size_t kField_constrainY = 0x19u;
    static constexpr ::std::size_t kField_padding = 0x1Cu;
    static constexpr ::std::size_t kField_constrainOnStart = 0x24u;
    static constexpr ::std::size_t kField_constrainContinuously = 0x25u;
    static constexpr ::std::size_t kField_showDebugInfo = 0x26u;
    static constexpr ::std::size_t kField_rectTransform = 0x28u;
    static constexpr ::std::size_t kField_rootCanvas = 0x30u;
    static constexpr ::std::size_t kField_uiCamera = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC861C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC85480u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEC854E0u;
    static constexpr ::std::uintptr_t kRva_ConstrainToScreen = 0xEC85800u;
    static constexpr ::std::uintptr_t kRva_GetScreenBounds = 0xEC85B40u;
    static constexpr ::std::uintptr_t kRva_GetUIElementBounds = 0xEC85E10u;
    static constexpr ::std::uintptr_t kRva_CalculateConstraintOffset = 0xEC85FA0u;
    static constexpr ::std::uintptr_t kRva_SetConstraintSettings = 0xEC86110u;
    static constexpr ::std::uintptr_t kRva_EnableContinuousConstraint = 0xEC86170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIScreenConstraint_TypeDefinitionIndex = 72140u;
#pragma pack(push, 1)
class MonoUIScreenConstraint : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean constrainX; // 0x18
    ::System::Boolean constrainY; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Vector2 padding; // 0x1C
    ::System::Boolean constrainOnStart; // 0x24
    ::System::Boolean constrainContinuously; // 0x25
    ::System::Boolean showDebugInfo; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::UnityEngine::RectTransform* rectTransform; // 0x28
    ::UnityEngine::Canvas* rootCanvas; // 0x30
    ::UnityEngine::Camera* uiCamera; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC85480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEC854E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConstrainToScreen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConstrainToScreen { static constexpr ::std::uintptr_t rva = 0xEC85800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConstrainToScreen"; using Fn = Fn_ConstrainToScreen; };
    ::System::Void ConstrainToScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_CONSTRAINTOSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_CONSTRAINTOSCREEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScreenBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetScreenBounds { static constexpr ::std::uintptr_t rva = 0xEC85B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenBounds"; using Fn = Fn_GetScreenBounds; };
    ::UnityEngine::Bounds GetScreenBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_GETSCREENBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_GETSCREENBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIElementBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIElementBounds { static constexpr ::std::uintptr_t rva = 0xEC85E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIElementBounds"; using Fn = Fn_GetUIElementBounds; };
    ::UnityEngine::Bounds GetUIElementBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_GETUIELEMENTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_GETUIELEMENTBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateConstraintOffset = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_CalculateConstraintOffset { static constexpr ::std::uintptr_t rva = 0xEC85FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateConstraintOffset"; using Fn = Fn_CalculateConstraintOffset; };
    ::UnityEngine::Vector2 CalculateConstraintOffset(::UnityEngine::Bounds a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_CALCULATECONSTRAINTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_CALCULATECONSTRAINTOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstraintSettings = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetConstraintSettings { static constexpr ::std::uintptr_t rva = 0xEC86110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstraintSettings"; using Fn = Fn_SetConstraintSettings; };
    ::System::Void SetConstraintSettings(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_SETCONSTRAINTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_SETCONSTRAINTSETTINGS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnableContinuousConstraint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableContinuousConstraint { static constexpr ::std::uintptr_t rva = 0xEC86170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableContinuousConstraint"; using Fn = Fn_EnableContinuousConstraint; };
    ::System::Void EnableContinuousConstraint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUISCREENCONSTRAINT_ENABLECONTINUOUSCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUISCREENCONSTRAINT_ENABLECONTINUOUSCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIScreenConstraint) == 0x40, "MonoUIScreenConstraint size mismatch");
static_assert(offsetof(MonoUIScreenConstraint, constrainX) == 0x18, "MonoUIScreenConstraint.constrainX offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, constrainY) == 0x19, "MonoUIScreenConstraint.constrainY offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, padding) == 0x1C, "MonoUIScreenConstraint.padding offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, constrainOnStart) == 0x24, "MonoUIScreenConstraint.constrainOnStart offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, constrainContinuously) == 0x25, "MonoUIScreenConstraint.constrainContinuously offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, showDebugInfo) == 0x26, "MonoUIScreenConstraint.showDebugInfo offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, rectTransform) == 0x28, "MonoUIScreenConstraint.rectTransform offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, rootCanvas) == 0x30, "MonoUIScreenConstraint.rootCanvas offset mismatch");
static_assert(offsetof(MonoUIScreenConstraint, uiCamera) == 0x38, "MonoUIScreenConstraint.uiCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
