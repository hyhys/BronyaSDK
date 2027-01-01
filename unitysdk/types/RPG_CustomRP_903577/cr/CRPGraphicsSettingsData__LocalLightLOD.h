#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/lo/LocalLightLod.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTLOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10C50)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__LocalLightLOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39248u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightLod = 0x10u;
    static constexpr ::std::size_t kField_rangeMin = 0x14u;
    static constexpr ::std::size_t kField_rangeMax = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__LocalLightLOD_TypeDefinitionIndex = 39248u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__LocalLightLOD : public ::Il2CppObject {
public:
    ::RPG::CustomRP::LocalLightLod lightLod; // 0x10
    ::System::Single rangeMin; // 0x14
    ::System::Single rangeMax; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTLOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTLOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__LocalLightLOD) == 0x20, "CRPGraphicsSettingsData__LocalLightLOD size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightLOD, lightLod) == 0x10, "CRPGraphicsSettingsData__LocalLightLOD.lightLod offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightLOD, rangeMin) == 0x14, "CRPGraphicsSettingsData__LocalLightLOD.rangeMin offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightLOD, rangeMax) == 0x18, "CRPGraphicsSettingsData__LocalLightLOD.rangeMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
