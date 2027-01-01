#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1E7B0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_REGISTERTICK_OFFSET UNITYSDK_OFFSET(0xFD1E180)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_UNREGISTERTICK_OFFSET UNITYSDK_OFFSET(0xFD1E290)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_REGISTERNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xFD1E300)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xFD1E3C0)

namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool {
namespace offsets {
struct SceneSandboxTicker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53989u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIPIAAAGPPC = 0x18u;
    static constexpr ::std::size_t kField_NLADDFEHALI = 0x20u;
    static constexpr ::std::size_t kField_MBFKPBNABKB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1E7B0u;
    static constexpr ::std::uintptr_t kRva_RegisterTick = 0xFD1E180u;
    static constexpr ::std::uintptr_t kRva_UnregisterTick = 0xFD1E290u;
    static constexpr ::std::uintptr_t kRva_RegisterNextFrame = 0xFD1E300u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFD1E3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneSandboxTicker_TypeDefinitionIndex = 53989u;
#pragma pack(push, 1)
class SceneSandboxTicker : public ::UnityEngine::MonoBehaviour {
public:
    using IBLLKMDCMJC = ::RPG::SceneOptimizer::PVSSceneBudgetStatTool::SceneSandboxTicker__IBLLKMDCMJC;
    ::Il2CppList<::System::Action*>* DIPIAAAGPPC; // 0x18
    ::Il2CppList<::RPG::SceneOptimizer::PVSSceneBudgetStatTool::SceneSandboxTicker__IBLLKMDCMJC>* NLADDFEHALI; // 0x20
    ::Il2CppList<::System::Action*>* MBFKPBNABKB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterTick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterTick { static constexpr ::std::uintptr_t rva = 0xFD1E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTick"; using Fn = Fn_RegisterTick; };
    ::System::Void RegisterTick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_REGISTERTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_REGISTERTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterTick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterTick { static constexpr ::std::uintptr_t rva = 0xFD1E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterTick"; using Fn = Fn_UnregisterTick; };
    ::System::Void UnregisterTick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_UNREGISTERTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_UNREGISTERTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNextFrame = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterNextFrame { static constexpr ::std::uintptr_t rva = 0xFD1E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNextFrame"; using Fn = Fn_RegisterNextFrame; };
    ::System::Void RegisterNextFrame(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_REGISTERNEXTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_REGISTERNEXTFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFD1E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_SCENESANDBOXTICKER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneSandboxTicker) == 0x30, "SceneSandboxTicker size mismatch");
static_assert(offsetof(SceneSandboxTicker, DIPIAAAGPPC) == 0x18, "SceneSandboxTicker.DIPIAAAGPPC offset mismatch");
static_assert(offsetof(SceneSandboxTicker, NLADDFEHALI) == 0x20, "SceneSandboxTicker.NLADDFEHALI offset mismatch");
static_assert(offsetof(SceneSandboxTicker, MBFKPBNABKB) == 0x28, "SceneSandboxTicker.MBFKPBNABKB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool
