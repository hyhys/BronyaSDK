#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_QUADRICBEZIER_CTOR_OFFSET UNITYSDK_OFFSET(0xF229200)
#define RPG_CLIENT_QUADRICBEZIER_GET_MOVETRANSFORM_OFFSET UNITYSDK_OFFSET(0xF228690)
#define RPG_CLIENT_QUADRICBEZIER_SETTARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF2286D0)
#define RPG_CLIENT_QUADRICBEZIER_FORCEINIT_OFFSET UNITYSDK_OFFSET(0xF228720)
#define RPG_CLIENT_QUADRICBEZIER_SETSTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xF228910)
#define RPG_CLIENT_QUADRICBEZIER_SETTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xF2289A0)
#define RPG_CLIENT_QUADRICBEZIER_SETCONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0xF228A30)
#define RPG_CLIENT_QUADRICBEZIER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF228AC0)
#define RPG_CLIENT_QUADRICBEZIER_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xF228770)
#define RPG_CLIENT_QUADRICBEZIER_ISVALID_OFFSET UNITYSDK_OFFSET(0xF228B10)
#define RPG_CLIENT_QUADRICBEZIER_STARTEQUALSTARGET_OFFSET UNITYSDK_OFFSET(0xF228B70)
#define RPG_CLIENT_QUADRICBEZIER_GETSTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xF228C20)
#define RPG_CLIENT_QUADRICBEZIER_GETTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xF228E70)
#define RPG_CLIENT_QUADRICBEZIER_GETCONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0xF228D20)
#define RPG_CLIENT_QUADRICBEZIER_CALCULATEQUADRICBEZIERPOINT_OFFSET UNITYSDK_OFFSET(0xF228F70)
#define RPG_CLIENT_QUADRICBEZIER_GETDEFAULTCONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0xF2290C0)
#define RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDESTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xF229170)
#define RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDESTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xF229190)
#define RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xF2291A0)
#define RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xF2291C0)
#define RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDECONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0xF2291D0)
#define RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDECONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0xF2291F0)

namespace RPG::Client {
namespace offsets {
struct QuadricBezier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75929u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideStartPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideTargetPosition_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_OverrideControlPosition_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StartTransform = 0x40u;
    static constexpr ::std::size_t kField_m_ControlTransform = 0x48u;
    static constexpr ::std::size_t kField_m_TargetTransform = 0x50u;
    static constexpr ::std::size_t kField_m_MoveTransform = 0x58u;
    static constexpr ::std::size_t kField_m_MoveRatio = 0x60u;
    static constexpr ::std::size_t kField_m_ControlPosition = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF229200u;
    static constexpr ::std::uintptr_t kRva_get_MoveTransform = 0xF228690u;
    static constexpr ::std::uintptr_t kRva_SetTargetTransform = 0xF2286D0u;
    static constexpr ::std::uintptr_t kRva_ForceInit = 0xF228720u;
    static constexpr ::std::uintptr_t kRva_SetStartPosition = 0xF228910u;
    static constexpr ::std::uintptr_t kRva_SetTargetPosition = 0xF2289A0u;
    static constexpr ::std::uintptr_t kRva_SetControlPosition = 0xF228A30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF228AC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePosition = 0xF228770u;
    static constexpr ::std::uintptr_t kRva_m_IsValid = 0xF228B10u;
    static constexpr ::std::uintptr_t kRva_m_StartEqualsTarget = 0xF228B70u;
    static constexpr ::std::uintptr_t kRva_m_GetStartPosition = 0xF228C20u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetPosition = 0xF228E70u;
    static constexpr ::std::uintptr_t kRva_m_GetControlPosition = 0xF228D20u;
    static constexpr ::std::uintptr_t kRva_m_CalculateQuadricBezierPoint = 0xF228F70u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultControlPosition = 0xF2290C0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideStartPosition = 0xF229170u;
    static constexpr ::std::uintptr_t kRva_set_OverrideStartPosition = 0xF229190u;
    static constexpr ::std::uintptr_t kRva_get_OverrideTargetPosition = 0xF2291A0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideTargetPosition = 0xF2291C0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideControlPosition = 0xF2291D0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideControlPosition = 0xF2291F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuadricBezier_TypeDefinitionIndex = 75929u;
#pragma pack(push, 1)
class QuadricBezier : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 m_OverrideStartPosition_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_OverrideTargetPosition_k_u_BackingField; // 0x24
    ::UnityEngine::Vector3 m_OverrideControlPosition_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* m_StartTransform; // 0x40
    ::UnityEngine::Transform* m_ControlTransform; // 0x48
    ::UnityEngine::Transform* m_TargetTransform; // 0x50
    ::UnityEngine::Transform* m_MoveTransform; // 0x58
    ::System::Single m_MoveRatio; // 0x60
    ::UnityEngine::Vector3 m_ControlPosition; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF229200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveTransform { static constexpr ::std::uintptr_t rva = 0xF228690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveTransform"; using Fn = Fn_get_MoveTransform; };
    ::UnityEngine::Transform* get_MoveTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GET_MOVETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GET_MOVETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTargetTransform { static constexpr ::std::uintptr_t rva = 0xF2286D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetTransform"; using Fn = Fn_SetTargetTransform; };
    ::System::Void SetTargetTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SETTARGETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SETTARGETTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceInit { static constexpr ::std::uintptr_t rva = 0xF228720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceInit"; using Fn = Fn_ForceInit; };
    ::System::Void ForceInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_FORCEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_FORCEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStartPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetStartPosition { static constexpr ::std::uintptr_t rva = 0xF228910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStartPosition"; using Fn = Fn_SetStartPosition; };
    ::System::Void SetStartPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SETSTARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SETSTARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTargetPosition { static constexpr ::std::uintptr_t rva = 0xF2289A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetPosition"; using Fn = Fn_SetTargetPosition; };
    ::System::Void SetTargetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SETTARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SETTARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetControlPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetControlPosition { static constexpr ::std::uintptr_t rva = 0xF228A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlPosition"; using Fn = Fn_SetControlPosition; };
    ::System::Void SetControlPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SETCONTROLPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SETCONTROLPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF228AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdatePosition { static constexpr ::std::uintptr_t rva = 0xF228770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePosition"; using Fn = Fn_m_UpdatePosition; };
    ::System::Void m_UpdatePosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_UPDATEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsValid { static constexpr ::std::uintptr_t rva = 0xF228B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValid"; using Fn = Fn_m_IsValid; };
    ::System::Boolean m_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartEqualsTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartEqualsTarget { static constexpr ::std::uintptr_t rva = 0xF228B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartEqualsTarget"; using Fn = Fn_m_StartEqualsTarget; };
    ::System::Boolean m_StartEqualsTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_STARTEQUALSTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_STARTEQUALSTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStartPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStartPosition { static constexpr ::std::uintptr_t rva = 0xF228C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStartPosition"; using Fn = Fn_m_GetStartPosition; };
    ::UnityEngine::Vector3 m_GetStartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GETSTARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GETSTARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTargetPosition { static constexpr ::std::uintptr_t rva = 0xF228E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetPosition"; using Fn = Fn_m_GetTargetPosition; };
    ::UnityEngine::Vector3 m_GetTargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GETTARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GETTARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetControlPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetControlPosition { static constexpr ::std::uintptr_t rva = 0xF228D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetControlPosition"; using Fn = Fn_m_GetControlPosition; };
    ::UnityEngine::Vector3 m_GetControlPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GETCONTROLPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GETCONTROLPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateQuadricBezierPoint = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_CalculateQuadricBezierPoint { static constexpr ::std::uintptr_t rva = 0xF228F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateQuadricBezierPoint"; using Fn = Fn_m_CalculateQuadricBezierPoint; };
    ::UnityEngine::Vector3 m_CalculateQuadricBezierPoint(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_CALCULATEQUADRICBEZIERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_CALCULATEQUADRICBEZIERPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetDefaultControlPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultControlPosition { static constexpr ::std::uintptr_t rva = 0xF2290C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultControlPosition"; using Fn = Fn_m_GetDefaultControlPosition; };
    ::UnityEngine::Vector3 m_GetDefaultControlPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GETDEFAULTCONTROLPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GETDEFAULTCONTROLPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideStartPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideStartPosition { static constexpr ::std::uintptr_t rva = 0xF229170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideStartPosition"; using Fn = Fn_get_OverrideStartPosition; };
    ::UnityEngine::Vector3 get_OverrideStartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDESTARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDESTARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideStartPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OverrideStartPosition { static constexpr ::std::uintptr_t rva = 0xF229190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideStartPosition"; using Fn = Fn_set_OverrideStartPosition; };
    ::System::Void set_OverrideStartPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDESTARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDESTARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideTargetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideTargetPosition { static constexpr ::std::uintptr_t rva = 0xF2291A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideTargetPosition"; using Fn = Fn_get_OverrideTargetPosition; };
    ::UnityEngine::Vector3 get_OverrideTargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDETARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDETARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideTargetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OverrideTargetPosition { static constexpr ::std::uintptr_t rva = 0xF2291C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideTargetPosition"; using Fn = Fn_set_OverrideTargetPosition; };
    ::System::Void set_OverrideTargetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDETARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDETARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideControlPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideControlPosition { static constexpr ::std::uintptr_t rva = 0xF2291D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideControlPosition"; using Fn = Fn_get_OverrideControlPosition; };
    ::UnityEngine::Vector3 get_OverrideControlPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDECONTROLPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_GET_OVERRIDECONTROLPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideControlPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OverrideControlPosition { static constexpr ::std::uintptr_t rva = 0xF2291F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideControlPosition"; using Fn = Fn_set_OverrideControlPosition; };
    ::System::Void set_OverrideControlPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDECONTROLPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUADRICBEZIER_SET_OVERRIDECONTROLPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuadricBezier) == 0x70, "QuadricBezier size mismatch");
static_assert(offsetof(QuadricBezier, m_OverrideStartPosition_k_u_BackingField) == 0x18, "QuadricBezier.m_OverrideStartPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(QuadricBezier, m_OverrideTargetPosition_k_u_BackingField) == 0x24, "QuadricBezier.m_OverrideTargetPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(QuadricBezier, m_OverrideControlPosition_k_u_BackingField) == 0x30, "QuadricBezier.m_OverrideControlPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(QuadricBezier, m_StartTransform) == 0x40, "QuadricBezier.m_StartTransform offset mismatch");
static_assert(offsetof(QuadricBezier, m_ControlTransform) == 0x48, "QuadricBezier.m_ControlTransform offset mismatch");
static_assert(offsetof(QuadricBezier, m_TargetTransform) == 0x50, "QuadricBezier.m_TargetTransform offset mismatch");
static_assert(offsetof(QuadricBezier, m_MoveTransform) == 0x58, "QuadricBezier.m_MoveTransform offset mismatch");
static_assert(offsetof(QuadricBezier, m_MoveRatio) == 0x60, "QuadricBezier.m_MoveRatio offset mismatch");
static_assert(offsetof(QuadricBezier, m_ControlPosition) == 0x64, "QuadricBezier.m_ControlPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
