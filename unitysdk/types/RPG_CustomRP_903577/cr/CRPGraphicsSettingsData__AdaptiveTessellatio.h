#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ad/AdaptiveTessellationDrawControl.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ADAPTIVETESSELLATIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10B50)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__AdaptiveTessellationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39258u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_ForceDisable = 0x11u;
    static constexpr ::std::size_t kField_ForceUsingTexture = 0x12u;
    static constexpr ::std::size_t kField_EnableCulling = 0x13u;
    static constexpr ::std::size_t kField_ForceComplexDicingPattern = 0x14u;
    static constexpr ::std::size_t kField_ForceWireframe = 0x15u;
    static constexpr ::std::size_t kField_EnableWaterSSR = 0x16u;
    static constexpr ::std::size_t kField_DrawControl = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__AdaptiveTessellationSettings_TypeDefinitionIndex = 39258u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__AdaptiveTessellationSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::System::Boolean ForceDisable; // 0x11
    ::System::Boolean ForceUsingTexture; // 0x12
    ::System::Boolean EnableCulling; // 0x13
    ::System::Boolean ForceComplexDicingPattern; // 0x14
    ::System::Boolean ForceWireframe; // 0x15
    ::System::Boolean EnableWaterSSR; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::UnityEngine::Rendering::AdaptiveTessellationDrawControl DrawControl; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ADAPTIVETESSELLATIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ADAPTIVETESSELLATIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__AdaptiveTessellationSettings) == 0x20, "CRPGraphicsSettingsData__AdaptiveTessellationSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, Enable) == 0x10, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, ForceDisable) == 0x11, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.ForceDisable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, ForceUsingTexture) == 0x12, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.ForceUsingTexture offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, EnableCulling) == 0x13, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.EnableCulling offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, ForceComplexDicingPattern) == 0x14, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.ForceComplexDicingPattern offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, ForceWireframe) == 0x15, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.ForceWireframe offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, EnableWaterSSR) == 0x16, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.EnableWaterSSR offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AdaptiveTessellationSettings, DrawControl) == 0x18, "CRPGraphicsSettingsData__AdaptiveTessellationSettings.DrawControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
