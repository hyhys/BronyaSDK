#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ou/OutlineOccluderMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_OUTLINESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xFD10980)

namespace RPG {
namespace offsets {
struct OutlineSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53889u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutlineColor = 0x10u;
    static constexpr ::std::size_t kField_PCHighQuality = 0x20u;
    static constexpr ::std::size_t kField_Downsample = 0x24u;
    static constexpr ::std::size_t kField_BlurSize = 0x28u;
    static constexpr ::std::size_t kField_OutlineShader = 0x30u;
    static constexpr ::std::size_t kField_OutlineMaterial = 0x38u;
    static constexpr ::std::size_t kField_OccluderMode = 0x40u;
    static constexpr ::std::size_t kField_OccludedOutlineAlpha = 0x44u;
    static constexpr ::std::size_t kField_EnableDepthTest = 0x48u;
    static constexpr ::std::size_t kField_DepthTestBias = 0x4Cu;
    static constexpr ::std::size_t kField_GlowColor = 0x50u;
    static constexpr ::std::size_t kField_GlowIntensity = 0x60u;
    static constexpr ::std::size_t kField_GlowRange = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD10980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlineSettings_TypeDefinitionIndex = 53889u;
#pragma pack(push, 1)
class OutlineSettings : public ::Il2CppObject {
public:
    ::UnityEngine::Color OutlineColor; // 0x10
    ::System::Boolean PCHighQuality; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 Downsample; // 0x24
    ::System::Single BlurSize; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Shader* OutlineShader; // 0x30
    ::UnityEngine::Material* OutlineMaterial; // 0x38
    ::RPG::OutlineOccluderMode OccluderMode; // 0x40
    ::System::Single OccludedOutlineAlpha; // 0x44
    ::System::Boolean EnableDepthTest; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single DepthTestBias; // 0x4C
    ::UnityEngine::Color GlowColor; // 0x50
    ::System::Single GlowIntensity; // 0x60
    ::System::Single GlowRange; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD10980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlineSettings) == 0x68, "OutlineSettings size mismatch");
static_assert(offsetof(OutlineSettings, OutlineColor) == 0x10, "OutlineSettings.OutlineColor offset mismatch");
static_assert(offsetof(OutlineSettings, PCHighQuality) == 0x20, "OutlineSettings.PCHighQuality offset mismatch");
static_assert(offsetof(OutlineSettings, Downsample) == 0x24, "OutlineSettings.Downsample offset mismatch");
static_assert(offsetof(OutlineSettings, BlurSize) == 0x28, "OutlineSettings.BlurSize offset mismatch");
static_assert(offsetof(OutlineSettings, OutlineShader) == 0x30, "OutlineSettings.OutlineShader offset mismatch");
static_assert(offsetof(OutlineSettings, OutlineMaterial) == 0x38, "OutlineSettings.OutlineMaterial offset mismatch");
static_assert(offsetof(OutlineSettings, OccluderMode) == 0x40, "OutlineSettings.OccluderMode offset mismatch");
static_assert(offsetof(OutlineSettings, OccludedOutlineAlpha) == 0x44, "OutlineSettings.OccludedOutlineAlpha offset mismatch");
static_assert(offsetof(OutlineSettings, EnableDepthTest) == 0x48, "OutlineSettings.EnableDepthTest offset mismatch");
static_assert(offsetof(OutlineSettings, DepthTestBias) == 0x4C, "OutlineSettings.DepthTestBias offset mismatch");
static_assert(offsetof(OutlineSettings, GlowColor) == 0x50, "OutlineSettings.GlowColor offset mismatch");
static_assert(offsetof(OutlineSettings, GlowIntensity) == 0x60, "OutlineSettings.GlowIntensity offset mismatch");
static_assert(offsetof(OutlineSettings, GlowRange) == 0x64, "OutlineSettings.GlowRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
