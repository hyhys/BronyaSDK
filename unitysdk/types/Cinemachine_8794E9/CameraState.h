#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState__BlendHintValue.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState__CustomBlendable.h"
#include "unitysdk/types/Cinemachine_8794E9/LensSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CAMERASTATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DA2620)
#define CINEMACHINE_CAMERASTATE_GET_LENS_OFFSET UNITYSDK_OFFSET(0x3080EB0)
#define CINEMACHINE_CAMERASTATE_SET_LENS_OFFSET UNITYSDK_OFFSET(0x3080ED0)
#define CINEMACHINE_CAMERASTATE_GET_REFERENCEUP_OFFSET UNITYSDK_OFFSET(0x3080EF0)
#define CINEMACHINE_CAMERASTATE_SET_REFERENCEUP_OFFSET UNITYSDK_OFFSET(0x3080F10)
#define CINEMACHINE_CAMERASTATE_GET_REFERENCELOOKAT_OFFSET UNITYSDK_OFFSET(0x3080F20)
#define CINEMACHINE_CAMERASTATE_SET_REFERENCELOOKAT_OFFSET UNITYSDK_OFFSET(0x3080F40)
#define CINEMACHINE_CAMERASTATE_GET_HASLOOKAT_OFFSET UNITYSDK_OFFSET(0x3080F50)
#define CINEMACHINE_CAMERASTATE_GET_RAWPOSITION_OFFSET UNITYSDK_OFFSET(0x2110)
#define CINEMACHINE_CAMERASTATE_SET_RAWPOSITION_OFFSET UNITYSDK_OFFSET(0x10AA70)
#define CINEMACHINE_CAMERASTATE_GET_RAWORIENTATION_OFFSET UNITYSDK_OFFSET(0x10AA80)
#define CINEMACHINE_CAMERASTATE_SET_RAWORIENTATION_OFFSET UNITYSDK_OFFSET(0x10AA90)
#define CINEMACHINE_CAMERASTATE_GET_POSITIONDAMPINGBYPASS_OFFSET UNITYSDK_OFFSET(0x27100)
#define CINEMACHINE_CAMERASTATE_SET_POSITIONDAMPINGBYPASS_OFFSET UNITYSDK_OFFSET(0x27120)
#define CINEMACHINE_CAMERASTATE_GET_SHOTQUALITY_OFFSET UNITYSDK_OFFSET(0x3080F90)
#define CINEMACHINE_CAMERASTATE_SET_SHOTQUALITY_OFFSET UNITYSDK_OFFSET(0x3080FA0)
#define CINEMACHINE_CAMERASTATE_GET_POSITIONCORRECTION_OFFSET UNITYSDK_OFFSET(0x3080FB0)
#define CINEMACHINE_CAMERASTATE_SET_POSITIONCORRECTION_OFFSET UNITYSDK_OFFSET(0x3080FD0)
#define CINEMACHINE_CAMERASTATE_GET_ORIENTATIONCORRECTION_OFFSET UNITYSDK_OFFSET(0x21D0)
#define CINEMACHINE_CAMERASTATE_SET_ORIENTATIONCORRECTION_OFFSET UNITYSDK_OFFSET(0x3080FF0)
#define CINEMACHINE_CAMERASTATE_GET_CORRECTEDPOSITION_OFFSET UNITYSDK_OFFSET(0x3081000)
#define CINEMACHINE_CAMERASTATE_GET_CORRECTEDORIENTATION_OFFSET UNITYSDK_OFFSET(0x3081030)
#define CINEMACHINE_CAMERASTATE_GET_FINALPOSITION_OFFSET UNITYSDK_OFFSET(0x3081000)
#define CINEMACHINE_CAMERASTATE_GET_FINALORIENTATION_OFFSET UNITYSDK_OFFSET(0x3081120)
#define CINEMACHINE_CAMERASTATE_GET_BLENDHINT_OFFSET UNITYSDK_OFFSET(0x3081140)
#define CINEMACHINE_CAMERASTATE_SET_BLENDHINT_OFFSET UNITYSDK_OFFSET(0x3081150)
#define CINEMACHINE_CAMERASTATE_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17D9FE20)
#define CINEMACHINE_CAMERASTATE_GET_NUMCUSTOMBLENDABLES_OFFSET UNITYSDK_OFFSET(0x3081160)
#define CINEMACHINE_CAMERASTATE_SET_NUMCUSTOMBLENDABLES_OFFSET UNITYSDK_OFFSET(0x3081170)
#define CINEMACHINE_CAMERASTATE_GETCUSTOMBLENDABLE_OFFSET UNITYSDK_OFFSET(0x3081180)
#define CINEMACHINE_CAMERASTATE_FINDCUSTOMBLENDABLE_OFFSET UNITYSDK_OFFSET(0x3081230)
#define CINEMACHINE_CAMERASTATE_ADDCUSTOMBLENDABLE_OFFSET UNITYSDK_OFFSET(0x3081240)
#define CINEMACHINE_CAMERASTATE_LERP_OFFSET UNITYSDK_OFFSET(0x17DA04F0)
#define CINEMACHINE_CAMERASTATE_INTERPOLATEFOV_OFFSET UNITYSDK_OFFSET(0x17DA20D0)
#define CINEMACHINE_CAMERASTATE_APPLYPOSBLENDHINT_OFFSET UNITYSDK_OFFSET(0x17DA2040)
#define CINEMACHINE_CAMERASTATE_APPLYROTBLENDHINT_OFFSET UNITYSDK_OFFSET(0x17DA2080)
#define CINEMACHINE_CAMERASTATE_INTERPOLATEPOSITION_OFFSET UNITYSDK_OFFSET(0x3081260)

