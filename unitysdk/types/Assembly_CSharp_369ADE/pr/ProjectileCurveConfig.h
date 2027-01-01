#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_GAMECORE_PROJECTILECURVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFBE85E0)

namespace RPG::GameCore {
namespace offsets {
struct ProjectileCurveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedCurve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBE85E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileCurveConfig_TypeDefinitionIndex = 57047u;
#pragma pack(push, 1)
class ProjectileCurveConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::GameCore::ProjectileCurve*>* SpeedCurve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBE85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROJECTILECURVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROJECTILECURVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileCurveConfig) == 0x20, "ProjectileCurveConfig size mismatch");
static_assert(offsetof(ProjectileCurveConfig, SpeedCurve) == 0x18, "ProjectileCurveConfig.SpeedCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
