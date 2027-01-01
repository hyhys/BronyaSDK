#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_PARTICLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE084200)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_PARTICLEDATA_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xE084300)

namespace RPG::Client {
namespace offsets {
struct Effect_FallingAnimator__ParticleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::size_t kField_proportion = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE084200u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xE084300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FallingAnimator__ParticleData_TypeDefinitionIndex = 73654u;
#pragma pack(push, 1)
class Effect_FallingAnimator__ParticleData : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* mesh; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x18
    ::System::Int32 proportion; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE084200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_PARTICLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_PARTICLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xE084300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_PARTICLEDATA_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_PARTICLEDATA_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FallingAnimator__ParticleData) == 0x28, "Effect_FallingAnimator__ParticleData size mismatch");
static_assert(offsetof(Effect_FallingAnimator__ParticleData, mesh) == 0x10, "Effect_FallingAnimator__ParticleData.mesh offset mismatch");
static_assert(offsetof(Effect_FallingAnimator__ParticleData, materials) == 0x18, "Effect_FallingAnimator__ParticleData.materials offset mismatch");
static_assert(offsetof(Effect_FallingAnimator__ParticleData, proportion) == 0x20, "Effect_FallingAnimator__ParticleData.proportion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
