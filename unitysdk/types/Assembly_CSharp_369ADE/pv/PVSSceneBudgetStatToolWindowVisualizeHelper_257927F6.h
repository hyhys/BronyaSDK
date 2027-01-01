#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_OJEGBJLMMFA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1D1A0)

namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool {
namespace offsets {
struct PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53987u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJNBNFHBENO = 0x10u;
    static constexpr ::std::size_t kField_FGAGBOPDDOE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA_TypeDefinitionIndex = 53987u;
#pragma pack(push, 1)
class PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA : public ::Il2CppObject {
public:
    ::UnityEngine::Bounds IJNBNFHBENO; // 0x10
    ::UnityEngine::Color FGAGBOPDDOE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Bounds a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_OJEGBJLMMFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_OJEGBJLMMFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA) == 0x38, "PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA size mismatch");
static_assert(offsetof(PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA, IJNBNFHBENO) == 0x10, "PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA.IJNBNFHBENO offset mismatch");
static_assert(offsetof(PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA, FGAGBOPDDOE) == 0x28, "PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA.FGAGBOPDDOE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool
