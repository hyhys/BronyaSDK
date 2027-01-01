#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSPERPLATFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xF245E20)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsPerPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71087u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TAAQualityDefault = 0x10u;
    static constexpr ::std::size_t kField_TAAQualityStory = 0x14u;
    static constexpr ::std::size_t kField_DOFQuality = 0x18u;
    static constexpr ::std::size_t kField_UIBlurQuality = 0x1Cu;
    static constexpr ::std::size_t kField_lod0 = 0x20u;
    static constexpr ::std::size_t kField_MinInstanceCountAsyncFill = 0x28u;
    static constexpr ::std::size_t kField_AOUseComputeShader = 0x2Cu;
    static constexpr ::std::size_t kField_EnableClusterLighting = 0x2Du;
    static constexpr ::std::size_t kField_EnableDynamicResolution = 0x2Eu;
    static constexpr ::std::size_t kField_EnableAsyncCompute = 0x2Fu;
    static constexpr ::std::size_t kField_EnableCMaskFastClear = 0x30u;
    static constexpr ::std::size_t kField_EnableDCC = 0x31u;
    static constexpr ::std::size_t kField_HiZUseCS = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsPerPlatform_TypeDefinitionIndex = 71087u;
#pragma pack(push, 1)
class RPGQualitySettingsPerPlatform : public ::Il2CppObject {
public:
    ::RPG::CustomRP::Quality TAAQualityDefault; // 0x10
    ::RPG::CustomRP::Quality TAAQualityStory; // 0x14
    ::RPG::CustomRP::Quality DOFQuality; // 0x18
    ::RPG::CustomRP::Quality UIBlurQuality; // 0x1C
    ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightLOD* lod0; // 0x20
    ::System::Int32 MinInstanceCountAsyncFill; // 0x28
    ::System::Boolean AOUseComputeShader; // 0x2C
    ::System::Boolean EnableClusterLighting; // 0x2D
    ::System::Boolean EnableDynamicResolution; // 0x2E
    ::System::Boolean EnableAsyncCompute; // 0x2F
    ::System::Boolean EnableCMaskFastClear; // 0x30
    ::System::Boolean EnableDCC; // 0x31
    ::System::Boolean HiZUseCS; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSPERPLATFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSPERPLATFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsPerPlatform) == 0x38, "RPGQualitySettingsPerPlatform size mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, TAAQualityDefault) == 0x10, "RPGQualitySettingsPerPlatform.TAAQualityDefault offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, TAAQualityStory) == 0x14, "RPGQualitySettingsPerPlatform.TAAQualityStory offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, DOFQuality) == 0x18, "RPGQualitySettingsPerPlatform.DOFQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, UIBlurQuality) == 0x1C, "RPGQualitySettingsPerPlatform.UIBlurQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, lod0) == 0x20, "RPGQualitySettingsPerPlatform.lod0 offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, MinInstanceCountAsyncFill) == 0x28, "RPGQualitySettingsPerPlatform.MinInstanceCountAsyncFill offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, AOUseComputeShader) == 0x2C, "RPGQualitySettingsPerPlatform.AOUseComputeShader offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, EnableClusterLighting) == 0x2D, "RPGQualitySettingsPerPlatform.EnableClusterLighting offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, EnableDynamicResolution) == 0x2E, "RPGQualitySettingsPerPlatform.EnableDynamicResolution offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, EnableAsyncCompute) == 0x2F, "RPGQualitySettingsPerPlatform.EnableAsyncCompute offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, EnableCMaskFastClear) == 0x30, "RPGQualitySettingsPerPlatform.EnableCMaskFastClear offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, EnableDCC) == 0x31, "RPGQualitySettingsPerPlatform.EnableDCC offset mismatch");
static_assert(offsetof(RPGQualitySettingsPerPlatform, HiZUseCS) == 0x32, "RPGQualitySettingsPerPlatform.HiZUseCS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
