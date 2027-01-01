#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECAMERADATA_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x213258E0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aeCameraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47645u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibility = 0x0u;
    static constexpr ::std::size_t kField_nearClippingPlane = 0x4u;
    static constexpr ::std::size_t kField_farClippingPlane = 0x8u;
    static constexpr ::std::size_t kField_fieldOfView = 0xCu;
    static constexpr ::std::size_t kField_aspectRatio = 0x10u;
    static constexpr ::std::size_t kField_focusDistance = 0x14u;
    static constexpr ::std::size_t kField_focalLength = 0x18u;
    static constexpr ::std::size_t kField_aperture = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_defaultValue = 0x213258E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aeCameraData_TypeDefinitionIndex = 47645u;
#pragma pack(push, 1)
struct aeCameraData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool visibility; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single nearClippingPlane; // 0x4
    ::System::Single farClippingPlane; // 0x8
    ::System::Single fieldOfView; // 0xC
    ::System::Single aspectRatio; // 0x10
    ::System::Single focusDistance; // 0x14
    ::System::Single focalLength; // 0x18
    ::System::Single aperture; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_defaultValue = ::UnityEngine::Formats::Alembic::Sdk::aeCameraData (*)(const ::MethodInfo*);
    struct Hook_get_defaultValue { static constexpr ::std::uintptr_t rva = 0x213258E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultValue"; using Fn = Fn_get_defaultValue; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeCameraData get_defaultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECAMERADATA_GET_DEFAULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeCameraData (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECAMERADATA_GET_DEFAULTVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aeCameraData) == 0x20, "aeCameraData size mismatch");
static_assert(offsetof(aeCameraData, visibility) == 0x0, "aeCameraData.visibility offset mismatch");
static_assert(offsetof(aeCameraData, nearClippingPlane) == 0x4, "aeCameraData.nearClippingPlane offset mismatch");
static_assert(offsetof(aeCameraData, farClippingPlane) == 0x8, "aeCameraData.farClippingPlane offset mismatch");
static_assert(offsetof(aeCameraData, fieldOfView) == 0xC, "aeCameraData.fieldOfView offset mismatch");
static_assert(offsetof(aeCameraData, aspectRatio) == 0x10, "aeCameraData.aspectRatio offset mismatch");
static_assert(offsetof(aeCameraData, focusDistance) == 0x14, "aeCameraData.focusDistance offset mismatch");
static_assert(offsetof(aeCameraData, focalLength) == 0x18, "aeCameraData.focalLength offset mismatch");
static_assert(offsetof(aeCameraData, aperture) == 0x1C, "aeCameraData.aperture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
