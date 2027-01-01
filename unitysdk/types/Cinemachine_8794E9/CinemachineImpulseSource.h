#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DB6B00)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DCF0B0)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEAT_OFFSET UNITYSDK_OFFSET(0x17DCF110)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET UNITYSDK_OFFSET(0x17DB64A0)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET_2 UNITYSDK_OFFSET(0x17DCF160)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET_3 UNITYSDK_OFFSET(0x17DCF210)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImpulseDefinition = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DB6B00u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DCF0B0u;
    static constexpr ::std::uintptr_t kRva_GenerateImpulseAt = 0x17DCF110u;
    static constexpr ::std::uintptr_t kRva_GenerateImpulse = 0x17DB64A0u;
    static constexpr ::std::uintptr_t kRva_GenerateImpulse_2 = 0x17DCF160u;
    static constexpr ::std::uintptr_t kRva_GenerateImpulse_3 = 0x17DCF210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseSource_TypeDefinitionIndex = 41465u;
#pragma pack(push, 1)
class CinemachineImpulseSource : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineImpulseDefinition* m_ImpulseDefinition; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DB6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSESOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DCF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSESOURCE_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSESOURCE_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateImpulseAt = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateImpulseAt { static constexpr ::std::uintptr_t rva = 0x17DCF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateImpulseAt"; using Fn = Fn_GenerateImpulseAt; };
    ::System::Void GenerateImpulseAt(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateImpulse = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateImpulse { static constexpr ::std::uintptr_t rva = 0x17DB64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateImpulse"; using Fn = Fn_GenerateImpulse; };
    ::System::Void GenerateImpulse(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateImpulse_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GenerateImpulse_2 { static constexpr ::std::uintptr_t rva = 0x17DCF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateImpulse"; using Fn = Fn_GenerateImpulse_2; };
    ::System::Void GenerateImpulse_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateImpulse_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateImpulse_3 { static constexpr ::std::uintptr_t rva = 0x17DCF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateImpulse"; using Fn = Fn_GenerateImpulse_3; };
    ::System::Void GenerateImpulse_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseSource) == 0x20, "CinemachineImpulseSource size mismatch");
static_assert(offsetof(CinemachineImpulseSource, m_ImpulseDefinition) == 0x18, "CinemachineImpulseSource.m_ImpulseDefinition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
