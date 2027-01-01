#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_IKJOB_IKTRANSFORMREF_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA660D0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD480)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xDA00)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xDA40)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xDAF0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xDB40)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALROTATION_OFFSET UNITYSDK_OFFSET(0xDB70)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALROTATION_OFFSET UNITYSDK_OFFSET(0xDBC0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0xDD10)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0xDD70)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xDE10)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xDE80)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOSSYSCALE_OFFSET UNITYSDK_OFFSET(0xDEC0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_UP_OFFSET UNITYSDK_OFFSET(0xDF40)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xE0F0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xE2A0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0xE450)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_WORLDTOLOCALMATRIX_OFFSET UNITYSDK_OFFSET(0xE4D0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xE5A0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_TRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0xE5F0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_INVERSETRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0xE780)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_TRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0xE930)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_INVERSETRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0xEA00)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_ROTATE_OFFSET UNITYSDK_OFFSET(0xEB60)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_EQUALS_OFFSET UNITYSDK_OFFSET(0xEBA0)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBA66030)
#define ROOTMOTION_IKJOB_IKTRANSFORMREF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBA66060)

namespace RootMotion::IKJob {
namespace offsets {
struct IKTransformRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47843u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Index = 0x0u;
    static constexpr ::std::size_t kField_m_Context = 0x8u;
    static constexpr ::std::uint32_t kStatic_Invalid = 0x13320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA660D0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xD480u;
    static constexpr ::std::uintptr_t kRva_get_LocalPosition = 0xDA00u;
    static constexpr ::std::uintptr_t kRva_set_LocalPosition = 0xDA40u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xDAF0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xDB40u;
    static constexpr ::std::uintptr_t kRva_get_LocalRotation = 0xDB70u;
    static constexpr ::std::uintptr_t kRva_set_LocalRotation = 0xDBC0u;
    static constexpr ::std::uintptr_t kRva_get_LocalScale = 0xDD10u;
    static constexpr ::std::uintptr_t kRva_set_LocalScale = 0xDD70u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xDE10u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xDE80u;
    static constexpr ::std::uintptr_t kRva_get_LossyScale = 0xDEC0u;
    static constexpr ::std::uintptr_t kRva_get_Up = 0xDF40u;
    static constexpr ::std::uintptr_t kRva_get_Forward = 0xE0F0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0xE2A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalToWorldMatrix = 0xE450u;
    static constexpr ::std::uintptr_t kRva_get_WorldToLocalMatrix = 0xE4D0u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0xE5A0u;
    static constexpr ::std::uintptr_t kRva_TransformDirection = 0xE5F0u;
    static constexpr ::std::uintptr_t kRva_InverseTransformDirection = 0xE780u;
    static constexpr ::std::uintptr_t kRva_TransformPoint = 0xE930u;
    static constexpr ::std::uintptr_t kRva_InverseTransformPoint = 0xEA00u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xEB60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEBA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBA66030u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBA66060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKTransformRef_TypeDefinitionIndex = 47843u;
#pragma pack(push, 1)
struct IKTransformRef {
    ::System::Int32 m_Index; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RootMotion::IKJob::IKThreadProxyContext* m_Context; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RootMotion::IKJob::IKTransformRef* StaticGet_Invalid() noexcept {
        return reinterpret_cast<::RootMotion::IKJob::IKTransformRef*>(::Il2CppClass::GetStaticFieldFromIndex(IKTransformRef_TypeDefinitionIndex, 0x13320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RootMotion::IKJob::IKThreadProxyContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RootMotion::IKJob::IKThreadProxyContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RootMotion::IKJob::IKThreadProxyContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA660D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPosition { static constexpr ::std::uintptr_t rva = 0xDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPosition"; using Fn = Fn_get_LocalPosition; };
    ::UnityEngine::Vector3 get_LocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LocalPosition { static constexpr ::std::uintptr_t rva = 0xDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalPosition"; using Fn = Fn_set_LocalPosition; };
    ::System::Void set_LocalPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalRotation { static constexpr ::std::uintptr_t rva = 0xDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalRotation"; using Fn = Fn_get_LocalRotation; };
    ::UnityEngine::Quaternion get_LocalRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_LocalRotation { static constexpr ::std::uintptr_t rva = 0xDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalRotation"; using Fn = Fn_set_LocalRotation; };
    ::System::Void set_LocalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalScale { static constexpr ::std::uintptr_t rva = 0xDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalScale"; using Fn = Fn_get_LocalScale; };
    ::UnityEngine::Vector3 get_LocalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LocalScale { static constexpr ::std::uintptr_t rva = 0xDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalScale"; using Fn = Fn_set_LocalScale; };
    ::System::Void set_LocalScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_LOCALSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LossyScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LossyScale { static constexpr ::std::uintptr_t rva = 0xDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LossyScale"; using Fn = Fn_get_LossyScale; };
    ::UnityEngine::Vector3 get_LossyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOSSYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOSSYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Up { static constexpr ::std::uintptr_t rva = 0xDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Up"; using Fn = Fn_get_Up; };
    ::UnityEngine::Vector3 get_Up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Forward { static constexpr ::std::uintptr_t rva = 0xE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forward"; using Fn = Fn_get_Forward; };
    ::UnityEngine::Vector3 get_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Right = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0xE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::UnityEngine::Vector3 get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_get_LocalToWorldMatrix { static constexpr ::std::uintptr_t rva = 0xE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalToWorldMatrix"; };
    template <typename _SdkRet = ::UnityEngine::Matrix4x4>
    _SdkRet get_LocalToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALTOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_LOCALTOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_get_WorldToLocalMatrix { static constexpr ::std::uintptr_t rva = 0xE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldToLocalMatrix"; };
    template <typename _SdkRet = ::UnityEngine::Matrix4x4>
    _SdkRet get_WorldToLocalMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_WORLDTOLOCALMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_WORLDTOLOCALMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::RootMotion::IKJob::IKTransformRef (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0xE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::RootMotion::IKJob::IKTransformRef get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_PARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::IKJob::IKTransformRef (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TransformDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TransformDirection { static constexpr ::std::uintptr_t rva = 0xE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformDirection"; using Fn = Fn_TransformDirection; };
    ::UnityEngine::Vector3 TransformDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_TRANSFORMDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_TRANSFORMDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InverseTransformDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InverseTransformDirection { static constexpr ::std::uintptr_t rva = 0xE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformDirection"; using Fn = Fn_InverseTransformDirection; };
    ::UnityEngine::Vector3 InverseTransformDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_INVERSETRANSFORMDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_INVERSETRANSFORMDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransformPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TransformPoint { static constexpr ::std::uintptr_t rva = 0xE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformPoint"; using Fn = Fn_TransformPoint; };
    ::UnityEngine::Vector3 TransformPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_TRANSFORMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_TRANSFORMPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InverseTransformPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InverseTransformPoint { static constexpr ::std::uintptr_t rva = 0xEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformPoint"; using Fn = Fn_InverseTransformPoint; };
    ::UnityEngine::Vector3 InverseTransformPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_INVERSETRANSFORMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_INVERSETRANSFORMPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Space a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_ROTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEBA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBA66030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RootMotion::IKJob::IKTransformRef a1, ::RootMotion::IKJob::IKTransformRef a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBA66060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RootMotion::IKJob::IKTransformRef a1, ::RootMotion::IKJob::IKTransformRef a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORMREF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORMREF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKTransformRef) == 0x10, "IKTransformRef size mismatch");
static_assert(offsetof(IKTransformRef, m_Index) == 0x0, "IKTransformRef.m_Index offset mismatch");
static_assert(offsetof(IKTransformRef, m_Context) == 0x8, "IKTransformRef.m_Context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::IKJob
