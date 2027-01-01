#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_SCATTERSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1084A0)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_CurveScatter__ScatterSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54239u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScatterRange = 0x0u;
    static constexpr ::std::size_t kField_IfDoubleSide = 0x8u;
    static constexpr ::std::size_t kField_Offset = 0xCu;
    static constexpr ::std::size_t kField_NormalOffset = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x14u;
    static constexpr ::std::size_t kField_Distance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1084A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_CurveScatter__ScatterSetting_TypeDefinitionIndex = 54239u;
#pragma pack(push, 1)
struct BGCurvePCG_CurveScatter__ScatterSetting {
    ::UnityEngine::Vector2 ScatterRange; // 0x0
    ::System::Boolean IfDoubleSide; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single Offset; // 0xC
    ::System::Single NormalOffset; // 0x10
    ::System::Single Scale; // 0x14
    ::System::Single Distance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1084A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_SCATTERSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_SCATTERSETTING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_CurveScatter__ScatterSetting) == 0x1C, "BGCurvePCG_CurveScatter__ScatterSetting size mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__ScatterSetting, ScatterRange) == 0x0, "BGCurvePCG_CurveScatter__ScatterSetting.ScatterRange offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__ScatterSetting, IfDoubleSide) == 0x8, "BGCurvePCG_CurveScatter__ScatterSetting.IfDoubleSide offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__ScatterSetting, Offset) == 0xC, "BGCurvePCG_CurveScatter__ScatterSetting.Offset offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__ScatterSetting, NormalOffset) == 0x10, "BGCurvePCG_CurveScatter__ScatterSetting.NormalOffset offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__ScatterSetting, Scale) == 0x14, "BGCurvePCG_CurveScatter__ScatterSetting.Scale offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__ScatterSetting, Distance) == 0x18, "BGCurvePCG_CurveScatter__ScatterSetting.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
