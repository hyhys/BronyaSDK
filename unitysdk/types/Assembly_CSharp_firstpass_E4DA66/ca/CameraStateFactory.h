#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGCAMERA_CAMERASTATEFACTORY_CREATEBLENDSTATE_OFFSET UNITYSDK_OFFSET(0xBA251F0)

namespace RPGCamera {
namespace offsets {
struct CameraStateFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateBlendState = 0xBA251F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateFactory_TypeDefinitionIndex = 47803u;
#pragma pack(push, 1)
class CameraStateFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateBlendState = ::RPGCamera::CameraBlendState* (*)(const ::MethodInfo*);
    struct Hook_CreateBlendState { static constexpr ::std::uintptr_t rva = 0xBA251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlendState"; using Fn = Fn_CreateBlendState; };
    static ::RPGCamera::CameraBlendState* CreateBlendState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEFACTORY_CREATEBLENDSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraBlendState* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEFACTORY_CREATEBLENDSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateFactory) == 0x10, "CameraStateFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