namespace Cinemachine {
namespace offsets {
struct CameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41387u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Lens_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ReferenceUp_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ReferenceLookAt_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RawPosition_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_RawOrientation_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PositionDampingBypass_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ShotQuality_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_PositionCorrection_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OrientationCorrection_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_BlendHint_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_mCustom0 = 0x90u;
    static constexpr ::std::size_t kField_mCustom1 = 0xA0u;
    static constexpr ::std::size_t kField_mCustom2 = 0xB0u;
    static constexpr ::std::size_t kField_mCustom3 = 0xC0u;
    static constexpr ::std::size_t kField_m_CustomOverflow = 0xD0u;
    static constexpr ::std::size_t kField_m_NumCustomBlendables_k_u_BackingField = 0xD8u;
    static constexpr ::std::uint32_t kStatic_kNoPoint = 0x7BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DA2620u;
    static constexpr ::std::uintptr_t kRva_get_Lens = 0x3080EB0u;
    static constexpr ::std::uintptr_t kRva_set_Lens = 0x3080ED0u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceUp = 0x3080EF0u;
    static constexpr ::std::uintptr_t kRva_set_ReferenceUp = 0x3080F10u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceLookAt = 0x3080F20u;
    static constexpr ::std::uintptr_t kRva_set_ReferenceLookAt = 0x3080F40u;
    static constexpr ::std::uintptr_t kRva_get_HasLookAt = 0x3080F50u;
    static constexpr ::std::uintptr_t kRva_get_RawPosition = 0x2110u;
    static constexpr ::std::uintptr_t kRva_set_RawPosition = 0x10AA70u;
    static constexpr ::std::uintptr_t kRva_get_RawOrientation = 0x10AA80u;
    static constexpr ::std::uintptr_t kRva_set_RawOrientation = 0x10AA90u;
    static constexpr ::std::uintptr_t kRva_get_PositionDampingBypass = 0x27100u;
    static constexpr ::std::uintptr_t kRva_set_PositionDampingBypass = 0x27120u;
    static constexpr ::std::uintptr_t kRva_get_ShotQuality = 0x3080F90u;
    static constexpr ::std::uintptr_t kRva_set_ShotQuality = 0x3080FA0u;
    static constexpr ::std::uintptr_t kRva_get_PositionCorrection = 0x3080FB0u;
    static constexpr ::std::uintptr_t kRva_set_PositionCorrection = 0x3080FD0u;
    static constexpr ::std::uintptr_t kRva_get_OrientationCorrection = 0x21D0u;
    static constexpr ::std::uintptr_t kRva_set_OrientationCorrection = 0x3080FF0u;
    static constexpr ::std::uintptr_t kRva_get_CorrectedPosition = 0x3081000u;
    static constexpr ::std::uintptr_t kRva_get_CorrectedOrientation = 0x3081030u;
    static constexpr ::std::uintptr_t kRva_get_FinalPosition = 0x3081000u;
    static constexpr ::std::uintptr_t kRva_get_FinalOrientation = 0x3081120u;
    static constexpr ::std::uintptr_t kRva_get_BlendHint = 0x3081140u;
    static constexpr ::std::uintptr_t kRva_set_BlendHint = 0x3081150u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x17D9FE20u;
    static constexpr ::std::uintptr_t kRva_get_NumCustomBlendables = 0x3081160u;
    static constexpr ::std::uintptr_t kRva_set_NumCustomBlendables = 0x3081170u;
    static constexpr ::std::uintptr_t kRva_GetCustomBlendable = 0x3081180u;
    static constexpr ::std::uintptr_t kRva_FindCustomBlendable = 0x3081230u;
    static constexpr ::std::uintptr_t kRva_AddCustomBlendable = 0x3081240u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x17DA04F0u;
    static constexpr ::std::uintptr_t kRva_InterpolateFOV = 0x17DA20D0u;
    static constexpr ::std::uintptr_t kRva_ApplyPosBlendHint = 0x17DA2040u;
    static constexpr ::std::uintptr_t kRva_ApplyRotBlendHint = 0x17DA2080u;
    static constexpr ::std::uintptr_t kRva_InterpolatePosition = 0x3081260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraState_TypeDefinitionIndex = 41387u;
#pragma pack(push, 1)
struct CameraState {
    using BlendHintValue = ::Cinemachine::CameraState__BlendHintValue;
    using CustomBlendable = ::Cinemachine::CameraState__CustomBlendable;
    ::Cinemachine::LensSettings m_Lens_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 m_ReferenceUp_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector3 m_ReferenceLookAt_k_u_BackingField; // 0x38
    ::UnityEngine::Vector3 m_RawPosition_k_u_BackingField; // 0x44
    ::UnityEngine::Quaternion m_RawOrientation_k_u_BackingField; // 0x50
    ::UnityEngine::Vector3 m_PositionDampingBypass_k_u_BackingField; // 0x60
    ::System::Single m_ShotQuality_k_u_BackingField; // 0x6C
    ::UnityEngine::Vector3 m_PositionCorrection_k_u_BackingField; // 0x70
    ::UnityEngine::Quaternion m_OrientationCorrection_k_u_BackingField; // 0x7C
    ::Cinemachine::CameraState__BlendHintValue m_BlendHint_k_u_BackingField; // 0x8C
    ::Cinemachine::CameraState__CustomBlendable mCustom0; // 0x90
    ::Cinemachine::CameraState__CustomBlendable mCustom1; // 0xA0
    ::Cinemachine::CameraState__CustomBlendable mCustom2; // 0xB0
    ::Cinemachine::CameraState__CustomBlendable mCustom3; // 0xC0
    ::Il2CppList<::Cinemachine::CameraState__CustomBlendable>* m_CustomOverflow; // 0xD0
    ::System::Int32 m_NumCustomBlendables_k_u_BackingField; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_kNoPoint() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(CameraState_TypeDefinitionIndex, 0x7BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DA2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Lens = ::Cinemachine::LensSettings (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lens { static constexpr ::std::uintptr_t rva = 0x3080EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lens"; using Fn = Fn_get_Lens; };
    ::Cinemachine::LensSettings get_Lens(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_LENS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::LensSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_LENS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Lens = ::System::Void (*)(void*, ::Cinemachine::LensSettings, const ::MethodInfo*);
    struct Hook_set_Lens { static constexpr ::std::uintptr_t rva = 0x3080ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lens"; using Fn = Fn_set_Lens; };
    ::System::Void set_Lens(::Cinemachine::LensSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_LENS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::LensSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_LENS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReferenceUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceUp { static constexpr ::std::uintptr_t rva = 0x3080EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReferenceUp"; using Fn = Fn_get_ReferenceUp; };
    ::UnityEngine::Vector3 get_ReferenceUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_REFERENCEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_REFERENCEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReferenceUp = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ReferenceUp { static constexpr ::std::uintptr_t rva = 0x3080F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceUp"; using Fn = Fn_set_ReferenceUp; };
    ::System::Void set_ReferenceUp(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_REFERENCEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_REFERENCEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReferenceLookAt = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceLookAt { static constexpr ::std::uintptr_t rva = 0x3080F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReferenceLookAt"; using Fn = Fn_get_ReferenceLookAt; };
    ::UnityEngine::Vector3 get_ReferenceLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_REFERENCELOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_REFERENCELOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReferenceLookAt = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ReferenceLookAt { static constexpr ::std::uintptr_t rva = 0x3080F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceLookAt"; using Fn = Fn_set_ReferenceLookAt; };
    ::System::Void set_ReferenceLookAt(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_REFERENCELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_REFERENCELOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasLookAt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLookAt { static constexpr ::std::uintptr_t rva = 0x3080F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLookAt"; using Fn = Fn_get_HasLookAt; };
    ::System::Boolean get_HasLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_HASLOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_HASLOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawPosition { static constexpr ::std::uintptr_t rva = 0x2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawPosition"; using Fn = Fn_get_RawPosition; };
    ::UnityEngine::Vector3 get_RawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_RAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_RAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RawPosition { static constexpr ::std::uintptr_t rva = 0x10AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawPosition"; using Fn = Fn_set_RawPosition; };
    ::System::Void set_RawPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_RAWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_RAWPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawOrientation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawOrientation { static constexpr ::std::uintptr_t rva = 0x10AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawOrientation"; using Fn = Fn_get_RawOrientation; };
    ::UnityEngine::Quaternion get_RawOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_RAWORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_RAWORIENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawOrientation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_RawOrientation { static constexpr ::std::uintptr_t rva = 0x10AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawOrientation"; using Fn = Fn_set_RawOrientation; };
    ::System::Void set_RawOrientation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_RAWORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_RAWORIENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionDampingBypass = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionDampingBypass { static constexpr ::std::uintptr_t rva = 0x27100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionDampingBypass"; using Fn = Fn_get_PositionDampingBypass; };
    ::UnityEngine::Vector3 get_PositionDampingBypass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_POSITIONDAMPINGBYPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_POSITIONDAMPINGBYPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionDampingBypass = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_PositionDampingBypass { static constexpr ::std::uintptr_t rva = 0x27120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionDampingBypass"; using Fn = Fn_set_PositionDampingBypass; };
    ::System::Void set_PositionDampingBypass(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_POSITIONDAMPINGBYPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_POSITIONDAMPINGBYPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShotQuality = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShotQuality { static constexpr ::std::uintptr_t rva = 0x3080F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShotQuality"; using Fn = Fn_get_ShotQuality; };
    ::System::Single get_ShotQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_SHOTQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_SHOTQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShotQuality = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShotQuality { static constexpr ::std::uintptr_t rva = 0x3080FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShotQuality"; using Fn = Fn_set_ShotQuality; };
    ::System::Void set_ShotQuality(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_SHOTQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_SHOTQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionCorrection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionCorrection { static constexpr ::std::uintptr_t rva = 0x3080FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionCorrection"; using Fn = Fn_get_PositionCorrection; };
    ::UnityEngine::Vector3 get_PositionCorrection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_POSITIONCORRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_POSITIONCORRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionCorrection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_PositionCorrection { static constexpr ::std::uintptr_t rva = 0x3080FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionCorrection"; using Fn = Fn_set_PositionCorrection; };
    ::System::Void set_PositionCorrection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_POSITIONCORRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_POSITIONCORRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrientationCorrection = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrientationCorrection { static constexpr ::std::uintptr_t rva = 0x21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrientationCorrection"; using Fn = Fn_get_OrientationCorrection; };
    ::UnityEngine::Quaternion get_OrientationCorrection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_ORIENTATIONCORRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_ORIENTATIONCORRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrientationCorrection = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_OrientationCorrection { static constexpr ::std::uintptr_t rva = 0x3080FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrientationCorrection"; using Fn = Fn_set_OrientationCorrection; };
    ::System::Void set_OrientationCorrection(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_ORIENTATIONCORRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_ORIENTATIONCORRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CorrectedPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CorrectedPosition { static constexpr ::std::uintptr_t rva = 0x3081000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CorrectedPosition"; using Fn = Fn_get_CorrectedPosition; };
    ::UnityEngine::Vector3 get_CorrectedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_CORRECTEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_CORRECTEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CorrectedOrientation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_CorrectedOrientation { static constexpr ::std::uintptr_t rva = 0x3081030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CorrectedOrientation"; using Fn = Fn_get_CorrectedOrientation; };
    ::UnityEngine::Quaternion get_CorrectedOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_CORRECTEDORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_CORRECTEDORIENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalPosition { static constexpr ::std::uintptr_t rva = 0x3081000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalPosition"; using Fn = Fn_get_FinalPosition; };
    ::UnityEngine::Vector3 get_FinalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_FINALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_FINALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalOrientation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalOrientation { static constexpr ::std::uintptr_t rva = 0x3081120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalOrientation"; using Fn = Fn_get_FinalOrientation; };
    ::UnityEngine::Quaternion get_FinalOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_FINALORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_FINALORIENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendHint = ::Cinemachine::CameraState__BlendHintValue (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendHint { static constexpr ::std::uintptr_t rva = 0x3081140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendHint"; using Fn = Fn_get_BlendHint; };
    ::Cinemachine::CameraState__BlendHintValue get_BlendHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_BLENDHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState__BlendHintValue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_BLENDHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendHint = ::System::Void (*)(void*, ::Cinemachine::CameraState__BlendHintValue, const ::MethodInfo*);
    struct Hook_set_BlendHint { static constexpr ::std::uintptr_t rva = 0x3081150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendHint"; using Fn = Fn_set_BlendHint; };
    ::System::Void set_BlendHint(::Cinemachine::CameraState__BlendHintValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_BLENDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState__BlendHintValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_BLENDHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Default = ::Cinemachine::CameraState (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x17D9FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::Cinemachine::CameraState get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NumCustomBlendables = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumCustomBlendables { static constexpr ::std::uintptr_t rva = 0x3081160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumCustomBlendables"; using Fn = Fn_get_NumCustomBlendables; };
    ::System::Int32 get_NumCustomBlendables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GET_NUMCUSTOMBLENDABLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GET_NUMCUSTOMBLENDABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NumCustomBlendables = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NumCustomBlendables { static constexpr ::std::uintptr_t rva = 0x3081170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NumCustomBlendables"; using Fn = Fn_set_NumCustomBlendables; };
    ::System::Void set_NumCustomBlendables(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_SET_NUMCUSTOMBLENDABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_SET_NUMCUSTOMBLENDABLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomBlendable = ::Cinemachine::CameraState__CustomBlendable (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCustomBlendable { static constexpr ::std::uintptr_t rva = 0x3081180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomBlendable"; using Fn = Fn_GetCustomBlendable; };
    ::Cinemachine::CameraState__CustomBlendable GetCustomBlendable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_GETCUSTOMBLENDABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState__CustomBlendable (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_GETCUSTOMBLENDABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindCustomBlendable = ::System::Int32 (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_FindCustomBlendable { static constexpr ::std::uintptr_t rva = 0x3081230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCustomBlendable"; using Fn = Fn_FindCustomBlendable; };
    ::System::Int32 FindCustomBlendable(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_FINDCUSTOMBLENDABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_FINDCUSTOMBLENDABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCustomBlendable = ::System::Void (*)(void*, ::Cinemachine::CameraState__CustomBlendable, const ::MethodInfo*);
    struct Hook_AddCustomBlendable { static constexpr ::std::uintptr_t rva = 0x3081240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCustomBlendable"; using Fn = Fn_AddCustomBlendable; };
    ::System::Void AddCustomBlendable(::Cinemachine::CameraState__CustomBlendable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_ADDCUSTOMBLENDABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState__CustomBlendable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_ADDCUSTOMBLENDABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lerp = ::Cinemachine::CameraState (*)(::Cinemachine::CameraState, ::Cinemachine::CameraState, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x17DA04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::Cinemachine::CameraState Lerp(::Cinemachine::CameraState a1, ::Cinemachine::CameraState a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(::Cinemachine::CameraState, ::Cinemachine::CameraState, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InterpolateFOV = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InterpolateFOV { static constexpr ::std::uintptr_t rva = 0x17DA20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterpolateFOV"; using Fn = Fn_InterpolateFOV; };
    static ::System::Single InterpolateFOV(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_INTERPOLATEFOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_INTERPOLATEFOV_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ApplyPosBlendHint = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Vector3, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ApplyPosBlendHint { static constexpr ::std::uintptr_t rva = 0x17DA2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPosBlendHint"; using Fn = Fn_ApplyPosBlendHint; };
    static ::UnityEngine::Vector3 ApplyPosBlendHint(::UnityEngine::Vector3 a1, ::Cinemachine::CameraState__BlendHintValue a2, ::UnityEngine::Vector3 a3, ::Cinemachine::CameraState__BlendHintValue a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_APPLYPOSBLENDHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Vector3, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_APPLYPOSBLENDHINT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyRotBlendHint = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Quaternion, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ApplyRotBlendHint { static constexpr ::std::uintptr_t rva = 0x17DA2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRotBlendHint"; using Fn = Fn_ApplyRotBlendHint; };
    static ::UnityEngine::Quaternion ApplyRotBlendHint(::UnityEngine::Quaternion a1, ::Cinemachine::CameraState__BlendHintValue a2, ::UnityEngine::Quaternion a3, ::Cinemachine::CameraState__BlendHintValue a4, ::UnityEngine::Quaternion a5, ::UnityEngine::Quaternion a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_APPLYROTBLENDHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Quaternion, ::Cinemachine::CameraState__BlendHintValue, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_APPLYROTBLENDHINT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InterpolatePosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InterpolatePosition { static constexpr ::std::uintptr_t rva = 0x3081260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterpolatePosition"; using Fn = Fn_InterpolatePosition; };
    ::UnityEngine::Vector3 InterpolatePosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_INTERPOLATEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_INTERPOLATEPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraState) == 0xE0, "CameraState size mismatch");
static_assert(offsetof(CameraState, m_Lens_k_u_BackingField) == 0x0, "CameraState.m_Lens_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_ReferenceUp_k_u_BackingField) == 0x2C, "CameraState.m_ReferenceUp_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_ReferenceLookAt_k_u_BackingField) == 0x38, "CameraState.m_ReferenceLookAt_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_RawPosition_k_u_BackingField) == 0x44, "CameraState.m_RawPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_RawOrientation_k_u_BackingField) == 0x50, "CameraState.m_RawOrientation_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_PositionDampingBypass_k_u_BackingField) == 0x60, "CameraState.m_PositionDampingBypass_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_ShotQuality_k_u_BackingField) == 0x6C, "CameraState.m_ShotQuality_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_PositionCorrection_k_u_BackingField) == 0x70, "CameraState.m_PositionCorrection_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_OrientationCorrection_k_u_BackingField) == 0x7C, "CameraState.m_OrientationCorrection_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, m_BlendHint_k_u_BackingField) == 0x8C, "CameraState.m_BlendHint_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraState, mCustom0) == 0x90, "CameraState.mCustom0 offset mismatch");
static_assert(offsetof(CameraState, mCustom1) == 0xA0, "CameraState.mCustom1 offset mismatch");
static_assert(offsetof(CameraState, mCustom2) == 0xB0, "CameraState.mCustom2 offset mismatch");
static_assert(offsetof(CameraState, mCustom3) == 0xC0, "CameraState.mCustom3 offset mismatch");
static_assert(offsetof(CameraState, m_CustomOverflow) == 0xD0, "CameraState.m_CustomOverflow offset mismatch");
static_assert(offsetof(CameraState, m_NumCustomBlendables_k_u_BackingField) == 0xD8, "CameraState.m_NumCustomBlendables_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
