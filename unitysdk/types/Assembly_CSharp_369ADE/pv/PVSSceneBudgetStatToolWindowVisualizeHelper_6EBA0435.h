#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1D2D0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_U_U_C_U_DISPLAYCLASS7_0_REMOVEBOUNDS_B_0_OFFSET UNITYSDK_OFFSET(0xFD1E110)

namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool {
namespace offsets {
struct PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bounds = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1D2D0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBounds_b_u_0 = 0xFD1E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 53988u;
#pragma pack(push, 1)
class PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Bounds bounds; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveBounds_b_u_0 = ::System::Boolean (*)(void*, ::RPG::SceneOptimizer::PVSSceneBudgetStatTool::PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA*, const ::MethodInfo*);
    struct Hook_m_RemoveBounds_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFD1E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveBounds>b__0"; using Fn = Fn_m_RemoveBounds_b_u_0; };
    ::System::Boolean m_RemoveBounds_b_u_0(::RPG::SceneOptimizer::PVSSceneBudgetStatTool::PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_U_U_C_U_DISPLAYCLASS7_0_REMOVEBOUNDS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::SceneOptimizer::PVSSceneBudgetStatTool::PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_U_U_C_U_DISPLAYCLASS7_0_REMOVEBOUNDS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0) == 0x28, "PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0, bounds) == 0x10, "PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0.bounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool
