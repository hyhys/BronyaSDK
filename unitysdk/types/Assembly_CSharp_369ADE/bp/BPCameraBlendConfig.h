#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD63680)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABLENDCONFIG_MAEIHBIOGDD_OFFSET UNITYSDK_OFFSET(0xFD63420)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCameraBlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50700u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x10u;
    static constexpr ::std::size_t kField_BlendTime = 0x14u;
    static constexpr ::std::size_t kField_UseDefaultBlendCurve = 0x18u;
    static constexpr ::std::size_t kField_CustomCurveName = 0x20u;
    static constexpr ::std::size_t kField_FOVSmoothDampTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD63680u;
    static constexpr ::std::uintptr_t kRva_MAEIHBIOGDD = 0xFD63420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCameraBlendConfig_TypeDefinitionIndex = 50700u;
#pragma pack(push, 1)
class BPCameraBlendConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x10
    ::System::Single BlendTime; // 0x14
    ::System::Boolean UseDefaultBlendCurve; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CustomCurveName; // 0x20
    ::System::Single FOVSmoothDampTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD63680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAEIHBIOGDD = ::RPG::GameCore::VCameraBlend* (*)(void*, const ::MethodInfo*);
    struct Hook_MAEIHBIOGDD { static constexpr ::std::uintptr_t rva = 0xFD63420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEIHBIOGDD"; using Fn = Fn_MAEIHBIOGDD; };
    ::RPG::GameCore::VCameraBlend* MAEIHBIOGDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABLENDCONFIG_MAEIHBIOGDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraBlend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABLENDCONFIG_MAEIHBIOGDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCameraBlendConfig) == 0x30, "BPCameraBlendConfig size mismatch");
static_assert(offsetof(BPCameraBlendConfig, BlendType) == 0x10, "BPCameraBlendConfig.BlendType offset mismatch");
static_assert(offsetof(BPCameraBlendConfig, BlendTime) == 0x14, "BPCameraBlendConfig.BlendTime offset mismatch");
static_assert(offsetof(BPCameraBlendConfig, UseDefaultBlendCurve) == 0x18, "BPCameraBlendConfig.UseDefaultBlendCurve offset mismatch");
static_assert(offsetof(BPCameraBlendConfig, CustomCurveName) == 0x20, "BPCameraBlendConfig.CustomCurveName offset mismatch");
static_assert(offsetof(BPCameraBlendConfig, FOVSmoothDampTime) == 0x28, "BPCameraBlendConfig.FOVSmoothDampTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
