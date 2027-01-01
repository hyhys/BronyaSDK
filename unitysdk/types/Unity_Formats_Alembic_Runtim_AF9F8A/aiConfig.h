#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/NormalsMode.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/TangentsMode.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_NORMALSMODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_NORMALSMODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_TANGENTSMODE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_TANGENTSMODE_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x1D20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x27040)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_ASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x1C80)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_ASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_VERTEXMOTIONSCALE_OFFSET UNITYSDK_OFFSET(0xEE70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_VERTEXMOTIONSCALE_OFFSET UNITYSDK_OFFSET(0x10EF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SPLITUNIT_OFFSET UNITYSDK_OFFSET(0x15E20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SPLITUNIT_OFFSET UNITYSDK_OFFSET(0xF38D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SWAPHANDEDNESS_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SWAPHANDEDNESS_OFFSET UNITYSDK_OFFSET(0x30EB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_FLIPFACES_OFFSET UNITYSDK_OFFSET(0xF5220)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_FLIPFACES_OFFSET UNITYSDK_OFFSET(0xF5230)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_INTERPOLATESAMPLES_OFFSET UNITYSDK_OFFSET(0x3EFF010)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_INTERPOLATESAMPLES_OFFSET UNITYSDK_OFFSET(0x3EFF020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTPOINTPOLYGON_OFFSET UNITYSDK_OFFSET(0x3EFF030)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTPOINTPOLYGON_OFFSET UNITYSDK_OFFSET(0x3EFF040)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTLINEPOLYGON_OFFSET UNITYSDK_OFFSET(0x27C60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTLINEPOLYGON_OFFSET UNITYSDK_OFFSET(0x3EFF050)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTTRIANGLEPOLYGON_OFFSET UNITYSDK_OFFSET(0x27C70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTTRIANGLEPOLYGON_OFFSET UNITYSDK_OFFSET(0x3EFF060)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x3EFF070)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__normalsMode_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__tangentsMode_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__scaleFactor_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__aspectRatio_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField__vertexMotionScale_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__splitUnit_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField__swapHandedness_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__flipFaces_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField__interpolateSamples_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField__importPointPolygon_k_u_BackingField = 0x1Bu;
    static constexpr ::std::size_t kField__importLinePolygon_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField__importTrianglePolygon_k_u_BackingField = 0x1Du;
    static constexpr ::std::uintptr_t kRva_get_normalsMode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_normalsMode = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_tangentsMode = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_tangentsMode = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_scaleFactor = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_scaleFactor = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_aspectRatio = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_aspectRatio = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_vertexMotionScale = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_set_vertexMotionScale = 0x10EF0u;
    static constexpr ::std::uintptr_t kRva_get_splitUnit = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_set_splitUnit = 0xF38D0u;
    static constexpr ::std::uintptr_t kRva_get_swapHandedness = 0x1AD10u;
    static constexpr ::std::uintptr_t kRva_set_swapHandedness = 0x30EB0u;
    static constexpr ::std::uintptr_t kRva_get_flipFaces = 0xF5220u;
    static constexpr ::std::uintptr_t kRva_set_flipFaces = 0xF5230u;
    static constexpr ::std::uintptr_t kRva_get_interpolateSamples = 0x3EFF010u;
    static constexpr ::std::uintptr_t kRva_set_interpolateSamples = 0x3EFF020u;
    static constexpr ::std::uintptr_t kRva_get_importPointPolygon = 0x3EFF030u;
    static constexpr ::std::uintptr_t kRva_set_importPointPolygon = 0x3EFF040u;
    static constexpr ::std::uintptr_t kRva_get_importLinePolygon = 0x27C60u;
    static constexpr ::std::uintptr_t kRva_set_importLinePolygon = 0x3EFF050u;
    static constexpr ::std::uintptr_t kRva_get_importTrianglePolygon = 0x27C70u;
    static constexpr ::std::uintptr_t kRva_set_importTrianglePolygon = 0x3EFF060u;
    static constexpr ::std::uintptr_t kRva_SetDefaults = 0x3EFF070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiConfig_TypeDefinitionIndex = 47663u;
