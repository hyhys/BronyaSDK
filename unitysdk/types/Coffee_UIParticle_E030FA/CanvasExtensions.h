#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINSHADER_OFFSET UNITYSDK_OFFSET(0x17E01A20)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINMESH_OFFSET UNITYSDK_OFFSET(0x17E01A40)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_ISSTEREOCANVAS_OFFSET UNITYSDK_OFFSET(0x17E01A60)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x17E01A70)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_2 UNITYSDK_OFFSET(0x17E01A80)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_3 UNITYSDK_OFFSET(0x17E02340)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_4 UNITYSDK_OFFSET(0x17E01CC0)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct CanvasExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShouldGammaToLinearInShader = 0x17E01A20u;
    static constexpr ::std::uintptr_t kRva_ShouldGammaToLinearInMesh = 0x17E01A40u;
    static constexpr ::std::uintptr_t kRva_IsStereoCanvas = 0x17E01A60u;
    static constexpr ::std::uintptr_t kRva_GetViewProjectionMatrix = 0x17E01A70u;
    static constexpr ::std::uintptr_t kRva_GetViewProjectionMatrix_2 = 0x17E01A80u;
    static constexpr ::std::uintptr_t kRva_GetViewProjectionMatrix_3 = 0x17E02340u;
    static constexpr ::std::uintptr_t kRva_GetViewProjectionMatrix_4 = 0x17E01CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasExtensions_TypeDefinitionIndex = 41493u;
#pragma pack(push, 1)
class CanvasExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShouldGammaToLinearInShader = ::System::Boolean (*)(::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShouldGammaToLinearInShader { static constexpr ::std::uintptr_t rva = 0x17E01A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldGammaToLinearInShader"; using Fn = Fn_ShouldGammaToLinearInShader; };
    static ::System::Boolean ShouldGammaToLinearInShader(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINSHADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINSHADER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldGammaToLinearInMesh = ::System::Boolean (*)(::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShouldGammaToLinearInMesh { static constexpr ::std::uintptr_t rva = 0x17E01A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldGammaToLinearInMesh"; using Fn = Fn_ShouldGammaToLinearInMesh; };
    static ::System::Boolean ShouldGammaToLinearInMesh(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINMESH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsStereoCanvas = ::System::Boolean (*)(::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_IsStereoCanvas { static constexpr ::std::uintptr_t rva = 0x17E01A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStereoCanvas"; using Fn = Fn_IsStereoCanvas; };
    static ::System::Boolean IsStereoCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_ISSTEREOCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_ISSTEREOCANVAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetViewProjectionMatrix = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetViewProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x17E01A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewProjectionMatrix"; using Fn = Fn_GetViewProjectionMatrix; };
    static ::System::Void GetViewProjectionMatrix(::UnityEngine::Canvas* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetViewProjectionMatrix_2 = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetViewProjectionMatrix_2 { static constexpr ::std::uintptr_t rva = 0x17E01A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewProjectionMatrix"; using Fn = Fn_GetViewProjectionMatrix_2; };
    static ::System::Void GetViewProjectionMatrix_2(::UnityEngine::Canvas* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetViewProjectionMatrix_3 = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetViewProjectionMatrix_3 { static constexpr ::std::uintptr_t rva = 0x17E02340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewProjectionMatrix"; using Fn = Fn_GetViewProjectionMatrix_3; };
    static ::System::Void GetViewProjectionMatrix_3(::UnityEngine::Canvas* a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetViewProjectionMatrix_4 = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetViewProjectionMatrix_4 { static constexpr ::std::uintptr_t rva = 0x17E01CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewProjectionMatrix"; using Fn = Fn_GetViewProjectionMatrix_4; };
    static ::System::Void GetViewProjectionMatrix_4(::UnityEngine::Canvas* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Matrix4x4* a3, ::UnityEngine::Matrix4x4* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasExtensions) == 0x10, "CanvasExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
