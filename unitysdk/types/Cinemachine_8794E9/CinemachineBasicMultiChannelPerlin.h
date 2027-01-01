#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA6190)
#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DA53C0)
#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DA5400)
#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DA5410)
#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_FROZENOISECORRECTION_OFFSET UNITYSDK_OFFSET(0x17DA60D0)
#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_RESEED_OFFSET UNITYSDK_OFFSET(0x17DA60F0)
#define CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17DA5F60)

namespace Cinemachine {
namespace offsets {
struct CinemachineBasicMultiChannelPerlin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41358u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NoiseProfile = 0x50u;
    static constexpr ::std::size_t kField_m_PivotOffset = 0x58u;
    static constexpr ::std::size_t kField_m_AmplitudeGain = 0x64u;
    static constexpr ::std::size_t kField_m_FrequencyGain = 0x68u;
    static constexpr ::std::size_t kField_mInitialized = 0x6Cu;
    static constexpr ::std::size_t kField_mNoiseTime = 0x70u;
    static constexpr ::std::size_t kField_mFrozen = 0x74u;
    static constexpr ::std::size_t kField_m_FrozenAmplitudeGain = 0x78u;
    static constexpr ::std::size_t kField_mNoiseOffsets = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA6190u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DA53C0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DA5400u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DA5410u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_FrozeNoiseCorrection = 0x17DA60D0u;
    static constexpr ::std::uintptr_t kRva_ReSeed = 0x17DA60F0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17DA5F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBasicMultiChannelPerlin_TypeDefinitionIndex = 41358u;
#pragma pack(push, 1)
class CinemachineBasicMultiChannelPerlin : public ::Cinemachine::CinemachineComponentBase {
public:
    ::Cinemachine::NoiseSettings* m_NoiseProfile; // 0x50
    ::UnityEngine::Vector3 m_PivotOffset; // 0x58
    ::System::Single m_AmplitudeGain; // 0x64
    ::System::Single m_FrequencyGain; // 0x68
    ::System::Boolean mInitialized; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single mNoiseTime; // 0x70
    ::System::Boolean mFrozen; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single m_FrozenAmplitudeGain; // 0x78
    ::UnityEngine::Vector3 mNoiseOffsets; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DA53C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DA5400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DA5410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_FrozeNoiseCorrection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FrozeNoiseCorrection { static constexpr ::std::uintptr_t rva = 0x17DA60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FrozeNoiseCorrection"; using Fn = Fn_FrozeNoiseCorrection; };
    ::System::Void FrozeNoiseCorrection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_FROZENOISECORRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_FROZENOISECORRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReSeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReSeed { static constexpr ::std::uintptr_t rva = 0x17DA60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReSeed"; using Fn = Fn_ReSeed; };
    ::System::Void ReSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_RESEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_RESEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17DA5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBASICMULTICHANNELPERLIN_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBasicMultiChannelPerlin) == 0x88, "CinemachineBasicMultiChannelPerlin size mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, m_NoiseProfile) == 0x50, "CinemachineBasicMultiChannelPerlin.m_NoiseProfile offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, m_PivotOffset) == 0x58, "CinemachineBasicMultiChannelPerlin.m_PivotOffset offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, m_AmplitudeGain) == 0x64, "CinemachineBasicMultiChannelPerlin.m_AmplitudeGain offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, m_FrequencyGain) == 0x68, "CinemachineBasicMultiChannelPerlin.m_FrequencyGain offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, mInitialized) == 0x6C, "CinemachineBasicMultiChannelPerlin.mInitialized offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, mNoiseTime) == 0x70, "CinemachineBasicMultiChannelPerlin.mNoiseTime offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, mFrozen) == 0x74, "CinemachineBasicMultiChannelPerlin.mFrozen offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, m_FrozenAmplitudeGain) == 0x78, "CinemachineBasicMultiChannelPerlin.m_FrozenAmplitudeGain offset mismatch");
static_assert(offsetof(CinemachineBasicMultiChannelPerlin, mNoiseOffsets) == 0x7C, "CinemachineBasicMultiChannelPerlin.mNoiseOffsets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