#pragma pack(push, 1)
struct aiConfig {
    ::UnityEngine::Formats::Alembic::Sdk::NormalsMode _normalsMode_k_u_BackingField; // 0x0
    ::UnityEngine::Formats::Alembic::Sdk::TangentsMode _tangentsMode_k_u_BackingField; // 0x4
    ::System::Single _scaleFactor_k_u_BackingField; // 0x8
    ::System::Single _aspectRatio_k_u_BackingField; // 0xC
    ::System::Single _vertexMotionScale_k_u_BackingField; // 0x10
    ::System::Int32 _splitUnit_k_u_BackingField; // 0x14
    ::UnityEngine::Formats::Alembic::Sdk::Bool _swapHandedness_k_u_BackingField; // 0x18
    ::UnityEngine::Formats::Alembic::Sdk::Bool _flipFaces_k_u_BackingField; // 0x19
    ::UnityEngine::Formats::Alembic::Sdk::Bool _interpolateSamples_k_u_BackingField; // 0x1A
    ::UnityEngine::Formats::Alembic::Sdk::Bool _importPointPolygon_k_u_BackingField; // 0x1B
    ::UnityEngine::Formats::Alembic::Sdk::Bool _importLinePolygon_k_u_BackingField; // 0x1C
    ::UnityEngine::Formats::Alembic::Sdk::Bool _importTrianglePolygon_k_u_BackingField; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_normalsMode = ::UnityEngine::Formats::Alembic::Sdk::NormalsMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalsMode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalsMode"; using Fn = Fn_get_normalsMode; };
    ::UnityEngine::Formats::Alembic::Sdk::NormalsMode get_normalsMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_NORMALSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::NormalsMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_NORMALSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalsMode = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::NormalsMode, const ::MethodInfo*);
    struct Hook_set_normalsMode { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalsMode"; using Fn = Fn_set_normalsMode; };
    ::System::Void set_normalsMode(::UnityEngine::Formats::Alembic::Sdk::NormalsMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_NORMALSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::NormalsMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_NORMALSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tangentsMode = ::UnityEngine::Formats::Alembic::Sdk::TangentsMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentsMode { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentsMode"; using Fn = Fn_get_tangentsMode; };
    ::UnityEngine::Formats::Alembic::Sdk::TangentsMode get_tangentsMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_TANGENTSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::TangentsMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_TANGENTSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangentsMode = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::TangentsMode, const ::MethodInfo*);
    struct Hook_set_tangentsMode { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangentsMode"; using Fn = Fn_set_tangentsMode; };
    ::System::Void set_tangentsMode(::UnityEngine::Formats::Alembic::Sdk::TangentsMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_TANGENTSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::TangentsMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_TANGENTSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scaleFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scaleFactor { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scaleFactor"; using Fn = Fn_get_scaleFactor; };
    ::System::Single get_scaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SCALEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scaleFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scaleFactor { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scaleFactor"; using Fn = Fn_set_scaleFactor; };
    ::System::Void set_scaleFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SCALEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspectRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspectRatio { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspectRatio"; using Fn = Fn_get_aspectRatio; };
    ::System::Single get_aspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_ASPECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_ASPECTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspectRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspectRatio { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspectRatio"; using Fn = Fn_set_aspectRatio; };
    ::System::Void set_aspectRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_ASPECTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_ASPECTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexMotionScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexMotionScale { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexMotionScale"; using Fn = Fn_get_vertexMotionScale; };
    ::System::Single get_vertexMotionScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_VERTEXMOTIONSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_VERTEXMOTIONSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexMotionScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_vertexMotionScale { static constexpr ::std::uintptr_t rva = 0x10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexMotionScale"; using Fn = Fn_set_vertexMotionScale; };
    ::System::Void set_vertexMotionScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_VERTEXMOTIONSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_VERTEXMOTIONSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_splitUnit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_splitUnit { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_splitUnit"; using Fn = Fn_get_splitUnit; };
    ::System::Int32 get_splitUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SPLITUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SPLITUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_splitUnit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_splitUnit { static constexpr ::std::uintptr_t rva = 0xF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_splitUnit"; using Fn = Fn_set_splitUnit; };
    ::System::Void set_splitUnit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SPLITUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SPLITUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_swapHandedness = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_swapHandedness { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_swapHandedness"; using Fn = Fn_get_swapHandedness; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_swapHandedness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SWAPHANDEDNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_SWAPHANDEDNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_swapHandedness = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_swapHandedness { static constexpr ::std::uintptr_t rva = 0x30EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_swapHandedness"; using Fn = Fn_set_swapHandedness; };
    ::System::Void set_swapHandedness(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SWAPHANDEDNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_SWAPHANDEDNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flipFaces = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_flipFaces { static constexpr ::std::uintptr_t rva = 0xF5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flipFaces"; using Fn = Fn_get_flipFaces; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_flipFaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_FLIPFACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_FLIPFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flipFaces = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_flipFaces { static constexpr ::std::uintptr_t rva = 0xF5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flipFaces"; using Fn = Fn_set_flipFaces; };
    ::System::Void set_flipFaces(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_FLIPFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_FLIPFACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_interpolateSamples = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_interpolateSamples { static constexpr ::std::uintptr_t rva = 0x3EFF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_interpolateSamples"; using Fn = Fn_get_interpolateSamples; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_interpolateSamples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_INTERPOLATESAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_INTERPOLATESAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_interpolateSamples = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_interpolateSamples { static constexpr ::std::uintptr_t rva = 0x3EFF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_interpolateSamples"; using Fn = Fn_set_interpolateSamples; };
    ::System::Void set_interpolateSamples(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_INTERPOLATESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_INTERPOLATESAMPLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_importPointPolygon = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_importPointPolygon { static constexpr ::std::uintptr_t rva = 0x3EFF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_importPointPolygon"; using Fn = Fn_get_importPointPolygon; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_importPointPolygon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTPOINTPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTPOINTPOLYGON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_importPointPolygon = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_importPointPolygon { static constexpr ::std::uintptr_t rva = 0x3EFF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_importPointPolygon"; using Fn = Fn_set_importPointPolygon; };
    ::System::Void set_importPointPolygon(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTPOINTPOLYGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTPOINTPOLYGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_importLinePolygon = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_importLinePolygon { static constexpr ::std::uintptr_t rva = 0x27C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_importLinePolygon"; using Fn = Fn_get_importLinePolygon; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_importLinePolygon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTLINEPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTLINEPOLYGON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_importLinePolygon = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_importLinePolygon { static constexpr ::std::uintptr_t rva = 0x3EFF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_importLinePolygon"; using Fn = Fn_set_importLinePolygon; };
    ::System::Void set_importLinePolygon(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTLINEPOLYGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTLINEPOLYGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_importTrianglePolygon = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_importTrianglePolygon { static constexpr ::std::uintptr_t rva = 0x27C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_importTrianglePolygon"; using Fn = Fn_get_importTrianglePolygon; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_importTrianglePolygon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTTRIANGLEPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_GET_IMPORTTRIANGLEPOLYGON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_importTrianglePolygon = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_importTrianglePolygon { static constexpr ::std::uintptr_t rva = 0x3EFF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_importTrianglePolygon"; using Fn = Fn_set_importTrianglePolygon; };
    ::System::Void set_importTrianglePolygon(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTTRIANGLEPOLYGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SET_IMPORTTRIANGLEPOLYGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefaults = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaults { static constexpr ::std::uintptr_t rva = 0x3EFF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaults"; using Fn = Fn_SetDefaults; };
    ::System::Void SetDefaults(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SETDEFAULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONFIG_SETDEFAULTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiConfig) == 0x20, "aiConfig size mismatch");
static_assert(offsetof(aiConfig, _normalsMode_k_u_BackingField) == 0x0, "aiConfig._normalsMode_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _tangentsMode_k_u_BackingField) == 0x4, "aiConfig._tangentsMode_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _scaleFactor_k_u_BackingField) == 0x8, "aiConfig._scaleFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _aspectRatio_k_u_BackingField) == 0xC, "aiConfig._aspectRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _vertexMotionScale_k_u_BackingField) == 0x10, "aiConfig._vertexMotionScale_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _splitUnit_k_u_BackingField) == 0x14, "aiConfig._splitUnit_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _swapHandedness_k_u_BackingField) == 0x18, "aiConfig._swapHandedness_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _flipFaces_k_u_BackingField) == 0x19, "aiConfig._flipFaces_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _interpolateSamples_k_u_BackingField) == 0x1A, "aiConfig._interpolateSamples_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _importPointPolygon_k_u_BackingField) == 0x1B, "aiConfig._importPointPolygon_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _importLinePolygon_k_u_BackingField) == 0x1C, "aiConfig._importLinePolygon_k_u_BackingField offset mismatch");
static_assert(offsetof(aiConfig, _importTrianglePolygon_k_u_BackingField) == 0x1D, "aiConfig._importTrianglePolygon_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
