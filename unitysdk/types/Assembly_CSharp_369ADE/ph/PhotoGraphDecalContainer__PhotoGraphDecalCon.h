#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHDECALCONTAINER_PHOTOGRAPHDECALCONTAINERINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF08C80)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72605u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxRaycastLength = 0x10u;
    static constexpr ::std::size_t kField_DepthBufferSampleRadiusRatio = 0x14u;
    static constexpr ::std::size_t kField_MaxDepthTestVariance = 0x18u;
    static constexpr ::std::size_t kField_PreviewDecalCD = 0x1Cu;
    static constexpr ::std::size_t kField_PreviewDecalAlpha = 0x20u;
    static constexpr ::std::size_t kField_MaxDepthVariance = 0x24u;
    static constexpr ::std::size_t kField_FadeOutAnimeSpeed = 0x28u;
    static constexpr ::std::size_t kField_DecalHeight = 0x2Cu;
    static constexpr ::std::size_t kField_FadeInAnimeSpeed = 0x30u;
    static constexpr ::std::size_t kField_DecalWidth = 0x34u;
    static constexpr ::std::size_t kField_DecalScale = 0x38u;
    static constexpr ::std::size_t kField_MaxDecalCount = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF08C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam_TypeDefinitionIndex = 72605u;
#pragma pack(push, 1)
class PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam : public ::Il2CppObject {
public:
    ::System::Single MaxRaycastLength; // 0x10
    ::System::Single DepthBufferSampleRadiusRatio; // 0x14
    ::System::Single MaxDepthTestVariance; // 0x18
    ::System::Single PreviewDecalCD; // 0x1C
    ::System::Single PreviewDecalAlpha; // 0x20
    ::System::Single MaxDepthVariance; // 0x24
    ::System::Single FadeOutAnimeSpeed; // 0x28
    ::System::Single DecalHeight; // 0x2C
    ::System::Single FadeInAnimeSpeed; // 0x30
    ::System::Single DecalWidth; // 0x34
    ::System::Single DecalScale; // 0x38
    ::System::Int32 MaxDecalCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF08C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHDECALCONTAINER_PHOTOGRAPHDECALCONTAINERINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHDECALCONTAINER_PHOTOGRAPHDECALCONTAINERINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam) == 0x40, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam size mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, MaxRaycastLength) == 0x10, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.MaxRaycastLength offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, DepthBufferSampleRadiusRatio) == 0x14, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.DepthBufferSampleRadiusRatio offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, MaxDepthTestVariance) == 0x18, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.MaxDepthTestVariance offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, PreviewDecalCD) == 0x1C, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.PreviewDecalCD offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, PreviewDecalAlpha) == 0x20, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.PreviewDecalAlpha offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, MaxDepthVariance) == 0x24, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.MaxDepthVariance offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, FadeOutAnimeSpeed) == 0x28, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.FadeOutAnimeSpeed offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, DecalHeight) == 0x2C, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.DecalHeight offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, FadeInAnimeSpeed) == 0x30, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.FadeInAnimeSpeed offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, DecalWidth) == 0x34, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.DecalWidth offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, DecalScale) == 0x38, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.DecalScale offset mismatch");
static_assert(offsetof(PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam, MaxDecalCount) == 0x3C, "PhotoGraphDecalContainer__PhotoGraphDecalContainerInitParam.MaxDecalCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
