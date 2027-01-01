#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LINE3DPARTICLEEFFECTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D4C50)

namespace RPG::Client {
namespace offsets {
struct Line3DParticleEffectMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73835u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ground = 0x30u;
    static constexpr ::std::size_t kField_start = 0x38u;
    static constexpr ::std::size_t kField_end = 0x40u;
    static constexpr ::std::size_t kField_maxParticle = 0x48u;
    static constexpr ::std::size_t kField_bottomAngle = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D4C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Line3DParticleEffectMonoPlugin_TypeDefinitionIndex = 73835u;
#pragma pack(push, 1)
class Line3DParticleEffectMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Transform* ground; // 0x30
    ::UnityEngine::Transform* start; // 0x38
    ::UnityEngine::Transform* end; // 0x40
    ::System::Int32 maxParticle; // 0x48
    ::System::Int32 bottomAngle; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Line3DParticleEffectMonoPlugin) == 0x50, "Line3DParticleEffectMonoPlugin size mismatch");
static_assert(offsetof(Line3DParticleEffectMonoPlugin, ground) == 0x30, "Line3DParticleEffectMonoPlugin.ground offset mismatch");
static_assert(offsetof(Line3DParticleEffectMonoPlugin, start) == 0x38, "Line3DParticleEffectMonoPlugin.start offset mismatch");
static_assert(offsetof(Line3DParticleEffectMonoPlugin, end) == 0x40, "Line3DParticleEffectMonoPlugin.end offset mismatch");
static_assert(offsetof(Line3DParticleEffectMonoPlugin, maxParticle) == 0x48, "Line3DParticleEffectMonoPlugin.maxParticle offset mismatch");
static_assert(offsetof(Line3DParticleEffectMonoPlugin, bottomAngle) == 0x4C, "Line3DParticleEffectMonoPlugin.bottomAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
