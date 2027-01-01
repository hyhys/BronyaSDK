#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEBLEND_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA63F0)
#define CINEMACHINE_CINEMACHINEBLEND_GET_CAMA_OFFSET UNITYSDK_OFFSET(0x17DA61D0)
#define CINEMACHINE_CINEMACHINEBLEND_SET_CAMA_OFFSET UNITYSDK_OFFSET(0x17DA61E0)
#define CINEMACHINE_CINEMACHINEBLEND_GET_CAMB_OFFSET UNITYSDK_OFFSET(0x17DA61F0)
#define CINEMACHINE_CINEMACHINEBLEND_SET_CAMB_OFFSET UNITYSDK_OFFSET(0x17DA6200)
#define CINEMACHINE_CINEMACHINEBLEND_GET_BLENDCURVE_OFFSET UNITYSDK_OFFSET(0x17DA6210)
#define CINEMACHINE_CINEMACHINEBLEND_SET_BLENDCURVE_OFFSET UNITYSDK_OFFSET(0x17DA6220)
#define CINEMACHINE_CINEMACHINEBLEND_GET_TIMEINBLEND_OFFSET UNITYSDK_OFFSET(0x17DA6230)
#define CINEMACHINE_CINEMACHINEBLEND_SET_TIMEINBLEND_OFFSET UNITYSDK_OFFSET(0x17DA6240)
#define CINEMACHINE_CINEMACHINEBLEND_GET_BLENDWEIGHT_OFFSET UNITYSDK_OFFSET(0x17DA6250)
#define CINEMACHINE_CINEMACHINEBLEND_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17D9E7B0)
#define CINEMACHINE_CINEMACHINEBLEND_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x17DA6300)
#define CINEMACHINE_CINEMACHINEBLEND_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x17DA6310)
#define CINEMACHINE_CINEMACHINEBLEND_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x17DA62E0)
#define CINEMACHINE_CINEMACHINEBLEND_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17D9E1D0)
#define CINEMACHINE_CINEMACHINEBLEND_USES_OFFSET UNITYSDK_OFFSET(0x17DA6320)
#define CINEMACHINE_CINEMACHINEBLEND_UPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17D9EA60)
#define CINEMACHINE_CINEMACHINEBLEND_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17D9EEA0)

namespace Cinemachine {
namespace offsets {
struct CinemachineBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41390u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendCurve_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CamA_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CamB_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TimeInBlend_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA63F0u;
    static constexpr ::std::uintptr_t kRva_get_CamA = 0x17DA61D0u;
    static constexpr ::std::uintptr_t kRva_set_CamA = 0x17DA61E0u;
    static constexpr ::std::uintptr_t kRva_get_CamB = 0x17DA61F0u;
    static constexpr ::std::uintptr_t kRva_set_CamB = 0x17DA6200u;
    static constexpr ::std::uintptr_t kRva_get_BlendCurve = 0x17DA6210u;
    static constexpr ::std::uintptr_t kRva_set_BlendCurve = 0x17DA6220u;
    static constexpr ::std::uintptr_t kRva_get_TimeInBlend = 0x17DA6230u;
    static constexpr ::std::uintptr_t kRva_set_TimeInBlend = 0x17DA6240u;
    static constexpr ::std::uintptr_t kRva_get_BlendWeight = 0x17DA6250u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17D9E7B0u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x17DA6300u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0x17DA6310u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0x17DA62E0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x17D9E1D0u;
    static constexpr ::std::uintptr_t kRva_Uses = 0x17DA6320u;
    static constexpr ::std::uintptr_t kRva_UpdateCameraState = 0x17D9EA60u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17D9EEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlend_TypeDefinitionIndex = 41390u;
#pragma pack(push, 1)
class CinemachineBlend : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* m_BlendCurve_k_u_BackingField; // 0x10
    ::Cinemachine::ICinemachineCamera* m_CamA_k_u_BackingField; // 0x18
    ::Cinemachine::ICinemachineCamera* m_CamB_k_u_BackingField; // 0x20
    ::System::Single m_Duration_k_u_BackingField; // 0x28
    ::System::Single m_TimeInBlend_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::ICinemachineCamera* a1, ::Cinemachine::ICinemachineCamera* a2, ::UnityEngine::AnimationCurve* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_CamA = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CamA { static constexpr ::std::uintptr_t rva = 0x17DA61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CamA"; using Fn = Fn_get_CamA; };
    ::Cinemachine::ICinemachineCamera* get_CamA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_CAMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_CAMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CamA = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_CamA { static constexpr ::std::uintptr_t rva = 0x17DA61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CamA"; using Fn = Fn_set_CamA; };
    ::System::Void set_CamA(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_SET_CAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_SET_CAMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CamB = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CamB { static constexpr ::std::uintptr_t rva = 0x17DA61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CamB"; using Fn = Fn_get_CamB; };
    ::Cinemachine::ICinemachineCamera* get_CamB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_CAMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_CAMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CamB = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_CamB { static constexpr ::std::uintptr_t rva = 0x17DA6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CamB"; using Fn = Fn_set_CamB; };
    ::System::Void set_CamB(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_SET_CAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_SET_CAMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendCurve { static constexpr ::std::uintptr_t rva = 0x17DA6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendCurve"; using Fn = Fn_get_BlendCurve; };
    ::UnityEngine::AnimationCurve* get_BlendCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_BLENDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_BLENDCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_BlendCurve { static constexpr ::std::uintptr_t rva = 0x17DA6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendCurve"; using Fn = Fn_set_BlendCurve; };
    ::System::Void set_BlendCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_SET_BLENDCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_SET_BLENDCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeInBlend = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeInBlend { static constexpr ::std::uintptr_t rva = 0x17DA6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeInBlend"; using Fn = Fn_get_TimeInBlend; };
    ::System::Single get_TimeInBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_TIMEINBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_TIMEINBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeInBlend = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeInBlend { static constexpr ::std::uintptr_t rva = 0x17DA6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeInBlend"; using Fn = Fn_set_TimeInBlend; };
    ::System::Void set_TimeInBlend(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_SET_TIMEINBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_SET_TIMEINBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendWeight { static constexpr ::std::uintptr_t rva = 0x17DA6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendWeight"; using Fn = Fn_get_BlendWeight; };
    ::System::Single get_BlendWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_BLENDWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_BLENDWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17D9E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x17DA6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0x17DA6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0x17DA62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x17D9E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Uses = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_Uses { static constexpr ::std::uintptr_t rva = 0x17DA6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Uses"; using Fn = Fn_Uses; };
    ::System::Boolean Uses(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_USES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_USES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17D9EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCameraState"; using Fn = Fn_UpdateCameraState; };
    ::System::Void UpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_UPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_UPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17D9EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLEND_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLEND_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlend) == 0x30, "CinemachineBlend size mismatch");
static_assert(offsetof(CinemachineBlend, m_BlendCurve_k_u_BackingField) == 0x10, "CinemachineBlend.m_BlendCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineBlend, m_CamA_k_u_BackingField) == 0x18, "CinemachineBlend.m_CamA_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineBlend, m_CamB_k_u_BackingField) == 0x20, "CinemachineBlend.m_CamB_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineBlend, m_Duration_k_u_BackingField) == 0x28, "CinemachineBlend.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineBlend, m_TimeInBlend_k_u_BackingField) == 0x2C, "CinemachineBlend.m_TimeInBlend_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
