#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E03F50)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETPARTICLEARRAY_OFFSET UNITYSDK_OFFSET(0x17DFAAB0)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_VALIDATESHAPE_OFFSET UNITYSDK_OFFSET(0x17DFFCC0)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_CANBAKEMESH_OFFSET UNITYSDK_OFFSET(0x17DFFC70)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETACTUALSIMULATIONSPACE_OFFSET UNITYSDK_OFFSET(0x17E00DF0)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISLOCALSPACE_OFFSET UNITYSDK_OFFSET(0x17DFB360)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x17E00E40)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_SORTFORRENDERING_OFFSET UNITYSDK_OFFSET(0x17E03A90)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETINDEX_OFFSET UNITYSDK_OFFSET(0x17E03BB0)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETTEXTUREFORSPRITE_OFFSET UNITYSDK_OFFSET(0x17DFB600)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_EXEC_OFFSET UNITYSDK_OFFSET(0x17DF5020)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETMAINEMITTER_OFFSET UNITYSDK_OFFSET(0x17DF7B30)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISSUBEMITTEROF_OFFSET UNITYSDK_OFFSET(0x17E03EC0)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct ParticleSystemExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41517u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_TmpParticles = 0xCA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E03F50u;
    static constexpr ::std::uintptr_t kRva_GetParticleArray = 0x17DFAAB0u;
    static constexpr ::std::uintptr_t kRva_ValidateShape = 0x17DFFCC0u;
    static constexpr ::std::uintptr_t kRva_CanBakeMesh = 0x17DFFC70u;
    static constexpr ::std::uintptr_t kRva_GetActualSimulationSpace = 0x17E00DF0u;
    static constexpr ::std::uintptr_t kRva_IsLocalSpace = 0x17DFB360u;
    static constexpr ::std::uintptr_t kRva_IsWorldSpace = 0x17E00E40u;
    static constexpr ::std::uintptr_t kRva_SortForRendering = 0x17E03A90u;
    static constexpr ::std::uintptr_t kRva_GetIndex = 0x17E03BB0u;
    static constexpr ::std::uintptr_t kRva_GetTextureForSprite = 0x17DFB600u;
    static constexpr ::std::uintptr_t kRva_Exec = 0x17DF5020u;
    static constexpr ::std::uintptr_t kRva_GetMainEmitter = 0x17DF7B30u;
    static constexpr ::std::uintptr_t kRva_IsSubEmitterOf = 0x17E03EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemExtensions_TypeDefinitionIndex = 41517u;
#pragma pack(push, 1)
class ParticleSystemExtensions : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::Coffee::UIParticleInternal::ParticleSystemExtensions__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>** StaticGet_s_TmpParticles() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::ParticleSystem__Particle>**>(::Il2CppClass::GetStaticFieldFromIndex(ParticleSystemExtensions_TypeDefinitionIndex, 0xCA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E03F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetParticleArray = ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticleArray { static constexpr ::std::uintptr_t rva = 0x17DFAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleArray"; using Fn = Fn_GetParticleArray; };
    static ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* GetParticleArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETPARTICLEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETPARTICLEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateShape = ::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_ValidateShape { static constexpr ::std::uintptr_t rva = 0x17DFFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateShape"; using Fn = Fn_ValidateShape; };
    static ::System::Void ValidateShape(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_VALIDATESHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_VALIDATESHAPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanBakeMesh = ::System::Boolean (*)(::UnityEngine::ParticleSystemRenderer*, const ::MethodInfo*);
    struct Hook_CanBakeMesh { static constexpr ::std::uintptr_t rva = 0x17DFFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBakeMesh"; using Fn = Fn_CanBakeMesh; };
    static ::System::Boolean CanBakeMesh(::UnityEngine::ParticleSystemRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_CANBAKEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystemRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_CANBAKEMESH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActualSimulationSpace = ::UnityEngine::ParticleSystemSimulationSpace (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetActualSimulationSpace { static constexpr ::std::uintptr_t rva = 0x17E00DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualSimulationSpace"; using Fn = Fn_GetActualSimulationSpace; };
    static ::UnityEngine::ParticleSystemSimulationSpace GetActualSimulationSpace(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETACTUALSIMULATIONSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSimulationSpace (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETACTUALSIMULATIONSPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLocalSpace = ::System::Boolean (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_IsLocalSpace { static constexpr ::std::uintptr_t rva = 0x17DFB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalSpace"; using Fn = Fn_IsLocalSpace; };
    static ::System::Boolean IsLocalSpace(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISLOCALSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISLOCALSPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWorldSpace = ::System::Boolean (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_IsWorldSpace { static constexpr ::std::uintptr_t rva = 0x17E00E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWorldSpace"; using Fn = Fn_IsWorldSpace; };
    static ::System::Boolean IsWorldSpace(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISWORLDSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISWORLDSPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortForRendering = ::System::Void (*)(::Il2CppList<::UnityEngine::ParticleSystem*>*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SortForRendering { static constexpr ::std::uintptr_t rva = 0x17E03A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortForRendering"; using Fn = Fn_SortForRendering; };
    static ::System::Void SortForRendering(::Il2CppList<::UnityEngine::ParticleSystem*>* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_SORTFORRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::ParticleSystem*>*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_SORTFORRENDERING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIndex = ::System::Int32 (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetIndex { static constexpr ::std::uintptr_t rva = 0x17E03BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndex"; using Fn = Fn_GetIndex; };
    static ::System::Int32 GetIndex(::Il2CppObject* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTextureForSprite = ::UnityEngine::Texture2D* (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetTextureForSprite { static constexpr ::std::uintptr_t rva = 0x17DFB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureForSprite"; using Fn = Fn_GetTextureForSprite; };
    static ::UnityEngine::Texture2D* GetTextureForSprite(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETTEXTUREFORSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETTEXTUREFORSPRITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Exec = ::System::Void (*)(::Il2CppList<::UnityEngine::ParticleSystem*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Exec { static constexpr ::std::uintptr_t rva = 0x17DF5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exec"; using Fn = Fn_Exec; };
    static ::System::Void Exec(::Il2CppList<::UnityEngine::ParticleSystem*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_EXEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::ParticleSystem*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_EXEC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMainEmitter = ::UnityEngine::ParticleSystem* (*)(::UnityEngine::ParticleSystem*, ::Il2CppList<::UnityEngine::ParticleSystem*>*, const ::MethodInfo*);
    struct Hook_GetMainEmitter { static constexpr ::std::uintptr_t rva = 0x17DF7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainEmitter"; using Fn = Fn_GetMainEmitter; };
    static ::UnityEngine::ParticleSystem* GetMainEmitter(::UnityEngine::ParticleSystem* a1, ::Il2CppList<::UnityEngine::ParticleSystem*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETMAINEMITTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(::UnityEngine::ParticleSystem*, ::Il2CppList<::UnityEngine::ParticleSystem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_GETMAINEMITTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSubEmitterOf = ::System::Boolean (*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_IsSubEmitterOf { static constexpr ::std::uintptr_t rva = 0x17E03EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubEmitterOf"; using Fn = Fn_IsSubEmitterOf; };
    static ::System::Boolean IsSubEmitterOf(::UnityEngine::ParticleSystem* a1, ::UnityEngine::ParticleSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISSUBEMITTEROF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_ISSUBEMITTEROF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemExtensions) == 0x10, "ParticleSystemExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
