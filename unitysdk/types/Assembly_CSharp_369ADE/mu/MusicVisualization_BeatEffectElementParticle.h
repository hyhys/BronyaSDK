#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTPARTICLESIMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xED2C7A0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTPARTICLESIMPLE_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED2C750)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementParticleSimple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74011u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueAffectEmit = 0x30u;
    static constexpr ::std::size_t kField_ValueAffectMat = 0x31u;
    static constexpr ::std::size_t kField_ValueMapToColor = 0x32u;
    static constexpr ::std::size_t kField_MapToChildsColor = 0x33u;
    static constexpr ::std::size_t kField_MatPropertyName = 0x38u;
    static constexpr ::std::size_t kField_Colors = 0x40u;
    static constexpr ::std::size_t kField_MatPropertyID = 0x48u;
    static constexpr ::std::size_t kField_m_ParticleSystems = 0x50u;
    static constexpr ::std::size_t kField_m_ParticleRender = 0x58u;
    static constexpr ::std::size_t kField_m_IsBeatEffectParticleSimpleInit = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2C7A0u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED2C750u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementParticleSimple_TypeDefinitionIndex = 74011u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementParticleSimple : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    ::System::Boolean ValueAffectEmit; // 0x30
    ::System::Boolean ValueAffectMat; // 0x31
    ::System::Boolean ValueMapToColor; // 0x32
    ::System::Boolean MapToChildsColor; // 0x33
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* MatPropertyName; // 0x38
    ::Il2CppArray<::UnityEngine::Color>* Colors; // 0x40
    ::System::Int32 MatPropertyID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* m_ParticleSystems; // 0x50
    ::UnityEngine::ParticleSystemRenderer* m_ParticleRender; // 0x58
    ::System::Boolean m_IsBeatEffectParticleSimpleInit; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTPARTICLESIMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTPARTICLESIMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED2C750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTPARTICLESIMPLE_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTPARTICLESIMPLE_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementParticleSimple) == 0x68, "MusicVisualization_BeatEffectElementParticleSimple size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, ValueAffectEmit) == 0x30, "MusicVisualization_BeatEffectElementParticleSimple.ValueAffectEmit offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, ValueAffectMat) == 0x31, "MusicVisualization_BeatEffectElementParticleSimple.ValueAffectMat offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, ValueMapToColor) == 0x32, "MusicVisualization_BeatEffectElementParticleSimple.ValueMapToColor offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, MapToChildsColor) == 0x33, "MusicVisualization_BeatEffectElementParticleSimple.MapToChildsColor offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, MatPropertyName) == 0x38, "MusicVisualization_BeatEffectElementParticleSimple.MatPropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, Colors) == 0x40, "MusicVisualization_BeatEffectElementParticleSimple.Colors offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, MatPropertyID) == 0x48, "MusicVisualization_BeatEffectElementParticleSimple.MatPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, m_ParticleSystems) == 0x50, "MusicVisualization_BeatEffectElementParticleSimple.m_ParticleSystems offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, m_ParticleRender) == 0x58, "MusicVisualization_BeatEffectElementParticleSimple.m_ParticleRender offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementParticleSimple, m_IsBeatEffectParticleSimpleInit) == 0x60, "MusicVisualization_BeatEffectElementParticleSimple.m_IsBeatEffectParticleSimpleInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
