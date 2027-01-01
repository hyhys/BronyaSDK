#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKENVIRONMENTPORTAL_CTOR_OFFSET UNITYSDK_OFFSET(0x217369F0)
#define AKENVIRONMENTPORTAL_GET_BOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0x217362F0)
#define AKENVIRONMENTPORTAL_GET_ENVIRONMENTSSHAREAUXBUS_OFFSET UNITYSDK_OFFSET(0x217363A0)
#define AKENVIRONMENTPORTAL_GETAUXSENDVALUEFORPOSITION_OFFSET UNITYSDK_OFFSET(0x217364D0)

namespace offsets {
struct AkEnvironmentPortal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46823u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_axis = 0x18u;
    static constexpr ::std::size_t kField_environments = 0x28u;
    static constexpr ::std::size_t kField_m_BoxCollider = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217369F0u;
    static constexpr ::std::uintptr_t kRva_get_BoxCollider = 0x217362F0u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentsShareAuxBus = 0x217363A0u;
    static constexpr ::std::uintptr_t kRva_GetAuxSendValueForPosition = 0x217364D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEnvironmentPortal_TypeDefinitionIndex = 46823u;
#pragma pack(push, 1)
class AkEnvironmentPortal : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 axis; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::AkEnvironment*>* environments; // 0x28
    ::UnityEngine::BoxCollider* m_BoxCollider; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217369F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENTPORTAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENTPORTAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoxCollider = ::UnityEngine::BoxCollider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoxCollider { static constexpr ::std::uintptr_t rva = 0x217362F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoxCollider"; using Fn = Fn_get_BoxCollider; };
    ::UnityEngine::BoxCollider* get_BoxCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENTPORTAL_GET_BOXCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BoxCollider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENTPORTAL_GET_BOXCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentsShareAuxBus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentsShareAuxBus { static constexpr ::std::uintptr_t rva = 0x217363A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentsShareAuxBus"; using Fn = Fn_get_EnvironmentsShareAuxBus; };
    ::System::Boolean get_EnvironmentsShareAuxBus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENTPORTAL_GET_ENVIRONMENTSSHAREAUXBUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENTPORTAL_GET_ENVIRONMENTSSHAREAUXBUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAuxSendValueForPosition = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAuxSendValueForPosition { static constexpr ::std::uintptr_t rva = 0x217364D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAuxSendValueForPosition"; using Fn = Fn_GetAuxSendValueForPosition; };
    ::System::Single GetAuxSendValueForPosition(::UnityEngine::Vector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENTPORTAL_GETAUXSENDVALUEFORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENTPORTAL_GETAUXSENDVALUEFORPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEnvironmentPortal) == 0x38, "AkEnvironmentPortal size mismatch");
static_assert(offsetof(AkEnvironmentPortal, axis) == 0x18, "AkEnvironmentPortal.axis offset mismatch");
static_assert(offsetof(AkEnvironmentPortal, environments) == 0x28, "AkEnvironmentPortal.environments offset mismatch");
static_assert(offsetof(AkEnvironmentPortal, m_BoxCollider) == 0x30, "AkEnvironmentPortal.m_BoxCollider offset mismatch");
UNITYSDK_DIAG_POP
