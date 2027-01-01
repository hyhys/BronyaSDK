#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ASTRAFXSETTINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10AD0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__AstraFXSettingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableAstraFX = 0x10u;
    static constexpr ::std::size_t kField_EnableMeshModifier = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__AstraFXSettingData_TypeDefinitionIndex = 39247u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__AstraFXSettingData : public ::Il2CppObject {
public:
    ::System::Boolean EnableAstraFX; // 0x10
    ::System::Boolean EnableMeshModifier; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ASTRAFXSETTINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ASTRAFXSETTINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__AstraFXSettingData) == 0x18, "CRPGraphicsSettingsData__AstraFXSettingData size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AstraFXSettingData, EnableAstraFX) == 0x10, "CRPGraphicsSettingsData__AstraFXSettingData.EnableAstraFX offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__AstraFXSettingData, EnableMeshModifier) == 0x11, "CRPGraphicsSettingsData__AstraFXSettingData.EnableMeshModifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
