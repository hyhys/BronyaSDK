#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define CINEMACHINE_CINEMACHINEBLENDERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA9520)
#define CINEMACHINE_CINEMACHINEBLENDERSETTINGS_GETBLENDFORVIRTUALCAMERAS_OFFSET UNITYSDK_OFFSET(0x17DA91F0)

namespace Cinemachine {
namespace offsets {
struct CinemachineBlenderSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomBlends = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA9520u;
    static constexpr ::std::uintptr_t kRva_GetBlendForVirtualCameras = 0x17DA91F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlenderSettings_TypeDefinitionIndex = 41395u;
#pragma pack(push, 1)
class CinemachineBlenderSettings : public ::UnityEngine::ScriptableObject {
public:
    using CustomBlend = ::Cinemachine::CinemachineBlenderSettings__CustomBlend;
    ::Il2CppArray<::Cinemachine::CinemachineBlenderSettings__CustomBlend>* m_CustomBlends; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlendForVirtualCameras = ::Cinemachine::CinemachineBlendDefinition (*)(void*, ::System::String*, ::System::String*, ::Cinemachine::CinemachineBlendDefinition, const ::MethodInfo*);
    struct Hook_GetBlendForVirtualCameras { static constexpr ::std::uintptr_t rva = 0x17DA91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendForVirtualCameras"; using Fn = Fn_GetBlendForVirtualCameras; };
    ::Cinemachine::CinemachineBlendDefinition GetBlendForVirtualCameras(::System::String* a1, ::System::String* a2, ::Cinemachine::CinemachineBlendDefinition a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDERSETTINGS_GETBLENDFORVIRTUALCAMERAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBlendDefinition (*)(void*, ::System::String*, ::System::String*, ::Cinemachine::CinemachineBlendDefinition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDERSETTINGS_GETBLENDFORVIRTUALCAMERAS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlenderSettings) == 0x20, "CinemachineBlenderSettings size mismatch");
static_assert(offsetof(CinemachineBlenderSettings, m_CustomBlends) == 0x18, "CinemachineBlenderSettings.m_CustomBlends offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
