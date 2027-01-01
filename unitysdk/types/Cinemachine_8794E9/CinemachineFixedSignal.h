#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/SignalSourceAsset.h"

#define CINEMACHINE_CINEMACHINEFIXEDSIGNAL_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBF300)
#define CINEMACHINE_CINEMACHINEFIXEDSIGNAL_GET_SIGNALDURATION_OFFSET UNITYSDK_OFFSET(0x17DBEFA0)
#define CINEMACHINE_CINEMACHINEFIXEDSIGNAL_AXISDURATION_OFFSET UNITYSDK_OFFSET(0x17DBF140)
#define CINEMACHINE_CINEMACHINEFIXEDSIGNAL_GETSIGNAL_OFFSET UNITYSDK_OFFSET(0x17DBF1D0)
#define CINEMACHINE_CINEMACHINEFIXEDSIGNAL_AXISVALUE_OFFSET UNITYSDK_OFFSET(0x17DBF2B0)

namespace Cinemachine {
namespace offsets {
struct CinemachineFixedSignal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41452u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_XCurve = 0x18u;
    static constexpr ::std::size_t kField_m_YCurve = 0x20u;
    static constexpr ::std::size_t kField_m_ZCurve = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBF300u;
    static constexpr ::std::uintptr_t kRva_get_SignalDuration = 0x17DBEFA0u;
    static constexpr int kSlot_get_SignalDuration = 6;
    static constexpr ::std::uintptr_t kRva_AxisDuration = 0x17DBF140u;
    static constexpr ::std::uintptr_t kRva_GetSignal = 0x17DBF1D0u;
    static constexpr int kSlot_GetSignal = 7;
    static constexpr ::std::uintptr_t kRva_AxisValue = 0x17DBF2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineFixedSignal_TypeDefinitionIndex = 41452u;
#pragma pack(push, 1)
class CinemachineFixedSignal : public ::Cinemachine::SignalSourceAsset {
public:
    ::UnityEngine::AnimationCurve* m_XCurve; // 0x18
    ::UnityEngine::AnimationCurve* m_YCurve; // 0x20
    ::UnityEngine::AnimationCurve* m_ZCurve; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFIXEDSIGNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFIXEDSIGNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SignalDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignalDuration { static constexpr ::std::uintptr_t rva = 0x17DBEFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SignalDuration"; using Fn = Fn_get_SignalDuration; };
    ::System::Single get_SignalDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFIXEDSIGNAL_GET_SIGNALDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFIXEDSIGNAL_GET_SIGNALDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SignalDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AxisDuration = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_AxisDuration { static constexpr ::std::uintptr_t rva = 0x17DBF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AxisDuration"; using Fn = Fn_AxisDuration; };
    ::System::Single AxisDuration(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFIXEDSIGNAL_AXISDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFIXEDSIGNAL_AXISDURATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSignal = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetSignal { static constexpr ::std::uintptr_t rva = 0x17DBF1D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetSignal"; using Fn = Fn_GetSignal; };
    ::System::Void GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFIXEDSIGNAL_GETSIGNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFIXEDSIGNAL_GETSIGNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_AxisValue = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_AxisValue { static constexpr ::std::uintptr_t rva = 0x17DBF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AxisValue"; using Fn = Fn_AxisValue; };
    ::System::Single AxisValue(::UnityEngine::AnimationCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFIXEDSIGNAL_AXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFIXEDSIGNAL_AXISVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineFixedSignal) == 0x30, "CinemachineFixedSignal size mismatch");
static_assert(offsetof(CinemachineFixedSignal, m_XCurve) == 0x18, "CinemachineFixedSignal.m_XCurve offset mismatch");
static_assert(offsetof(CinemachineFixedSignal, m_YCurve) == 0x20, "CinemachineFixedSignal.m_YCurve offset mismatch");
static_assert(offsetof(CinemachineFixedSignal, m_ZCurve) == 0x28, "CinemachineFixedSignal.m_ZCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
