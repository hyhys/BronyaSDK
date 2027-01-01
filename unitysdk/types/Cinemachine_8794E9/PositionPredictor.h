#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF0840)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_GET_SMOOTHING_OFFSET UNITYSDK_OFFSET(0x17DF0390)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_SET_SMOOTHING_OFFSET UNITYSDK_OFFSET(0x17DF03A0)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x17DF03B0)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_APPLYTRANSFORMDELTA_OFFSET UNITYSDK_OFFSET(0x17DF03C0)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_RESET_OFFSET UNITYSDK_OFFSET(0x17DF03E0)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_ADDPOSITION_OFFSET UNITYSDK_OFFSET(0x17DF0400)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_PREDICTPOSITIONDELTA_OFFSET UNITYSDK_OFFSET(0x17DF0540)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_PREDICTPOSITION_OFFSET UNITYSDK_OFFSET(0x17DF0560)
#define CINEMACHINE_UTILITY_POSITIONPREDICTOR_APPLYWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x17DF0590)

namespace Cinemachine::Utility {
namespace offsets {
struct PositionPredictor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41480u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Velocity = 0x10u;
    static constexpr ::std::size_t kField_m_Smoothing_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SqrSpeed = 0x20u;
    static constexpr ::std::size_t kField_m_Pos = 0x24u;
    static constexpr ::std::size_t kField_m_SmoothDampVelocity = 0x30u;
    static constexpr ::std::size_t kField_m_HavePos = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF0840u;
    static constexpr ::std::uintptr_t kRva_get_Smoothing = 0x17DF0390u;
    static constexpr ::std::uintptr_t kRva_set_Smoothing = 0x17DF03A0u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x17DF03B0u;
    static constexpr ::std::uintptr_t kRva_ApplyTransformDelta = 0x17DF03C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DF03E0u;
    static constexpr ::std::uintptr_t kRva_AddPosition = 0x17DF0400u;
    static constexpr ::std::uintptr_t kRva_PredictPositionDelta = 0x17DF0540u;
    static constexpr ::std::uintptr_t kRva_PredictPosition = 0x17DF0560u;
    static constexpr ::std::uintptr_t kRva_ApplyWorldTransform = 0x17DF0590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PositionPredictor_TypeDefinitionIndex = 41480u;
#pragma pack(push, 1)
class PositionPredictor : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Velocity; // 0x10
    ::System::Single m_Smoothing_k_u_BackingField; // 0x1C
    ::System::Single m_SqrSpeed; // 0x20
    ::UnityEngine::Vector3 m_Pos; // 0x24
    ::UnityEngine::Vector3 m_SmoothDampVelocity; // 0x30
    ::System::Boolean m_HavePos; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Smoothing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Smoothing { static constexpr ::std::uintptr_t rva = 0x17DF0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Smoothing"; using Fn = Fn_get_Smoothing; };
    ::System::Single get_Smoothing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_GET_SMOOTHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_GET_SMOOTHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Smoothing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Smoothing { static constexpr ::std::uintptr_t rva = 0x17DF03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Smoothing"; using Fn = Fn_set_Smoothing; };
    ::System::Void set_Smoothing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_SET_SMOOTHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_SET_SMOOTHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x17DF03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyTransformDelta = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ApplyTransformDelta { static constexpr ::std::uintptr_t rva = 0x17DF03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTransformDelta"; using Fn = Fn_ApplyTransformDelta; };
    ::System::Void ApplyTransformDelta(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_APPLYTRANSFORMDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_APPLYTRANSFORMDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DF03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddPosition { static constexpr ::std::uintptr_t rva = 0x17DF0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPosition"; using Fn = Fn_AddPosition; };
    ::System::Void AddPosition(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_ADDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_ADDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PredictPositionDelta = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PredictPositionDelta { static constexpr ::std::uintptr_t rva = 0x17DF0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PredictPositionDelta"; using Fn = Fn_PredictPositionDelta; };
    ::UnityEngine::Vector3 PredictPositionDelta(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_PREDICTPOSITIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_PREDICTPOSITIONDELTA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PredictPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PredictPosition { static constexpr ::std::uintptr_t rva = 0x17DF0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PredictPosition"; using Fn = Fn_PredictPosition; };
    ::UnityEngine::Vector3 PredictPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_PREDICTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_PREDICTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyWorldTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyWorldTransform { static constexpr ::std::uintptr_t rva = 0x17DF0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyWorldTransform"; using Fn = Fn_ApplyWorldTransform; };
    ::System::Void ApplyWorldTransform(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_POSITIONPREDICTOR_APPLYWORLDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_POSITIONPREDICTOR_APPLYWORLDTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PositionPredictor) == 0x40, "PositionPredictor size mismatch");
static_assert(offsetof(PositionPredictor, m_Velocity) == 0x10, "PositionPredictor.m_Velocity offset mismatch");
static_assert(offsetof(PositionPredictor, m_Smoothing_k_u_BackingField) == 0x1C, "PositionPredictor.m_Smoothing_k_u_BackingField offset mismatch");
static_assert(offsetof(PositionPredictor, m_SqrSpeed) == 0x20, "PositionPredictor.m_SqrSpeed offset mismatch");
static_assert(offsetof(PositionPredictor, m_Pos) == 0x24, "PositionPredictor.m_Pos offset mismatch");
static_assert(offsetof(PositionPredictor, m_SmoothDampVelocity) == 0x30, "PositionPredictor.m_SmoothDampVelocity offset mismatch");
static_assert(offsetof(PositionPredictor, m_HavePos) == 0x3C, "PositionPredictor.m_HavePos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
