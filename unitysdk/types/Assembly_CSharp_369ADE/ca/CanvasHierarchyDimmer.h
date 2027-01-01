#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CANVASHIERARCHYDIMMER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD6480)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBD64A0)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_START_OFFSET UNITYSDK_OFFSET(0xDBD5BB0)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_APPLYDIM_OFFSET UNITYSDK_OFFSET(0xDBD5D30)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_RESETDIM_OFFSET UNITYSDK_OFFSET(0xDBD62A0)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_TRYGETPARTICLEGROUPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xDBD5C00)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_SETCOLORTOHIERARCHY_OFFSET UNITYSDK_OFFSET(0xDBD5EE0)
#define RPG_CLIENT_CANVASHIERARCHYDIMMER_GET_COLORSCALE_OFFSET UNITYSDK_OFFSET(0xDBD6470)

namespace RPG::Client {
namespace offsets {
struct CanvasHierarchyDimmer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72076u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColorScale = 0x18u;
    static constexpr ::std::size_t kField_m_IsSetParticlesAlpha = 0x28u;
    static constexpr ::std::size_t kField_m_ParticlesAlpha = 0x2Cu;
    static constexpr ::std::size_t kField_m_ParticleGroup = 0x30u;
    static constexpr ::std::size_t kField_m_InitParticleAlpha = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_DefaultColor = 0x15F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD6480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBD64A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDBD5BB0u;
    static constexpr ::std::uintptr_t kRva_ApplyDim = 0xDBD5D30u;
    static constexpr ::std::uintptr_t kRva_ResetDim = 0xDBD62A0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetParticleGroupComponent = 0xDBD5C00u;
    static constexpr ::std::uintptr_t kRva_m_SetColorToHierarchy = 0xDBD5EE0u;
    static constexpr ::std::uintptr_t kRva_get_ColorScale = 0xDBD6470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasHierarchyDimmer_TypeDefinitionIndex = 72076u;
#pragma pack(push, 1)
class CanvasHierarchyDimmer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color m_ColorScale; // 0x18
    ::System::Boolean m_IsSetParticlesAlpha; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single m_ParticlesAlpha; // 0x2C
    ::RPG::Client::ParticleSystemGroup* m_ParticleGroup; // 0x30
    ::System::Single m_InitParticleAlpha; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_m_DefaultColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(CanvasHierarchyDimmer_TypeDefinitionIndex, 0x15F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBD64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDBD5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyDim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyDim { static constexpr ::std::uintptr_t rva = 0xDBD5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDim"; using Fn = Fn_ApplyDim; };
    ::System::Void ApplyDim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_APPLYDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_APPLYDIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDim { static constexpr ::std::uintptr_t rva = 0xDBD62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDim"; using Fn = Fn_ResetDim; };
    ::System::Void ResetDim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_RESETDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_RESETDIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetParticleGroupComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetParticleGroupComponent { static constexpr ::std::uintptr_t rva = 0xDBD5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetParticleGroupComponent"; using Fn = Fn_m_TryGetParticleGroupComponent; };
    ::System::Void m_TryGetParticleGroupComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_TRYGETPARTICLEGROUPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_TRYGETPARTICLEGROUPCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetColorToHierarchy = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_m_SetColorToHierarchy { static constexpr ::std::uintptr_t rva = 0xDBD5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetColorToHierarchy"; using Fn = Fn_m_SetColorToHierarchy; };
    ::System::Void m_SetColorToHierarchy(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_SETCOLORTOHIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_SETCOLORTOHIERARCHY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ColorScale = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorScale { static constexpr ::std::uintptr_t rva = 0xDBD6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorScale"; using Fn = Fn_get_ColorScale; };
    ::UnityEngine::Color get_ColorScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CANVASHIERARCHYDIMMER_GET_COLORSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CANVASHIERARCHYDIMMER_GET_COLORSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasHierarchyDimmer) == 0x40, "CanvasHierarchyDimmer size mismatch");
static_assert(offsetof(CanvasHierarchyDimmer, m_ColorScale) == 0x18, "CanvasHierarchyDimmer.m_ColorScale offset mismatch");
static_assert(offsetof(CanvasHierarchyDimmer, m_IsSetParticlesAlpha) == 0x28, "CanvasHierarchyDimmer.m_IsSetParticlesAlpha offset mismatch");
static_assert(offsetof(CanvasHierarchyDimmer, m_ParticlesAlpha) == 0x2C, "CanvasHierarchyDimmer.m_ParticlesAlpha offset mismatch");
static_assert(offsetof(CanvasHierarchyDimmer, m_ParticleGroup) == 0x30, "CanvasHierarchyDimmer.m_ParticleGroup offset mismatch");
static_assert(offsetof(CanvasHierarchyDimmer, m_InitParticleAlpha) == 0x38, "CanvasHierarchyDimmer.m_InitParticleAlpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
