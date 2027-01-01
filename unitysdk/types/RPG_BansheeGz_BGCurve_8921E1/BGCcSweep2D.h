#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSplitterPolyline.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSweep2D__ProfileModeEnum.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BA350)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4BA480)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILEMODE_OFFSET UNITYSDK_OFFSET(0x1E4B7E70)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILEMODE_OFFSET UNITYSDK_OFFSET(0x1E4B7E80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_LINEWIDTH_OFFSET UNITYSDK_OFFSET(0x1E4B7ED0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_LINEWIDTH_OFFSET UNITYSDK_OFFSET(0x1E4B7EE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATESTART_OFFSET UNITYSDK_OFFSET(0x1E4B7F00)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATESTART_OFFSET UNITYSDK_OFFSET(0x1E4B7F10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATEEND_OFFSET UNITYSDK_OFFSET(0x1E4B7F30)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATEEND_OFFSET UNITYSDK_OFFSET(0x1E4B7F40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILESPLINE_OFFSET UNITYSDK_OFFSET(0x1E4B7F60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILESPLINE_OFFSET UNITYSDK_OFFSET(0x1E4B7F70)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPUV_OFFSET UNITYSDK_OFFSET(0x1E4B7FC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPUV_OFFSET UNITYSDK_OFFSET(0x1E4B7FD0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPNORMALS_OFFSET UNITYSDK_OFFSET(0x1E4B7FF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPNORMALS_OFFSET UNITYSDK_OFFSET(0x1E4B8000)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_VCOORDINATESCALE_OFFSET UNITYSDK_OFFSET(0x1E4B8020)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_VCOORDINATESCALE_OFFSET UNITYSDK_OFFSET(0x1E4B8030)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4B8050)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x1E4B81F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_START_OFFSET UNITYSDK_OFFSET(0x1E4B8280)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEUI_OFFSET UNITYSDK_OFFSET(0x1E4B8340)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E4BA310)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_B_34_0_OFFSET UNITYSDK_OFFSET(0x1E4BA520)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcSweep2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37638u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profileMode = 0xB0u;
    static constexpr ::std::size_t kField_lineWidth = 0xB4u;
    static constexpr ::std::size_t kField_uCoordinateStart = 0xB8u;
    static constexpr ::std::size_t kField_uCoordinateEnd = 0xBCu;
    static constexpr ::std::size_t kField_profileSpline = 0xC0u;
    static constexpr ::std::size_t kField_vCoordinateScale = 0xC8u;
    static constexpr ::std::size_t kField_swapUV = 0xCCu;
    static constexpr ::std::size_t kField_swapNormals = 0xCDu;
    static constexpr ::std::size_t kField_meshFilter = 0xD0u;
    static constexpr ::std::size_t kField_vertices = 0xD8u;
    static constexpr ::std::size_t kField_uvs = 0xE0u;
    static constexpr ::std::size_t kField_triangles = 0xE8u;
    static constexpr ::std::uint32_t kStatic_crossSectionList = 0x41D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4BA350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4BA480u;
    static constexpr ::std::uintptr_t kRva_get_ProfileMode = 0x1E4B7E70u;
    static constexpr ::std::uintptr_t kRva_set_ProfileMode = 0x1E4B7E80u;
    static constexpr ::std::uintptr_t kRva_get_LineWidth = 0x1E4B7ED0u;
    static constexpr ::std::uintptr_t kRva_set_LineWidth = 0x1E4B7EE0u;
    static constexpr ::std::uintptr_t kRva_get_UCoordinateStart = 0x1E4B7F00u;
    static constexpr ::std::uintptr_t kRva_set_UCoordinateStart = 0x1E4B7F10u;
    static constexpr ::std::uintptr_t kRva_get_UCoordinateEnd = 0x1E4B7F30u;
    static constexpr ::std::uintptr_t kRva_set_UCoordinateEnd = 0x1E4B7F40u;
    static constexpr ::std::uintptr_t kRva_get_ProfileSpline = 0x1E4B7F60u;
    static constexpr ::std::uintptr_t kRva_set_ProfileSpline = 0x1E4B7F70u;
    static constexpr ::std::uintptr_t kRva_get_SwapUv = 0x1E4B7FC0u;
    static constexpr ::std::uintptr_t kRva_set_SwapUv = 0x1E4B7FD0u;
    static constexpr ::std::uintptr_t kRva_get_SwapNormals = 0x1E4B7FF0u;
    static constexpr ::std::uintptr_t kRva_set_SwapNormals = 0x1E4B8000u;
    static constexpr ::std::uintptr_t kRva_get_VCoordinateScale = 0x1E4B8020u;
    static constexpr ::std::uintptr_t kRva_set_VCoordinateScale = 0x1E4B8030u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4B8050u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_MeshFilter = 0x1E4B81F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4B8280u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_UpdateUI = 0x1E4B8340u;
    static constexpr ::std::uintptr_t kRva_UpdateRequested = 0x1E4BA310u;
    static constexpr int kSlot_UpdateRequested = 16;
    static constexpr ::std::uintptr_t kRva__get_Error_b_u_34_0 = 0x1E4BA520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcSweep2D_TypeDefinitionIndex = 37638u;
