#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/vc/VCMask.h"

#define RPG_CUSTOMRP_VCMASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC89590)

namespace RPG::CustomRP {
namespace offsets {
struct VCMaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39277u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vcMask = 0x10u;
    static constexpr ::std::size_t kField_isLight = 0x14u;
    static constexpr ::std::size_t kField_findChild = 0x15u;
    static constexpr ::std::size_t kField_maskList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC89590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCMaskConfig_TypeDefinitionIndex = 39277u;
#pragma pack(push, 1)
class VCMaskConfig : public ::Il2CppObject {
public:
    ::RPG::CustomRP::VCMask vcMask; // 0x10
    ::System::Boolean isLight; // 0x14
    ::System::Boolean findChild; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::Il2CppList<::UnityEngine::GameObject*>* maskList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC89590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VCMASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VCMASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCMaskConfig) == 0x20, "VCMaskConfig size mismatch");
static_assert(offsetof(VCMaskConfig, vcMask) == 0x10, "VCMaskConfig.vcMask offset mismatch");
static_assert(offsetof(VCMaskConfig, isLight) == 0x14, "VCMaskConfig.isLight offset mismatch");
static_assert(offsetof(VCMaskConfig, findChild) == 0x15, "VCMaskConfig.findChild offset mismatch");
static_assert(offsetof(VCMaskConfig, maskList) == 0x18, "VCMaskConfig.maskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
