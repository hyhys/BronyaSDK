#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ep/EProbeRenderMode.h"

#define RPG_CUSTOMRP_REFLECTIONSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC7BB10)

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39441u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableSSR = 0x10u;
    static constexpr ::std::size_t kField_EnableSSGI = 0x11u;
    static constexpr ::std::size_t kField_EnableWaterSSR = 0x12u;
    static constexpr ::std::size_t kField_ProbeRenderMode = 0x14u;
    static constexpr ::std::size_t kField_GlobalProbeDistance = 0x18u;
    static constexpr ::std::size_t kField_ProbePreBRDF = 0x1Cu;
    static constexpr ::std::size_t kField_UnrealProbe = 0x1Du;
    static constexpr ::std::size_t kField_SSRSetting = 0x20u;
    static constexpr ::std::size_t kField_SSGISetting = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC7BB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionSetting_TypeDefinitionIndex = 39441u;
#pragma pack(push, 1)
class ReflectionSetting : public ::Il2CppObject {
public:
    using SSRSettingData = ::RPG::CustomRP::ReflectionSetting__SSRSettingData;
    using SSGISettingData = ::RPG::CustomRP::ReflectionSetting__SSGISettingData;
    ::System::Boolean EnableSSR; // 0x10
    ::System::Boolean EnableSSGI; // 0x11
    ::System::Boolean EnableWaterSSR; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::RPG::CustomRP::EProbeRenderMode ProbeRenderMode; // 0x14
    ::System::Single GlobalProbeDistance; // 0x18
    ::System::Boolean ProbePreBRDF; // 0x1C
    ::System::Boolean UnrealProbe; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::CustomRP::ReflectionSetting__SSRSettingData* SSRSetting; // 0x20
    ::RPG::CustomRP::ReflectionSetting__SSGISettingData* SSGISetting; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC7BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionSetting) == 0x30, "ReflectionSetting size mismatch");
static_assert(offsetof(ReflectionSetting, EnableSSR) == 0x10, "ReflectionSetting.EnableSSR offset mismatch");
static_assert(offsetof(ReflectionSetting, EnableSSGI) == 0x11, "ReflectionSetting.EnableSSGI offset mismatch");
static_assert(offsetof(ReflectionSetting, EnableWaterSSR) == 0x12, "ReflectionSetting.EnableWaterSSR offset mismatch");
static_assert(offsetof(ReflectionSetting, ProbeRenderMode) == 0x14, "ReflectionSetting.ProbeRenderMode offset mismatch");
static_assert(offsetof(ReflectionSetting, GlobalProbeDistance) == 0x18, "ReflectionSetting.GlobalProbeDistance offset mismatch");
static_assert(offsetof(ReflectionSetting, ProbePreBRDF) == 0x1C, "ReflectionSetting.ProbePreBRDF offset mismatch");
static_assert(offsetof(ReflectionSetting, UnrealProbe) == 0x1D, "ReflectionSetting.UnrealProbe offset mismatch");
static_assert(offsetof(ReflectionSetting, SSRSetting) == 0x20, "ReflectionSetting.SSRSetting offset mismatch");
static_assert(offsetof(ReflectionSetting, SSGISetting) == 0x28, "ReflectionSetting.SSGISetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
