#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_MATERIALLIBRARY_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC460E0)
#define RPG_CUSTOMRP_MATERIALLIBRARY_LOAD_OFFSET UNITYSDK_OFFSET(0x1EC461F0)
#define RPG_CUSTOMRP_MATERIALLIBRARY_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC46310)

namespace RPG::CustomRP {
namespace offsets {
struct MaterialLibrary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39362u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_motionBlur = 0x10u;
    static constexpr ::std::size_t kField_uber = 0x18u;
    static constexpr ::std::size_t kField_lensFlare = 0x20u;
    static constexpr ::std::size_t kField_PPLensGlitch = 0x28u;
    static constexpr ::std::size_t kField_smaa = 0x30u;
    static constexpr ::std::size_t kField_fxaa = 0x38u;
    static constexpr ::std::size_t kField_lut2DBaker = 0x40u;
    static constexpr ::std::size_t kField_PPPatern = 0x48u;
    static constexpr ::std::size_t kField_PPLensGlitch2 = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC460E0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1EC461F0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1EC46310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialLibrary_TypeDefinitionIndex = 39362u;
#pragma pack(push, 1)
class MaterialLibrary : public ::Il2CppObject {
public:
    ::UnityEngine::Material* motionBlur; // 0x10
    ::UnityEngine::Material* uber; // 0x18
    ::UnityEngine::Material* lensFlare; // 0x20
    ::UnityEngine::Material* PPLensGlitch; // 0x28
    ::UnityEngine::Material* smaa; // 0x30
    ::UnityEngine::Material* fxaa; // 0x38
    ::UnityEngine::Material* lut2DBaker; // 0x40
    ::UnityEngine::Material* PPPatern; // 0x48
    ::UnityEngine::Material* PPLensGlitch2; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CustomPostProcessData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC460E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CustomPostProcessData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALLIBRARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomPostProcessData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALLIBRARY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1EC461F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::UnityEngine::Material* Load(::UnityEngine::Shader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALLIBRARY_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALLIBRARY_LOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1EC46310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALLIBRARY_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALLIBRARY_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialLibrary) == 0x58, "MaterialLibrary size mismatch");
static_assert(offsetof(MaterialLibrary, motionBlur) == 0x10, "MaterialLibrary.motionBlur offset mismatch");
static_assert(offsetof(MaterialLibrary, uber) == 0x18, "MaterialLibrary.uber offset mismatch");
static_assert(offsetof(MaterialLibrary, lensFlare) == 0x20, "MaterialLibrary.lensFlare offset mismatch");
static_assert(offsetof(MaterialLibrary, PPLensGlitch) == 0x28, "MaterialLibrary.PPLensGlitch offset mismatch");
static_assert(offsetof(MaterialLibrary, smaa) == 0x30, "MaterialLibrary.smaa offset mismatch");
static_assert(offsetof(MaterialLibrary, fxaa) == 0x38, "MaterialLibrary.fxaa offset mismatch");
static_assert(offsetof(MaterialLibrary, lut2DBaker) == 0x40, "MaterialLibrary.lut2DBaker offset mismatch");
static_assert(offsetof(MaterialLibrary, PPPatern) == 0x48, "MaterialLibrary.PPPatern offset mismatch");
static_assert(offsetof(MaterialLibrary, PPLensGlitch2) == 0x50, "MaterialLibrary.PPLensGlitch2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
