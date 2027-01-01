#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define RPGTOOLS_TIMELINE_CRPCAMERABLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6BB60)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraBlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49765u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x10u;
    static constexpr ::std::size_t kField_CustomCurveName = 0x18u;
    static constexpr ::std::size_t kField_BlendTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraBlendConfig_TypeDefinitionIndex = 49765u;
#pragma pack(push, 1)
class CRPCameraBlendConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* CustomCurveName; // 0x18
    ::System::Single BlendTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraBlendConfig) == 0x28, "CRPCameraBlendConfig size mismatch");
static_assert(offsetof(CRPCameraBlendConfig, BlendType) == 0x10, "CRPCameraBlendConfig.BlendType offset mismatch");
static_assert(offsetof(CRPCameraBlendConfig, CustomCurveName) == 0x18, "CRPCameraBlendConfig.CustomCurveName offset mismatch");
static_assert(offsetof(CRPCameraBlendConfig, BlendTime) == 0x20, "CRPCameraBlendConfig.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
