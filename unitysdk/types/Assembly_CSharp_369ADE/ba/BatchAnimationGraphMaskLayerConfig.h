#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_BATCHANIMATIONGRAPHMASKLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6DF0)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationGraphMaskLayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62433u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaskBoneMaskList = 0x18u;
    static constexpr ::std::size_t kField_MaskClips = 0x20u;
    static constexpr ::std::size_t kField_MaskAnimList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationGraphMaskLayerConfig_TypeDefinitionIndex = 62433u;
#pragma pack(push, 1)
class BatchAnimationGraphMaskLayerConfig : public ::UnityEngine::ScriptableObject {
public:
    using BatchAnimationMaskBoneMaskConfig = ::RPG::Client::BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig;
    using BatchAnimationNPCMaskAnimConfig = ::RPG::Client::BatchAnimationGraphMaskLayerConfig__BatchAnimationNPCMaskAnimConfig;
    ::Il2CppList<::RPG::Client::BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig*>* MaskBoneMaskList; // 0x18
    ::Il2CppList<::UnityEngine::Rendering::BatchAnimationClip*>* MaskClips; // 0x20
    ::Il2CppList<::RPG::Client::BatchAnimationGraphMaskLayerConfig__BatchAnimationNPCMaskAnimConfig*>* MaskAnimList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONGRAPHMASKLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONGRAPHMASKLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationGraphMaskLayerConfig) == 0x30, "BatchAnimationGraphMaskLayerConfig size mismatch");
static_assert(offsetof(BatchAnimationGraphMaskLayerConfig, MaskBoneMaskList) == 0x18, "BatchAnimationGraphMaskLayerConfig.MaskBoneMaskList offset mismatch");
static_assert(offsetof(BatchAnimationGraphMaskLayerConfig, MaskClips) == 0x20, "BatchAnimationGraphMaskLayerConfig.MaskClips offset mismatch");
static_assert(offsetof(BatchAnimationGraphMaskLayerConfig, MaskAnimList) == 0x28, "BatchAnimationGraphMaskLayerConfig.MaskAnimList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
