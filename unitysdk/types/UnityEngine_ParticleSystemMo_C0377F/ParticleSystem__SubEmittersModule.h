#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1F820)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1F830)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_SUBEMITTERSCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1F840)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_OFFSET UNITYSDK_OFFSET(0x3F1F850)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_OFFSET_2 UNITYSDK_OFFSET(0x3F1F860)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_REMOVESUBEMITTER_OFFSET UNITYSDK_OFFSET(0x3F1F880)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERSYSTEM_OFFSET UNITYSDK_OFFSET(0x3F1F890)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERTYPE_OFFSET UNITYSDK_OFFSET(0x3F1F8A0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x3F1F8B0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTEREMITPROBABILITY_OFFSET UNITYSDK_OFFSET(0x3F1F8C0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERSYSTEM_OFFSET UNITYSDK_OFFSET(0x3F1F8D0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERTYPE_OFFSET UNITYSDK_OFFSET(0x3F1F8E0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x3F1F8F0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTEREMITPROBABILITY_OFFSET UNITYSDK_OFFSET(0x3F1F900)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622290)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x216222B0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_SUBEMITTERSCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x216222D0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x216222F0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_REMOVESUBEMITTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622330)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERSYSTEM_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622350)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERTYPE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622370)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERPROPERTIES_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622390)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTEREMITPROBABILITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x216223B0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERSYSTEM_INJECTED_OFFSET UNITYSDK_OFFSET(0x216223D0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERTYPE_INJECTED_OFFSET UNITYSDK_OFFSET(0x216223F0)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERPROPERTIES_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622410)
#define UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTEREMITPROBABILITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21622430)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__SubEmittersModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5228u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1F820u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1F830u;
    static constexpr ::std::uintptr_t kRva_get_subEmittersCount = 0x3F1F840u;
    static constexpr ::std::uintptr_t kRva_AddSubEmitter = 0x3F1F850u;
    static constexpr ::std::uintptr_t kRva_AddSubEmitter_2 = 0x3F1F860u;
    static constexpr ::std::uintptr_t kRva_RemoveSubEmitter = 0x3F1F880u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterSystem = 0x3F1F890u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterType = 0x3F1F8A0u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterProperties = 0x3F1F8B0u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterEmitProbability = 0x3F1F8C0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterSystem = 0x3F1F8D0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterType = 0x3F1F8E0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterProperties = 0x3F1F8F0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterEmitProbability = 0x3F1F900u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x21622290u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x216222B0u;
    static constexpr ::std::uintptr_t kRva_get_subEmittersCount_Injected = 0x216222D0u;
    static constexpr ::std::uintptr_t kRva_AddSubEmitter_Injected = 0x216222F0u;
    static constexpr ::std::uintptr_t kRva_RemoveSubEmitter_Injected = 0x21622330u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterSystem_Injected = 0x21622350u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterType_Injected = 0x21622370u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterProperties_Injected = 0x21622390u;
    static constexpr ::std::uintptr_t kRva_SetSubEmitterEmitProbability_Injected = 0x216223B0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterSystem_Injected = 0x216223D0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterType_Injected = 0x216223F0u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterProperties_Injected = 0x21622410u;
    static constexpr ::std::uintptr_t kRva_GetSubEmitterEmitProbability_Injected = 0x21622430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__SubEmittersModule_TypeDefinitionIndex = 5228u;
