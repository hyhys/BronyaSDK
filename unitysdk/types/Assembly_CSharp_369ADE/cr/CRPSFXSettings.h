#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CRPSFXSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68720)

namespace RPG::Client {
namespace offsets {
struct CRPSFXSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71080u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LineRendererAniLod = 0x10u;
    static constexpr ::std::size_t kField_UseParticleDistanceLOD = 0x14u;
    static constexpr ::std::size_t kField_ParticleEmitLevel = 0x18u;
    static constexpr ::std::size_t kField_ParticleDecreaseThresh = 0x1Cu;
    static constexpr ::std::size_t kField_HighQualityEffect = 0x20u;
    static constexpr ::std::size_t kField_EnableSkillRadialBlur = 0x21u;
    static constexpr ::std::size_t kField_NeedSFXTransparentRefraction = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPSFXSettings_TypeDefinitionIndex = 71080u;
#pragma pack(push, 1)
class CRPSFXSettings : public ::Il2CppObject {
public:
    ::System::Int32 LineRendererAniLod; // 0x10
    ::System::Boolean UseParticleDistanceLOD; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 ParticleEmitLevel; // 0x18
    ::System::Single ParticleDecreaseThresh; // 0x1C
    ::System::Boolean HighQualityEffect; // 0x20
    ::System::Boolean EnableSkillRadialBlur; // 0x21
    ::System::Boolean NeedSFXTransparentRefraction; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPSFXSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPSFXSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPSFXSettings) == 0x28, "CRPSFXSettings size mismatch");
static_assert(offsetof(CRPSFXSettings, LineRendererAniLod) == 0x10, "CRPSFXSettings.LineRendererAniLod offset mismatch");
static_assert(offsetof(CRPSFXSettings, UseParticleDistanceLOD) == 0x14, "CRPSFXSettings.UseParticleDistanceLOD offset mismatch");
static_assert(offsetof(CRPSFXSettings, ParticleEmitLevel) == 0x18, "CRPSFXSettings.ParticleEmitLevel offset mismatch");
static_assert(offsetof(CRPSFXSettings, ParticleDecreaseThresh) == 0x1C, "CRPSFXSettings.ParticleDecreaseThresh offset mismatch");
static_assert(offsetof(CRPSFXSettings, HighQualityEffect) == 0x20, "CRPSFXSettings.HighQualityEffect offset mismatch");
static_assert(offsetof(CRPSFXSettings, EnableSkillRadialBlur) == 0x21, "CRPSFXSettings.EnableSkillRadialBlur offset mismatch");
static_assert(offsetof(CRPSFXSettings, NeedSFXTransparentRefraction) == 0x22, "CRPSFXSettings.NeedSFXTransparentRefraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
