#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARTICLESYSTEMUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9D480)
#define RPG_CLIENT_PARTICLESYSTEMUTILS_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE9D0A0)
#define RPG_CLIENT_PARTICLESYSTEMUTILS_SETPLAYBACKSPEED_OFFSET UNITYSDK_OFFSET(0xEE9D160)
#define RPG_CLIENT_PARTICLESYSTEMUTILS_SETSTARTCOLOR_OFFSET UNITYSDK_OFFSET(0xEE9D1E0)
#define RPG_CLIENT_PARTICLESYSTEMUTILS_GETPARTICLEMATERIAL_OFFSET UNITYSDK_OFFSET(0xEE9D280)
#define RPG_CLIENT_PARTICLESYSTEMUTILS_GETMESHPARTICLELOCALRADIUS_OFFSET UNITYSDK_OFFSET(0xEE9D340)

namespace RPG::Client {
namespace offsets {
struct ParticleSystemUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76157u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9D480u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE9D0A0u;
    static constexpr ::std::uintptr_t kRva_SetPlaybackSpeed = 0xEE9D160u;
    static constexpr ::std::uintptr_t kRva_SetStartColor = 0xEE9D1E0u;
    static constexpr ::std::uintptr_t kRva_GetParticleMaterial = 0xEE9D280u;
    static constexpr ::std::uintptr_t kRva_GetMeshParticleLocalRadius = 0xEE9D340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemUtils_TypeDefinitionIndex = 76157u;
#pragma pack(push, 1)
class ParticleSystemUtils : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE9D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMUTILS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMUTILS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlaybackSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPlaybackSpeed { static constexpr ::std::uintptr_t rva = 0xEE9D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlaybackSpeed"; using Fn = Fn_SetPlaybackSpeed; };
    ::System::Void SetPlaybackSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMUTILS_SETPLAYBACKSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMUTILS_SETPLAYBACKSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStartColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetStartColor { static constexpr ::std::uintptr_t rva = 0xEE9D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStartColor"; using Fn = Fn_SetStartColor; };
    ::System::Void SetStartColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMUTILS_SETSTARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMUTILS_SETSTARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticleMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticleMaterial { static constexpr ::std::uintptr_t rva = 0xEE9D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleMaterial"; using Fn = Fn_GetParticleMaterial; };
    ::UnityEngine::Material* GetParticleMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMUTILS_GETPARTICLEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMUTILS_GETPARTICLEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMeshParticleLocalRadius = ::System::Single (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetMeshParticleLocalRadius { static constexpr ::std::uintptr_t rva = 0xEE9D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshParticleLocalRadius"; using Fn = Fn_GetMeshParticleLocalRadius; };
    static ::System::Single GetMeshParticleLocalRadius(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMUTILS_GETMESHPARTICLELOCALRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMUTILS_GETMESHPARTICLELOCALRADIUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemUtils) == 0x20, "ParticleSystemUtils size mismatch");
static_assert(offsetof(ParticleSystemUtils, m_ParticleSystem) == 0x18, "ParticleSystemUtils.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
