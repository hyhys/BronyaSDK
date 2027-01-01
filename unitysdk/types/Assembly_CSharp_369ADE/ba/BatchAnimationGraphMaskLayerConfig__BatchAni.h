#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATCHANIMATIONGRAPHMASKLAYERCONFIG_BATCHANIMATIONMASKBONEMASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6E00)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaskBoneMask = 0x10u;
    static constexpr ::std::size_t kField_MaskWeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig_TypeDefinitionIndex = 62434u;
#pragma pack(push, 1)
class BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::BatchAnimationBoneMask* MaskBoneMask; // 0x10
    ::System::Single MaskWeight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONGRAPHMASKLAYERCONFIG_BATCHANIMATIONMASKBONEMASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONGRAPHMASKLAYERCONFIG_BATCHANIMATIONMASKBONEMASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig) == 0x20, "BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig size mismatch");
static_assert(offsetof(BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig, MaskBoneMask) == 0x10, "BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig.MaskBoneMask offset mismatch");
static_assert(offsetof(BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig, MaskWeight) == 0x18, "BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig.MaskWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
