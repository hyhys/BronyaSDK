#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSplitterPolyline__SplitModeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcWithMath.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B7C50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ADD_CHANGEDPOSITIONS_OFFSET UNITYSDK_OFFSET(0x1E4B5200)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_REMOVE_CHANGEDPOSITIONS_OFFSET UNITYSDK_OFFSET(0x1E4B5260)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPLITMODE_OFFSET UNITYSDK_OFFSET(0x1E4B52C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPLITMODE_OFFSET UNITYSDK_OFFSET(0x1E4B52D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_PARTSTOTAL_OFFSET UNITYSDK_OFFSET(0x1E4B5320)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_PARTSTOTAL_OFFSET UNITYSDK_OFFSET(0x1E4B5340)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_PARTSPERSECTION_OFFSET UNITYSDK_OFFSET(0x1E4B5370)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_PARTSPERSECTION_OFFSET UNITYSDK_OFFSET(0x1E4B5390)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_DONOTOPTIMIZESTRAIGHTLINES_OFFSET UNITYSDK_OFFSET(0x1E4B53C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_DONOTOPTIMIZESTRAIGHTLINES_OFFSET UNITYSDK_OFFSET(0x1E4B53D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_USELOCAL_OFFSET UNITYSDK_OFFSET(0x1E4B53E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_USELOCAL_OFFSET UNITYSDK_OFFSET(0x1E4B53F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_WARNING_OFFSET UNITYSDK_OFFSET(0x1E4B5400)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1E4B5BA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SUPPORTHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4B5C80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SUPPORTHANDLESSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E4B5C90)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4B5CA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4B5CB0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4B5CC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4B5CD0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4B5CE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4B5CF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POINTSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4B5C30)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x1E4B6350)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x1E4B6380)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_START_OFFSET UNITYSDK_OFFSET(0x1E4B63B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E4B6ED0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ADDLISTENERS_OFFSET UNITYSDK_OFFSET(0x1E4B63C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_INVALIDATEDATA_OFFSET UNITYSDK_OFFSET(0x1E4B75D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_REMOVELISTENERS_OFFSET UNITYSDK_OFFSET(0x1E4B6EE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x1E4B5D00)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_UPDATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E4B7C20)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcSplitterPolyline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37635u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangedPositions = 0x58u;
    static constexpr ::std::size_t kField_splitMode = 0x60u;
    static constexpr ::std::size_t kField_partsTotal = 0x64u;
    static constexpr ::std::size_t kField_partsPerSection = 0x68u;
    static constexpr ::std::size_t kField_doNotOptimizeStraightLines = 0x6Cu;
    static constexpr ::std::size_t kField_useLocal = 0x6Du;
    static constexpr ::std::size_t kField_spheresScale = 0x70u;
    static constexpr ::std::size_t kField_spheresColor = 0x74u;
    static constexpr ::std::size_t kField_spheresCount = 0x84u;
    static constexpr ::std::size_t kField_positions = 0x88u;
    static constexpr ::std::size_t kField_points = 0x90u;
    static constexpr ::std::size_t kField_dataValid = 0x98u;
    static constexpr ::std::size_t kField_splitter = 0xA0u;
    static constexpr ::std::size_t kField_config = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B7C50u;
    static constexpr ::std::uintptr_t kRva_add_ChangedPositions = 0x1E4B5200u;
    static constexpr ::std::uintptr_t kRva_remove_ChangedPositions = 0x1E4B5260u;
    static constexpr ::std::uintptr_t kRva_get_SplitMode = 0x1E4B52C0u;
    static constexpr ::std::uintptr_t kRva_set_SplitMode = 0x1E4B52D0u;
    static constexpr ::std::uintptr_t kRva_get_PartsTotal = 0x1E4B5320u;
    static constexpr ::std::uintptr_t kRva_set_PartsTotal = 0x1E4B5340u;
    static constexpr ::std::uintptr_t kRva_get_PartsPerSection = 0x1E4B5370u;
    static constexpr ::std::uintptr_t kRva_set_PartsPerSection = 0x1E4B5390u;
    static constexpr ::std::uintptr_t kRva_get_DoNotOptimizeStraightLines = 0x1E4B53C0u;
    static constexpr ::std::uintptr_t kRva_set_DoNotOptimizeStraightLines = 0x1E4B53D0u;
    static constexpr ::std::uintptr_t kRva_get_UseLocal = 0x1E4B53E0u;
    static constexpr int kSlot_get_UseLocal = 14;
    static constexpr ::std::uintptr_t kRva_set_UseLocal = 0x1E4B53F0u;
    static constexpr int kSlot_set_UseLocal = 15;
    static constexpr ::std::uintptr_t kRva_get_Warning = 0x1E4B5400u;
    static constexpr int kSlot_get_Warning = 5;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x1E4B5BA0u;
    static constexpr int kSlot_get_Info = 4;
    static constexpr ::std::uintptr_t kRva_get_SupportHandles = 0x1E4B5C80u;
    static constexpr int kSlot_get_SupportHandles = 7;
    static constexpr ::std::uintptr_t kRva_get_SupportHandlesSettings = 0x1E4B5C90u;
    static constexpr int kSlot_get_SupportHandlesSettings = 8;
    static constexpr ::std::uintptr_t kRva_get_SpheresScale = 0x1E4B5CA0u;
    static constexpr ::std::uintptr_t kRva_set_SpheresScale = 0x1E4B5CB0u;
    static constexpr ::std::uintptr_t kRva_get_SpheresColor = 0x1E4B5CC0u;
    static constexpr ::std::uintptr_t kRva_set_SpheresColor = 0x1E4B5CD0u;
    static constexpr ::std::uintptr_t kRva_get_SpheresCount = 0x1E4B5CE0u;
    static constexpr ::std::uintptr_t kRva_set_SpheresCount = 0x1E4B5CF0u;
    static constexpr ::std::uintptr_t kRva_get_PointsCount = 0x1E4B5C30u;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0x1E4B6350u;
    static constexpr ::std::uintptr_t kRva_get_Points = 0x1E4B6380u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4B63B0u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1E4B6ED0u;
    static constexpr int kSlot_OnDestroy = 12;
    static constexpr ::std::uintptr_t kRva_AddListeners = 0x1E4B63C0u;
    static constexpr ::std::uintptr_t kRva_InvalidateData = 0x1E4B75D0u;
    static constexpr ::std::uintptr_t kRva_RemoveListeners = 0x1E4B6EE0u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0x1E4B5D00u;
    static constexpr ::std::uintptr_t kRva_UpdateRequested = 0x1E4B7C20u;
    static constexpr int kSlot_UpdateRequested = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcSplitterPolyline_TypeDefinitionIndex = 37635u;
