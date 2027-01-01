#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRRenderModels_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40728u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadRenderModel_Async = 0x0u;
    static constexpr ::std::size_t kField_FreeRenderModel = 0x8u;
    static constexpr ::std::size_t kField_LoadTexture_Async = 0x10u;
    static constexpr ::std::size_t kField_FreeTexture = 0x18u;
    static constexpr ::std::size_t kField_LoadTextureD3D11_Async = 0x20u;
    static constexpr ::std::size_t kField_LoadIntoTextureD3D11_Async = 0x28u;
    static constexpr ::std::size_t kField_FreeTextureD3D11 = 0x30u;
    static constexpr ::std::size_t kField_GetRenderModelName = 0x38u;
    static constexpr ::std::size_t kField_GetRenderModelCount = 0x40u;
    static constexpr ::std::size_t kField_GetComponentCount = 0x48u;
    static constexpr ::std::size_t kField_GetComponentName = 0x50u;
    static constexpr ::std::size_t kField_GetComponentButtonMask = 0x58u;
    static constexpr ::std::size_t kField_GetComponentRenderModelName = 0x60u;
    static constexpr ::std::size_t kField_GetComponentState = 0x68u;
    static constexpr ::std::size_t kField_RenderModelHasComponent = 0x70u;
    static constexpr ::std::size_t kField_GetRenderModelThumbnailURL = 0x78u;
    static constexpr ::std::size_t kField_GetRenderModelOriginalPath = 0x80u;
    static constexpr ::std::size_t kField_GetRenderModelErrorNameFromEnum = 0x88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRRenderModels_TypeDefinitionIndex = 40728u;
#pragma pack(push, 1)
struct IVRRenderModels {
    using m_LoadRenderModel_Async = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadRenderModel_Async;
    using m_FreeRenderModel = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_FreeRenderModel;
    using m_LoadTexture_Async = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadTexture_Async;
    using m_FreeTexture = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_FreeTexture;
    using m_LoadTextureD3D11_Async = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadTextureD3D11_Async;
    using m_LoadIntoTextureD3D11_Async = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadIntoTextureD3D11_Async;
    using m_FreeTextureD3D11 = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_FreeTextureD3D11;
    using m_GetRenderModelName = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelName;
    using m_GetRenderModelCount = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelCount;
    using m_GetComponentCount = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentCount;
    using m_GetComponentName = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentName;
    using m_GetComponentButtonMask = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentButtonMask;
    using m_GetComponentRenderModelName = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentRenderModelName;
    using m_GetComponentState = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentState;
    using m_RenderModelHasComponent = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_RenderModelHasComponent;
    using m_GetRenderModelThumbnailURL = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelThumbnailURL;
    using m_GetRenderModelOriginalPath = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelOriginalPath;
    using m_GetRenderModelErrorNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelErrorNameFromEnum;
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadRenderModel_Async* LoadRenderModel_Async; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_FreeRenderModel* FreeRenderModel; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadTexture_Async* LoadTexture_Async; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_FreeTexture* FreeTexture; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadTextureD3D11_Async* LoadTextureD3D11_Async; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_LoadIntoTextureD3D11_Async* LoadIntoTextureD3D11_Async; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_FreeTextureD3D11* FreeTextureD3D11; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelName* GetRenderModelName; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelCount* GetRenderModelCount; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentCount* GetComponentCount; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentName* GetComponentName; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentButtonMask* GetComponentButtonMask; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentRenderModelName* GetComponentRenderModelName; // 0x60
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentState* GetComponentState; // 0x68
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_RenderModelHasComponent* RenderModelHasComponent; // 0x70
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelThumbnailURL* GetRenderModelThumbnailURL; // 0x78
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelOriginalPath* GetRenderModelOriginalPath; // 0x80
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetRenderModelErrorNameFromEnum* GetRenderModelErrorNameFromEnum; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRRenderModels) == 0x90, "IVRRenderModels size mismatch");
static_assert(offsetof(IVRRenderModels, LoadRenderModel_Async) == 0x0, "IVRRenderModels.LoadRenderModel_Async offset mismatch");
static_assert(offsetof(IVRRenderModels, FreeRenderModel) == 0x8, "IVRRenderModels.FreeRenderModel offset mismatch");
static_assert(offsetof(IVRRenderModels, LoadTexture_Async) == 0x10, "IVRRenderModels.LoadTexture_Async offset mismatch");
static_assert(offsetof(IVRRenderModels, FreeTexture) == 0x18, "IVRRenderModels.FreeTexture offset mismatch");
static_assert(offsetof(IVRRenderModels, LoadTextureD3D11_Async) == 0x20, "IVRRenderModels.LoadTextureD3D11_Async offset mismatch");
static_assert(offsetof(IVRRenderModels, LoadIntoTextureD3D11_Async) == 0x28, "IVRRenderModels.LoadIntoTextureD3D11_Async offset mismatch");
static_assert(offsetof(IVRRenderModels, FreeTextureD3D11) == 0x30, "IVRRenderModels.FreeTextureD3D11 offset mismatch");
static_assert(offsetof(IVRRenderModels, GetRenderModelName) == 0x38, "IVRRenderModels.GetRenderModelName offset mismatch");
static_assert(offsetof(IVRRenderModels, GetRenderModelCount) == 0x40, "IVRRenderModels.GetRenderModelCount offset mismatch");
static_assert(offsetof(IVRRenderModels, GetComponentCount) == 0x48, "IVRRenderModels.GetComponentCount offset mismatch");
static_assert(offsetof(IVRRenderModels, GetComponentName) == 0x50, "IVRRenderModels.GetComponentName offset mismatch");
static_assert(offsetof(IVRRenderModels, GetComponentButtonMask) == 0x58, "IVRRenderModels.GetComponentButtonMask offset mismatch");
static_assert(offsetof(IVRRenderModels, GetComponentRenderModelName) == 0x60, "IVRRenderModels.GetComponentRenderModelName offset mismatch");
static_assert(offsetof(IVRRenderModels, GetComponentState) == 0x68, "IVRRenderModels.GetComponentState offset mismatch");
static_assert(offsetof(IVRRenderModels, RenderModelHasComponent) == 0x70, "IVRRenderModels.RenderModelHasComponent offset mismatch");
static_assert(offsetof(IVRRenderModels, GetRenderModelThumbnailURL) == 0x78, "IVRRenderModels.GetRenderModelThumbnailURL offset mismatch");
static_assert(offsetof(IVRRenderModels, GetRenderModelOriginalPath) == 0x80, "IVRRenderModels.GetRenderModelOriginalPath offset mismatch");
static_assert(offsetof(IVRRenderModels, GetRenderModelErrorNameFromEnum) == 0x88, "IVRRenderModels.GetRenderModelErrorNameFromEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