#pragma pack(push, 1)
struct ParticleSystem__SubEmittersModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_subEmittersCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_subEmittersCount { static constexpr ::std::uintptr_t rva = 0x3F1F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subEmittersCount"; using Fn = Fn_get_subEmittersCount; };
    ::System::Int32 get_subEmittersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_SUBEMITTERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_SUBEMITTERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubEmitter = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemSubEmitterType, ::UnityEngine::ParticleSystemSubEmitterProperties, ::System::Single, const ::MethodInfo*);
    struct Hook_AddSubEmitter { static constexpr ::std::uintptr_t rva = 0x3F1F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubEmitter"; using Fn = Fn_AddSubEmitter; };
    ::System::Void AddSubEmitter(::UnityEngine::ParticleSystem* a1, ::UnityEngine::ParticleSystemSubEmitterType a2, ::UnityEngine::ParticleSystemSubEmitterProperties a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemSubEmitterType, ::UnityEngine::ParticleSystemSubEmitterProperties, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddSubEmitter_2 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemSubEmitterType, ::UnityEngine::ParticleSystemSubEmitterProperties, const ::MethodInfo*);
    struct Hook_AddSubEmitter_2 { static constexpr ::std::uintptr_t rva = 0x3F1F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubEmitter"; using Fn = Fn_AddSubEmitter_2; };
    ::System::Void AddSubEmitter_2(::UnityEngine::ParticleSystem* a1, ::UnityEngine::ParticleSystemSubEmitterType a2, ::UnityEngine::ParticleSystemSubEmitterProperties a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemSubEmitterType, ::UnityEngine::ParticleSystemSubEmitterProperties, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveSubEmitter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveSubEmitter { static constexpr ::std::uintptr_t rva = 0x3F1F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSubEmitter"; using Fn = Fn_RemoveSubEmitter; };
    ::System::Void RemoveSubEmitter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_REMOVESUBEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_REMOVESUBEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSubEmitterSystem = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_SetSubEmitterSystem { static constexpr ::std::uintptr_t rva = 0x3F1F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterSystem"; using Fn = Fn_SetSubEmitterSystem; };
    ::System::Void SetSubEmitterSystem(::System::Int32 a1, ::UnityEngine::ParticleSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERSYSTEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSubEmitterType = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterType, const ::MethodInfo*);
    struct Hook_SetSubEmitterType { static constexpr ::std::uintptr_t rva = 0x3F1F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterType"; using Fn = Fn_SetSubEmitterType; };
    ::System::Void SetSubEmitterType(::System::Int32 a1, ::UnityEngine::ParticleSystemSubEmitterType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSubEmitterProperties = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterProperties, const ::MethodInfo*);
    struct Hook_SetSubEmitterProperties { static constexpr ::std::uintptr_t rva = 0x3F1F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterProperties"; using Fn = Fn_SetSubEmitterProperties; };
    ::System::Void SetSubEmitterProperties(::System::Int32 a1, ::UnityEngine::ParticleSystemSubEmitterProperties a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterProperties, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSubEmitterEmitProbability = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSubEmitterEmitProbability { static constexpr ::std::uintptr_t rva = 0x3F1F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterEmitProbability"; using Fn = Fn_SetSubEmitterEmitProbability; };
    ::System::Void SetSubEmitterEmitProbability(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTEREMITPROBABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTEREMITPROBABILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSubEmitterSystem = ::UnityEngine::ParticleSystem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterSystem { static constexpr ::std::uintptr_t rva = 0x3F1F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterSystem"; using Fn = Fn_GetSubEmitterSystem; };
    ::UnityEngine::ParticleSystem* GetSubEmitterSystem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERSYSTEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubEmitterType = ::UnityEngine::ParticleSystemSubEmitterType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterType { static constexpr ::std::uintptr_t rva = 0x3F1F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterType"; using Fn = Fn_GetSubEmitterType; };
    ::UnityEngine::ParticleSystemSubEmitterType GetSubEmitterType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSubEmitterType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubEmitterProperties = ::UnityEngine::ParticleSystemSubEmitterProperties (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterProperties { static constexpr ::std::uintptr_t rva = 0x3F1F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterProperties"; using Fn = Fn_GetSubEmitterProperties; };
    ::UnityEngine::ParticleSystemSubEmitterProperties GetSubEmitterProperties(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSubEmitterProperties (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERPROPERTIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubEmitterEmitProbability = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterEmitProbability { static constexpr ::std::uintptr_t rva = 0x3F1F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterEmitProbability"; using Fn = Fn_GetSubEmitterEmitProbability; };
    ::System::Single GetSubEmitterEmitProbability(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTEREMITPROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTEREMITPROBABILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x21622290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x216222B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_subEmittersCount_Injected = ::System::Int32 (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, const ::MethodInfo*);
    struct Hook_get_subEmittersCount_Injected { static constexpr ::std::uintptr_t rva = 0x216222D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subEmittersCount_Injected"; using Fn = Fn_get_subEmittersCount_Injected; };
    static ::System::Int32 get_subEmittersCount_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_SUBEMITTERSCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GET_SUBEMITTERSCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddSubEmitter_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemSubEmitterType, ::UnityEngine::ParticleSystemSubEmitterProperties, ::System::Single, const ::MethodInfo*);
    struct Hook_AddSubEmitter_Injected { static constexpr ::std::uintptr_t rva = 0x216222F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubEmitter_Injected"; using Fn = Fn_AddSubEmitter_Injected; };
    static ::System::Void AddSubEmitter_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::UnityEngine::ParticleSystem* a2, ::UnityEngine::ParticleSystemSubEmitterType a3, ::UnityEngine::ParticleSystemSubEmitterProperties a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemSubEmitterType, ::UnityEngine::ParticleSystemSubEmitterProperties, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_ADDSUBEMITTER_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RemoveSubEmitter_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveSubEmitter_Injected { static constexpr ::std::uintptr_t rva = 0x21622330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSubEmitter_Injected"; using Fn = Fn_RemoveSubEmitter_Injected; };
    static ::System::Void RemoveSubEmitter_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_REMOVESUBEMITTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_REMOVESUBEMITTER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetSubEmitterSystem_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_SetSubEmitterSystem_Injected { static constexpr ::std::uintptr_t rva = 0x21622350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterSystem_Injected"; using Fn = Fn_SetSubEmitterSystem_Injected; };
    static ::System::Void SetSubEmitterSystem_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, ::UnityEngine::ParticleSystem* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERSYSTEM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERSYSTEM_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSubEmitterType_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterType, const ::MethodInfo*);
    struct Hook_SetSubEmitterType_Injected { static constexpr ::std::uintptr_t rva = 0x21622370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterType_Injected"; using Fn = Fn_SetSubEmitterType_Injected; };
    static ::System::Void SetSubEmitterType_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, ::UnityEngine::ParticleSystemSubEmitterType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERTYPE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERTYPE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSubEmitterProperties_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterProperties, const ::MethodInfo*);
    struct Hook_SetSubEmitterProperties_Injected { static constexpr ::std::uintptr_t rva = 0x21622390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterProperties_Injected"; using Fn = Fn_SetSubEmitterProperties_Injected; };
    static ::System::Void SetSubEmitterProperties_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, ::UnityEngine::ParticleSystemSubEmitterProperties a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERPROPERTIES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::UnityEngine::ParticleSystemSubEmitterProperties, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTERPROPERTIES_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSubEmitterEmitProbability_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSubEmitterEmitProbability_Injected { static constexpr ::std::uintptr_t rva = 0x216223B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubEmitterEmitProbability_Injected"; using Fn = Fn_SetSubEmitterEmitProbability_Injected; };
    static ::System::Void SetSubEmitterEmitProbability_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTEREMITPROBABILITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_SETSUBEMITTEREMITPROBABILITY_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSubEmitterSystem_Injected = ::UnityEngine::ParticleSystem* (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterSystem_Injected { static constexpr ::std::uintptr_t rva = 0x216223D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterSystem_Injected"; using Fn = Fn_GetSubEmitterSystem_Injected; };
    static ::UnityEngine::ParticleSystem* GetSubEmitterSystem_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERSYSTEM_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERSYSTEM_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSubEmitterType_Injected = ::UnityEngine::ParticleSystemSubEmitterType (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterType_Injected { static constexpr ::std::uintptr_t rva = 0x216223F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterType_Injected"; using Fn = Fn_GetSubEmitterType_Injected; };
    static ::UnityEngine::ParticleSystemSubEmitterType GetSubEmitterType_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERTYPE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSubEmitterType (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERTYPE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSubEmitterProperties_Injected = ::UnityEngine::ParticleSystemSubEmitterProperties (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterProperties_Injected { static constexpr ::std::uintptr_t rva = 0x21622410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterProperties_Injected"; using Fn = Fn_GetSubEmitterProperties_Injected; };
    static ::UnityEngine::ParticleSystemSubEmitterProperties GetSubEmitterProperties_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERPROPERTIES_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSubEmitterProperties (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTERPROPERTIES_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSubEmitterEmitProbability_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubEmitterEmitProbability_Injected { static constexpr ::std::uintptr_t rva = 0x21622430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubEmitterEmitProbability_Injected"; using Fn = Fn_GetSubEmitterEmitProbability_Injected; };
    static ::System::Single GetSubEmitterEmitProbability_Injected(::UnityEngine::ParticleSystem__SubEmittersModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTEREMITPROBABILITY_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__SubEmittersModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SUBEMITTERSMODULE_GETSUBEMITTEREMITPROBABILITY_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__SubEmittersModule) == 0x8, "ParticleSystem__SubEmittersModule size mismatch");
static_assert(offsetof(ParticleSystem__SubEmittersModule, m_ParticleSystem) == 0x0, "ParticleSystem__SubEmittersModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