#pragma pack(push, 1)
class BGCcSplitterPolyline : public ::BansheeGz::BGSpline::Components::BGCcWithMath {
public:
    using SplitModeEnum = ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum;
    using PolylinePoint = ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint;
    ::System::EventHandler* ChangedPositions; // 0x58
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum splitMode; // 0x60
    ::System::Int32 partsTotal; // 0x64
    ::System::Int32 partsPerSection; // 0x68
    ::System::Boolean doNotOptimizeStraightLines; // 0x6C
    ::System::Boolean useLocal; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Single spheresScale; // 0x70
    ::UnityEngine::Color spheresColor; // 0x74
    ::System::Int32 spheresCount; // 0x84
    ::Il2CppList<::UnityEngine::Vector3>* positions; // 0x88
    ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* points; // 0x90
    ::System::Boolean dataValid; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter* splitter; // 0xA0
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config* config; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ChangedPositions = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ChangedPositions { static constexpr ::std::uintptr_t rva = 0x1E4B5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChangedPositions"; using Fn = Fn_add_ChangedPositions; };
    ::System::Void add_ChangedPositions(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ADD_CHANGEDPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ADD_CHANGEDPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChangedPositions = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ChangedPositions { static constexpr ::std::uintptr_t rva = 0x1E4B5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChangedPositions"; using Fn = Fn_remove_ChangedPositions; };
    ::System::Void remove_ChangedPositions(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_REMOVE_CHANGEDPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_REMOVE_CHANGEDPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SplitMode = ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_SplitMode { static constexpr ::std::uintptr_t rva = 0x1E4B52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SplitMode"; using Fn = Fn_get_SplitMode; };
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum get_SplitMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPLITMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPLITMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SplitMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*);
    struct Hook_set_SplitMode { static constexpr ::std::uintptr_t rva = 0x1E4B52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SplitMode"; using Fn = Fn_set_SplitMode; };
    ::System::Void set_SplitMode(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPLITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPLITMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartsTotal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartsTotal { static constexpr ::std::uintptr_t rva = 0x1E4B5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartsTotal"; using Fn = Fn_get_PartsTotal; };
    ::System::Int32 get_PartsTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_PARTSTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_PARTSTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartsTotal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PartsTotal { static constexpr ::std::uintptr_t rva = 0x1E4B5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartsTotal"; using Fn = Fn_set_PartsTotal; };
    ::System::Void set_PartsTotal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_PARTSTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_PARTSTOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartsPerSection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartsPerSection { static constexpr ::std::uintptr_t rva = 0x1E4B5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartsPerSection"; using Fn = Fn_get_PartsPerSection; };
    ::System::Int32 get_PartsPerSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_PARTSPERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_PARTSPERSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartsPerSection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PartsPerSection { static constexpr ::std::uintptr_t rva = 0x1E4B5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartsPerSection"; using Fn = Fn_set_PartsPerSection; };
    ::System::Void set_PartsPerSection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_PARTSPERSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_PARTSPERSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoNotOptimizeStraightLines = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoNotOptimizeStraightLines { static constexpr ::std::uintptr_t rva = 0x1E4B53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoNotOptimizeStraightLines"; using Fn = Fn_get_DoNotOptimizeStraightLines; };
    ::System::Boolean get_DoNotOptimizeStraightLines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_DONOTOPTIMIZESTRAIGHTLINES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_DONOTOPTIMIZESTRAIGHTLINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoNotOptimizeStraightLines = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DoNotOptimizeStraightLines { static constexpr ::std::uintptr_t rva = 0x1E4B53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoNotOptimizeStraightLines"; using Fn = Fn_set_DoNotOptimizeStraightLines; };
    ::System::Void set_DoNotOptimizeStraightLines(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_DONOTOPTIMIZESTRAIGHTLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_DONOTOPTIMIZESTRAIGHTLINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseLocal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseLocal { static constexpr ::std::uintptr_t rva = 0x1E4B53E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_UseLocal"; using Fn = Fn_get_UseLocal; };
    ::System::Boolean get_UseLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_USELOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_USELOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseLocal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_UseLocal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseLocal { static constexpr ::std::uintptr_t rva = 0x1E4B53F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_UseLocal"; using Fn = Fn_set_UseLocal; };
    ::System::Void set_UseLocal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_USELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_USELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UseLocal(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Warning = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Warning { static constexpr ::std::uintptr_t rva = 0x1E4B5400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Warning"; using Fn = Fn_get_Warning; };
    ::System::String* get_Warning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_WARNING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_WARNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Warning() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Info = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x1E4B5BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::System::String* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SupportHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandles { static constexpr ::std::uintptr_t rva = 0x1E4B5C80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportHandles"; using Fn = Fn_get_SupportHandles; };
    ::System::Boolean get_SupportHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SUPPORTHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SUPPORTHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandles() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SupportHandlesSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandlesSettings { static constexpr ::std::uintptr_t rva = 0x1E4B5C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SupportHandlesSettings"; using Fn = Fn_get_SupportHandlesSettings; };
    ::System::Boolean get_SupportHandlesSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SUPPORTHANDLESSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SUPPORTHANDLESSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandlesSettings() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SpheresScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpheresScale { static constexpr ::std::uintptr_t rva = 0x1E4B5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpheresScale"; using Fn = Fn_get_SpheresScale; };
    ::System::Single get_SpheresScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpheresScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SpheresScale { static constexpr ::std::uintptr_t rva = 0x1E4B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpheresScale"; using Fn = Fn_set_SpheresScale; };
    ::System::Void set_SpheresScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpheresColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpheresColor { static constexpr ::std::uintptr_t rva = 0x1E4B5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpheresColor"; using Fn = Fn_get_SpheresColor; };
    ::UnityEngine::Color get_SpheresColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpheresColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_SpheresColor { static constexpr ::std::uintptr_t rva = 0x1E4B5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpheresColor"; using Fn = Fn_set_SpheresColor; };
    ::System::Void set_SpheresColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpheresCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpheresCount { static constexpr ::std::uintptr_t rva = 0x1E4B5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpheresCount"; using Fn = Fn_get_SpheresCount; };
    ::System::Int32 get_SpheresCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_SPHERESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpheresCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SpheresCount { static constexpr ::std::uintptr_t rva = 0x1E4B5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpheresCount"; using Fn = Fn_set_SpheresCount; };
    ::System::Void set_SpheresCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_SET_SPHERESCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PointsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointsCount { static constexpr ::std::uintptr_t rva = 0x1E4B5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointsCount"; using Fn = Fn_get_PointsCount; };
    ::System::Int32 get_PointsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POINTSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POINTSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Positions = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0x1E4B6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::Il2CppList<::UnityEngine::Vector3>* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Points = ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Points { static constexpr ::std::uintptr_t rva = 0x1E4B6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Points"; using Fn = Fn_get_Points; };
    ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* get_Points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4B63B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1E4B6ED0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_AddListeners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddListeners { static constexpr ::std::uintptr_t rva = 0x1E4B63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListeners"; using Fn = Fn_AddListeners; };
    ::System::Void AddListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ADDLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_ADDLISTENERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateData { static constexpr ::std::uintptr_t rva = 0x1E4B75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateData"; using Fn = Fn_InvalidateData; };
    ::System::Void InvalidateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_INVALIDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_INVALIDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveListeners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveListeners { static constexpr ::std::uintptr_t rva = 0x1E4B6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListeners"; using Fn = Fn_RemoveListeners; };
    ::System::Void RemoveListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_REMOVELISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_REMOVELISTENERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0x1E4B5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_UPDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRequested = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_UpdateRequested { static constexpr ::std::uintptr_t rva = 0x1E4B7C20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UpdateRequested"; using Fn = Fn_UpdateRequested; };
    ::System::Void UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_UPDATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSPLITTERPOLYLINE_UPDATEREQUESTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcSplitterPolyline) == 0xB0, "BGCcSplitterPolyline size mismatch");
static_assert(offsetof(BGCcSplitterPolyline, ChangedPositions) == 0x58, "BGCcSplitterPolyline.ChangedPositions offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, splitMode) == 0x60, "BGCcSplitterPolyline.splitMode offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, partsTotal) == 0x64, "BGCcSplitterPolyline.partsTotal offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, partsPerSection) == 0x68, "BGCcSplitterPolyline.partsPerSection offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, doNotOptimizeStraightLines) == 0x6C, "BGCcSplitterPolyline.doNotOptimizeStraightLines offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, useLocal) == 0x6D, "BGCcSplitterPolyline.useLocal offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, spheresScale) == 0x70, "BGCcSplitterPolyline.spheresScale offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, spheresColor) == 0x74, "BGCcSplitterPolyline.spheresColor offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, spheresCount) == 0x84, "BGCcSplitterPolyline.spheresCount offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, positions) == 0x88, "BGCcSplitterPolyline.positions offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, points) == 0x90, "BGCcSplitterPolyline.points offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, dataValid) == 0x98, "BGCcSplitterPolyline.dataValid offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, splitter) == 0xA0, "BGCcSplitterPolyline.splitter offset mismatch");
static_assert(offsetof(BGCcSplitterPolyline, config) == 0xA8, "BGCcSplitterPolyline.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
