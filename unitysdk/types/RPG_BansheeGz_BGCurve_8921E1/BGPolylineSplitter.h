#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B7600)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_BIND_OFFSET UNITYSDK_OFFSET(0x1E4B7620)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_COUNTSTRAIGHTLINES_OFFSET UNITYSDK_OFFSET(0x1E4B57D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_INITPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E4BFFD0)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGPolylineSplitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37652u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_providerTotalParts = 0x10u;
    static constexpr ::std::size_t kField_providerPartsPerSection = 0x18u;
    static constexpr ::std::size_t kField_straightBits = 0x20u;
    static constexpr ::std::size_t kField_providerMath = 0x28u;
    static constexpr ::std::size_t kField_positionsProvider = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B7600u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1E4B7620u;
    static constexpr ::std::uintptr_t kRva_CountStraightLines = 0x1E4B57D0u;
    static constexpr ::std::uintptr_t kRva_InitProvider = 0x1E4BFFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGPolylineSplitter_TypeDefinitionIndex = 37652u;
#pragma pack(push, 1)
class BGPolylineSplitter : public ::Il2CppObject {
public:
    using Config = ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config;
    using PositionsProvider = ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider;
    using PositionsProviderTotalParts = ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProviderTotalParts;
    using PositionsProviderPartsPerSection = ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProviderPartsPerSection;
    using PositionsProviderMath = ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProviderMath;
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProviderTotalParts* providerTotalParts; // 0x10
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProviderPartsPerSection* providerPartsPerSection; // 0x18
    ::Il2CppArray<::System::Boolean>* straightBits; // 0x20
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProviderMath* providerMath; // 0x28
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider* positionsProvider; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1E4B7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::Il2CppList<::UnityEngine::Vector3>* a1, ::BansheeGz::BGSpline::Components::BGCcMath* a2, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config* a3, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config*, ::Il2CppList<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__PolylinePoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_BIND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CountStraightLines = ::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_CountStraightLines { static constexpr ::std::uintptr_t rva = 0x1E4B57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountStraightLines"; using Fn = Fn_CountStraightLines; };
    static ::System::Int32 CountStraightLines(::BansheeGz::BGSpline::Curve::BGCurveBaseMath* a1, ::Il2CppArray<::System::Boolean>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_COUNTSTRAIGHTLINES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_COUNTSTRAIGHTLINES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitProvider = ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider* (*)(void*, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider**, ::BansheeGz::BGSpline::Components::BGCcMath*, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config*, const ::MethodInfo*);
    struct Hook_InitProvider { static constexpr ::std::uintptr_t rva = 0x1E4BFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitProvider"; using Fn = Fn_InitProvider; };
    ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider* InitProvider(::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider** a1, ::BansheeGz::BGSpline::Components::BGCcMath* a2, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_INITPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider* (*)(void*, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__PositionsProvider**, ::BansheeGz::BGSpline::Components::BGCcMath*, ::BansheeGz::BGSpline::Components::BGPolylineSplitter__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_INITPROVIDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGPolylineSplitter) == 0x38, "BGPolylineSplitter size mismatch");
static_assert(offsetof(BGPolylineSplitter, providerTotalParts) == 0x10, "BGPolylineSplitter.providerTotalParts offset mismatch");
static_assert(offsetof(BGPolylineSplitter, providerPartsPerSection) == 0x18, "BGPolylineSplitter.providerPartsPerSection offset mismatch");
static_assert(offsetof(BGPolylineSplitter, straightBits) == 0x20, "BGPolylineSplitter.straightBits offset mismatch");
static_assert(offsetof(BGPolylineSplitter, providerMath) == 0x28, "BGPolylineSplitter.providerMath offset mismatch");
static_assert(offsetof(BGPolylineSplitter, positionsProvider) == 0x30, "BGPolylineSplitter.positionsProvider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
