#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17E03BA0)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_U_U_C_U_DISPLAYCLASS7_0_SORTFORRENDERING_B_0_OFFSET UNITYSDK_OFFSET(0x17E03F80)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct ParticleSystemExtensions__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41518u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x10u;
    static constexpr ::std::size_t kField_transform = 0x18u;
    static constexpr ::std::size_t kField_sortByMaterial = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E03BA0u;
    static constexpr ::std::uintptr_t kRva_m_SortForRendering_b_u_0 = 0x17E03F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemExtensions__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 41518u;
#pragma pack(push, 1)
class ParticleSystemExtensions__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::ParticleSystem*>* self; // 0x10
    ::UnityEngine::Transform* transform; // 0x18
    ::System::Boolean sortByMaterial; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E03BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortForRendering_b_u_0 = ::System::Int32 (*)(void*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_SortForRendering_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17E03F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortForRendering>b__0"; using Fn = Fn_m_SortForRendering_b_u_0; };
    ::System::Int32 m_SortForRendering_b_u_0(::UnityEngine::ParticleSystem* a1, ::UnityEngine::ParticleSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_U_U_C_U_DISPLAYCLASS7_0_SORTFORRENDERING_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS_U_U_C_U_DISPLAYCLASS7_0_SORTFORRENDERING_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemExtensions__u_u_c_u_DisplayClass7_0) == 0x28, "ParticleSystemExtensions__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(ParticleSystemExtensions__u_u_c_u_DisplayClass7_0, self) == 0x10, "ParticleSystemExtensions__u_u_c_u_DisplayClass7_0.self offset mismatch");
static_assert(offsetof(ParticleSystemExtensions__u_u_c_u_DisplayClass7_0, transform) == 0x18, "ParticleSystemExtensions__u_u_c_u_DisplayClass7_0.transform offset mismatch");
static_assert(offsetof(ParticleSystemExtensions__u_u_c_u_DisplayClass7_0, sortByMaterial) == 0x20, "ParticleSystemExtensions__u_u_c_u_DisplayClass7_0.sortByMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