#pragma pack(push, 1)
class BGCcSweep2D : public ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline {
public:
    using ProfileModeEnum = ::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum;
    using PositionWithU = ::BansheeGz::BGSpline::Components::BGCcSweep2D__PositionWithU;
    ::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum profileMode; // 0xB0
    ::System::Single lineWidth; // 0xB4
    ::System::Single uCoordinateStart; // 0xB8
    ::System::Single uCoordinateEnd; // 0xBC
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* profileSpline; // 0xC0
    ::System::Single vCoordinateScale; // 0xC8
    ::System::Boolean swapUV; // 0xCC
    ::System::Boolean swapNormals; // 0xCD
    ::std::uint8_t _pad_0xCE[0x2];
    ::UnityEngine::MeshFilter* meshFilter; // 0xD0
    ::Il2CppList<::UnityEngine::Vector3>* vertices; // 0xD8
    ::Il2CppList<::UnityEngine::Vector2>* uvs; // 0xE0
    ::Il2CppList<::System::Int32>* triangles; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSweep2D__PositionWithU>** StaticGet_crossSectionList() noexcept {
        return reinterpret_cast<::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSweep2D__PositionWithU>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCcSweep2D_TypeDefinitionIndex, 0x41D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4BA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4BA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ProfileMode = ::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileMode { static constexpr ::std::uintptr_t rva = 0x1E4B7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileMode"; using Fn = Fn_get_ProfileMode; };
    ::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum get_ProfileMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfileMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum, const ::MethodInfo*);
    struct Hook_set_ProfileMode { static constexpr ::std::uintptr_t rva = 0x1E4B7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfileMode"; using Fn = Fn_set_ProfileMode; };
    ::System::Void set_ProfileMode(::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSweep2D__ProfileModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineWidth { static constexpr ::std::uintptr_t rva = 0x1E4B7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineWidth"; using Fn = Fn_get_LineWidth; };
    ::System::Single get_LineWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_LINEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_LINEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LineWidth { static constexpr ::std::uintptr_t rva = 0x1E4B7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineWidth"; using Fn = Fn_set_LineWidth; };
    ::System::Void set_LineWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_LINEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_LINEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UCoordinateStart = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UCoordinateStart { static constexpr ::std::uintptr_t rva = 0x1E4B7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UCoordinateStart"; using Fn = Fn_get_UCoordinateStart; };
    ::System::Single get_UCoordinateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UCoordinateStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UCoordinateStart { static constexpr ::std::uintptr_t rva = 0x1E4B7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UCoordinateStart"; using Fn = Fn_set_UCoordinateStart; };
    ::System::Void set_UCoordinateStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UCoordinateEnd = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UCoordinateEnd { static constexpr ::std::uintptr_t rva = 0x1E4B7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UCoordinateEnd"; using Fn = Fn_get_UCoordinateEnd; };
    ::System::Single get_UCoordinateEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATEEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UCoordinateEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UCoordinateEnd { static constexpr ::std::uintptr_t rva = 0x1E4B7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UCoordinateEnd"; using Fn = Fn_set_UCoordinateEnd; };
    ::System::Void set_UCoordinateEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProfileSpline = ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileSpline { static constexpr ::std::uintptr_t rva = 0x1E4B7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileSpline"; using Fn = Fn_get_ProfileSpline; };
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* get_ProfileSpline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILESPLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILESPLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfileSpline = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*);
    struct Hook_set_ProfileSpline { static constexpr ::std::uintptr_t rva = 0x1E4B7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfileSpline"; using Fn = Fn_set_ProfileSpline; };
    ::System::Void set_ProfileSpline(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILESPLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILESPLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwapUv = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwapUv { static constexpr ::std::uintptr_t rva = 0x1E4B7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwapUv"; using Fn = Fn_get_SwapUv; };
    ::System::Boolean get_SwapUv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwapUv = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SwapUv { static constexpr ::std::uintptr_t rva = 0x1E4B7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwapUv"; using Fn = Fn_set_SwapUv; };
    ::System::Void set_SwapUv(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPUV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwapNormals = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwapNormals { static constexpr ::std::uintptr_t rva = 0x1E4B7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwapNormals"; using Fn = Fn_get_SwapNormals; };
    ::System::Boolean get_SwapNormals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPNORMALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPNORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwapNormals = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SwapNormals { static constexpr ::std::uintptr_t rva = 0x1E4B8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwapNormals"; using Fn = Fn_set_SwapNormals; };
    ::System::Void set_SwapNormals(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPNORMALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VCoordinateScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_VCoordinateScale { static constexpr ::std::uintptr_t rva = 0x1E4B8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VCoordinateScale"; using Fn = Fn_get_VCoordinateScale; };
    ::System::Single get_VCoordinateScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_VCOORDINATESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_VCOORDINATESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VCoordinateScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_VCoordinateScale { static constexpr ::std::uintptr_t rva = 0x1E4B8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VCoordinateScale"; using Fn = Fn_set_VCoordinateScale; };
    ::System::Void set_VCoordinateScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_VCOORDINATESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_VCOORDINATESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4B8050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MeshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshFilter { static constexpr ::std::uintptr_t rva = 0x1E4B81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshFilter"; using Fn = Fn_get_MeshFilter; };
    ::UnityEngine::MeshFilter* get_MeshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_MESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_MESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4B8280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_UpdateUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateUI { static constexpr ::std::uintptr_t rva = 0x1E4B8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUI"; using Fn = Fn_UpdateUI; };
    ::System::Void UpdateUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRequested = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_UpdateRequested { static constexpr ::std::uintptr_t rva = 0x1E4BA310u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UpdateRequested"; using Fn = Fn_UpdateRequested; };
    ::System::Void UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEREQUESTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn__get_Error_b_u_34_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook__get_Error_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0x1E4BA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Error>b__34_0"; using Fn = Fn__get_Error_b_u_34_0; };
    ::System::String* _get_Error_b_u_34_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_B_34_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_B_34_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcSweep2D) == 0xF0, "BGCcSweep2D size mismatch");
static_assert(offsetof(BGCcSweep2D, profileMode) == 0xB0, "BGCcSweep2D.profileMode offset mismatch");
static_assert(offsetof(BGCcSweep2D, lineWidth) == 0xB4, "BGCcSweep2D.lineWidth offset mismatch");
static_assert(offsetof(BGCcSweep2D, uCoordinateStart) == 0xB8, "BGCcSweep2D.uCoordinateStart offset mismatch");
static_assert(offsetof(BGCcSweep2D, uCoordinateEnd) == 0xBC, "BGCcSweep2D.uCoordinateEnd offset mismatch");
static_assert(offsetof(BGCcSweep2D, profileSpline) == 0xC0, "BGCcSweep2D.profileSpline offset mismatch");
static_assert(offsetof(BGCcSweep2D, vCoordinateScale) == 0xC8, "BGCcSweep2D.vCoordinateScale offset mismatch");
static_assert(offsetof(BGCcSweep2D, swapUV) == 0xCC, "BGCcSweep2D.swapUV offset mismatch");
static_assert(offsetof(BGCcSweep2D, swapNormals) == 0xCD, "BGCcSweep2D.swapNormals offset mismatch");
static_assert(offsetof(BGCcSweep2D, meshFilter) == 0xD0, "BGCcSweep2D.meshFilter offset mismatch");
static_assert(offsetof(BGCcSweep2D, vertices) == 0xD8, "BGCcSweep2D.vertices offset mismatch");
static_assert(offsetof(BGCcSweep2D, uvs) == 0xE0, "BGCcSweep2D.uvs offset mismatch");
static_assert(offsetof(BGCcSweep2D, triangles) == 0xE8, "BGCcSweep2D.triangles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
