#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NHPPEMJONFE_CTOR_OFFSET UNITYSDK_OFFSET(0xF957090)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_CurveScatter__NHPPEMJONFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54238u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x10u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x1Cu;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF957090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_CurveScatter__NHPPEMJONFE_TypeDefinitionIndex = 54238u;
#pragma pack(push, 1)
class BGCurvePCG_CurveScatter__NHPPEMJONFE : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x10
    ::UnityEngine::Vector3 NEMDKBKDFDN; // 0x1C
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF957090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NHPPEMJONFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NHPPEMJONFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_CurveScatter__NHPPEMJONFE) == 0x38, "BGCurvePCG_CurveScatter__NHPPEMJONFE size mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__NHPPEMJONFE, PECPBEOHOJC) == 0x10, "BGCurvePCG_CurveScatter__NHPPEMJONFE.PECPBEOHOJC offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__NHPPEMJONFE, NEMDKBKDFDN) == 0x1C, "BGCurvePCG_CurveScatter__NHPPEMJONFE.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter__NHPPEMJONFE, NMELCPIOKNO) == 0x28, "BGCurvePCG_CurveScatter__NHPPEMJONFE.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
