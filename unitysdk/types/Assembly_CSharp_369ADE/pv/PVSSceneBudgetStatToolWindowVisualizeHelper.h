#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1E0C0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0xFD1D020)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0xFD1D030)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_ADDBOUNDS_OFFSET UNITYSDK_OFFSET(0xFD1D040)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_REMOVEBOUNDS_OFFSET UNITYSDK_OFFSET(0xFD1D1C0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_CLEARBOUNDS_OFFSET UNITYSDK_OFFSET(0xFD1D2E0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xFD1D380)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_HCDGBGHDCNB_OFFSET UNITYSDK_OFFSET(0xFD1D570)

namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool {
namespace offsets {
struct PVSSceneBudgetStatToolWindowVisualizeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53986u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPHGKBJJCOB = 0x18u;
    static constexpr ::std::size_t kField_JFDBCNOCCAE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1E0C0u;
    static constexpr ::std::uintptr_t kRva_get_Camera = 0xFD1D020u;
    static constexpr ::std::uintptr_t kRva_set_Camera = 0xFD1D030u;
    static constexpr ::std::uintptr_t kRva_AddBounds = 0xFD1D040u;
    static constexpr ::std::uintptr_t kRva_RemoveBounds = 0xFD1D1C0u;
    static constexpr ::std::uintptr_t kRva_ClearBounds = 0xFD1D2E0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xFD1D380u;
    static constexpr ::std::uintptr_t kRva_HCDGBGHDCNB = 0xFD1D570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSSceneBudgetStatToolWindowVisualizeHelper_TypeDefinitionIndex = 53986u;
#pragma pack(push, 1)
class PVSSceneBudgetStatToolWindowVisualizeHelper : public ::UnityEngine::MonoBehaviour {
public:
    using OJEGBJLMMFA = ::RPG::SceneOptimizer::PVSSceneBudgetStatTool::PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA;
    using u_u_c_u_DisplayClass7_0 = ::RPG::SceneOptimizer::PVSSceneBudgetStatTool::PVSSceneBudgetStatToolWindowVisualizeHelper__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::SceneOptimizer::PVSSceneBudgetStatTool::PVSSceneBudgetStatToolWindowVisualizeHelper__OJEGBJLMMFA*>* OPHGKBJJCOB; // 0x18
    ::UnityEngine::Camera* JFDBCNOCCAE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Camera { static constexpr ::std::uintptr_t rva = 0xFD1D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Camera"; using Fn = Fn_get_Camera; };
    ::UnityEngine::Camera* get_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Camera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_Camera { static constexpr ::std::uintptr_t rva = 0xFD1D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Camera"; using Fn = Fn_set_Camera; };
    ::System::Void set_Camera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_SET_CAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_SET_CAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_AddBounds { static constexpr ::std::uintptr_t rva = 0xFD1D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBounds"; using Fn = Fn_AddBounds; };
    ::System::Void AddBounds(::UnityEngine::Bounds a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_ADDBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_ADDBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_RemoveBounds { static constexpr ::std::uintptr_t rva = 0xFD1D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBounds"; using Fn = Fn_RemoveBounds; };
    ::System::Void RemoveBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_REMOVEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_REMOVEBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBounds { static constexpr ::std::uintptr_t rva = 0xFD1D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBounds"; using Fn = Fn_ClearBounds; };
    ::System::Void ClearBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_CLEARBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_CLEARBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xFD1D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCDGBGHDCNB = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HCDGBGHDCNB { static constexpr ::std::uintptr_t rva = 0xFD1D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDGBGHDCNB"; using Fn = Fn_HCDGBGHDCNB; };
    ::System::Void HCDGBGHDCNB(::UnityEngine::Camera* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_HCDGBGHDCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_PVSSCENEBUDGETSTATTOOLWINDOWVISUALIZEHELPER_HCDGBGHDCNB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSSceneBudgetStatToolWindowVisualizeHelper) == 0x28, "PVSSceneBudgetStatToolWindowVisualizeHelper size mismatch");
static_assert(offsetof(PVSSceneBudgetStatToolWindowVisualizeHelper, OPHGKBJJCOB) == 0x18, "PVSSceneBudgetStatToolWindowVisualizeHelper.OPHGKBJJCOB offset mismatch");
static_assert(offsetof(PVSSceneBudgetStatToolWindowVisualizeHelper, JFDBCNOCCAE) == 0x20, "PVSSceneBudgetStatToolWindowVisualizeHelper.JFDBCNOCCAE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool
