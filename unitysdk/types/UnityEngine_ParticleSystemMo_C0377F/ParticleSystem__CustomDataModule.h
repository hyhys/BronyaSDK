#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1B980)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1B990)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_OFFSET UNITYSDK_OFFSET(0x3F1B9A0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETMODE_OFFSET UNITYSDK_OFFSET(0x3F1B9B0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTORCOMPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B9C0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTORCOMPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B9D0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x3F1B9E0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTOR_OFFSET UNITYSDK_OFFSET(0x3F1BA10)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x3F1BA60)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x3F1BAA0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CE60)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CE80)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CEA0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CEC0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTORCOMPONENTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CEE0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTORCOMPONENTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CF00)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CF20)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CF80)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161CFA0)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D020)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__CustomDataModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5265u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1B980u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1B990u;
    static constexpr ::std::uintptr_t kRva_SetMode = 0x3F1B9A0u;
    static constexpr ::std::uintptr_t kRva_GetMode = 0x3F1B9B0u;
    static constexpr ::std::uintptr_t kRva_SetVectorComponentCount = 0x3F1B9C0u;
    static constexpr ::std::uintptr_t kRva_GetVectorComponentCount = 0x3F1B9D0u;
    static constexpr ::std::uintptr_t kRva_SetVector = 0x3F1B9E0u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0x3F1BA10u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x3F1BA60u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x3F1BAA0u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x2161CE60u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x2161CE80u;
    static constexpr ::std::uintptr_t kRva_SetMode_Injected = 0x2161CEA0u;
    static constexpr ::std::uintptr_t kRva_GetMode_Injected = 0x2161CEC0u;
    static constexpr ::std::uintptr_t kRva_SetVectorComponentCount_Injected = 0x2161CEE0u;
    static constexpr ::std::uintptr_t kRva_GetVectorComponentCount_Injected = 0x2161CF00u;
    static constexpr ::std::uintptr_t kRva_SetVector_Injected = 0x2161CF20u;
    static constexpr ::std::uintptr_t kRva_GetVector_Injected = 0x2161CF80u;
    static constexpr ::std::uintptr_t kRva_SetColor_Injected = 0x2161CFA0u;
    static constexpr ::std::uintptr_t kRva_GetColor_Injected = 0x2161D020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__CustomDataModule_TypeDefinitionIndex = 5265u;
#pragma pack(push, 1)
struct ParticleSystem__CustomDataModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystemCustomDataMode, const ::MethodInfo*);
    struct Hook_SetMode { static constexpr ::std::uintptr_t rva = 0x3F1B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMode"; using Fn = Fn_SetMode; };
    ::System::Void SetMode(::UnityEngine::ParticleSystemCustomData a1, ::UnityEngine::ParticleSystemCustomDataMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystemCustomDataMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMode = ::UnityEngine::ParticleSystemCustomDataMode (*)(void*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*);
    struct Hook_GetMode { static constexpr ::std::uintptr_t rva = 0x3F1B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMode"; using Fn = Fn_GetMode; };
    ::UnityEngine::ParticleSystemCustomDataMode GetMode(::UnityEngine::ParticleSystemCustomData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemCustomDataMode (*)(void*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVectorComponentCount = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVectorComponentCount { static constexpr ::std::uintptr_t rva = 0x3F1B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorComponentCount"; using Fn = Fn_SetVectorComponentCount; };
    ::System::Void SetVectorComponentCount(::UnityEngine::ParticleSystemCustomData a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTORCOMPONENTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTORCOMPONENTCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVectorComponentCount = ::System::Int32 (*)(void*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*);
    struct Hook_GetVectorComponentCount { static constexpr ::std::uintptr_t rva = 0x3F1B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorComponentCount"; using Fn = Fn_GetVectorComponentCount; };
    ::System::Int32 GetVectorComponentCount(::UnityEngine::ParticleSystemCustomData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTORCOMPONENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTORCOMPONENTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_SetVector { static constexpr ::std::uintptr_t rva = 0x3F1B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; };
    template <typename _SdkP2 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void SetVector(::UnityEngine::ParticleSystemCustomData a1, ::System::Int32 a2, _SdkP2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, _SdkP2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0x3F1BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet GetVector(::UnityEngine::ParticleSystemCustomData a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x3F1BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; };
    template <typename _SdkP1 = ::UnityEngine::ParticleSystem__MinMaxGradient>
    ::System::Void SetColor(::UnityEngine::ParticleSystemCustomData a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemCustomData, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x3F1BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxGradient>
    _SdkRet GetColor(::UnityEngine::ParticleSystemCustomData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__CustomDataModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__CustomDataModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetMode_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystemCustomDataMode, const ::MethodInfo*);
    struct Hook_SetMode_Injected { static constexpr ::std::uintptr_t rva = 0x2161CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMode_Injected"; using Fn = Fn_SetMode_Injected; };
    static ::System::Void SetMode_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, ::UnityEngine::ParticleSystemCustomDataMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystemCustomDataMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMode_Injected = ::UnityEngine::ParticleSystemCustomDataMode (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*);
    struct Hook_GetMode_Injected { static constexpr ::std::uintptr_t rva = 0x2161CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMode_Injected"; using Fn = Fn_GetMode_Injected; };
    static ::UnityEngine::ParticleSystemCustomDataMode GetMode_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETMODE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemCustomDataMode (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETMODE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetVectorComponentCount_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVectorComponentCount_Injected { static constexpr ::std::uintptr_t rva = 0x2161CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorComponentCount_Injected"; using Fn = Fn_SetVectorComponentCount_Injected; };
    static ::System::Void SetVectorComponentCount_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTORCOMPONENTCOUNT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTORCOMPONENTCOUNT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVectorComponentCount_Injected = ::System::Int32 (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*);
    struct Hook_GetVectorComponentCount_Injected { static constexpr ::std::uintptr_t rva = 0x2161CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorComponentCount_Injected"; using Fn = Fn_GetVectorComponentCount_Injected; };
    static ::System::Int32 GetVectorComponentCount_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTORCOMPONENTCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTORCOMPONENTCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetVector_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_SetVector_Injected { static constexpr ::std::uintptr_t rva = 0x2161CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector_Injected"; using Fn = Fn_SetVector_Injected; };
    static ::System::Void SetVector_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, ::System::Int32 a3, ::UnityEngine::ParticleSystem__MinMaxCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetVector_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_GetVector_Injected { static constexpr ::std::uintptr_t rva = 0x2161CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector_Injected"; using Fn = Fn_GetVector_Injected; };
    static ::System::Void GetVector_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, ::System::Int32 a3, ::UnityEngine::ParticleSystem__MinMaxCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETVECTOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetColor_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*);
    struct Hook_SetColor_Injected { static constexpr ::std::uintptr_t rva = 0x2161CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor_Injected"; using Fn = Fn_SetColor_Injected; };
    static ::System::Void SetColor_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, ::UnityEngine::ParticleSystem__MinMaxGradient* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETCOLOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColor_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*);
    struct Hook_GetColor_Injected { static constexpr ::std::uintptr_t rva = 0x2161D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor_Injected"; using Fn = Fn_GetColor_Injected; };
    static ::System::Void GetColor_Injected(::UnityEngine::ParticleSystem__CustomDataModule* a1, ::UnityEngine::ParticleSystemCustomData a2, ::UnityEngine::ParticleSystem__MinMaxGradient* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__CustomDataModule*, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystem__MinMaxGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_GETCOLOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__CustomDataModule) == 0x8, "ParticleSystem__CustomDataModule size mismatch");
static_assert(offsetof(ParticleSystem__CustomDataModule, m_ParticleSystem) == 0x0, "ParticleSystem__CustomDataModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
