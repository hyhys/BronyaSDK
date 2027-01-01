#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sd/SDFVisualizeMethod.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GLOBALSDFSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10C00)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__GlobalSDFSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_VisualizeMethod = 0x14u;
    static constexpr ::std::size_t kField_DisableIncrementalUpdate = 0x18u;
    static constexpr ::std::size_t kField_Debug = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__GlobalSDFSettings_TypeDefinitionIndex = 39260u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__GlobalSDFSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::SDFVisualizeMethod VisualizeMethod; // 0x14
    ::System::Boolean DisableIncrementalUpdate; // 0x18
    ::System::Boolean Debug; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GLOBALSDFSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GLOBALSDFSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__GlobalSDFSettings) == 0x20, "CRPGraphicsSettingsData__GlobalSDFSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GlobalSDFSettings, Enable) == 0x10, "CRPGraphicsSettingsData__GlobalSDFSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GlobalSDFSettings, VisualizeMethod) == 0x14, "CRPGraphicsSettingsData__GlobalSDFSettings.VisualizeMethod offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GlobalSDFSettings, DisableIncrementalUpdate) == 0x18, "CRPGraphicsSettingsData__GlobalSDFSettings.DisableIncrementalUpdate offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GlobalSDFSettings, Debug) == 0x19, "CRPGraphicsSettingsData__GlobalSDFSettings.Debug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
