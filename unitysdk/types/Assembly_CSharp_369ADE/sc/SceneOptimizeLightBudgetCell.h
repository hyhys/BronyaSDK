#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SCENEOPTIMIZELIGHTBUDGETCELL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE53320)
#define SCENEOPTIMIZELIGHTBUDGETCELL_START_OFFSET UNITYSDK_OFFSET(0xFE53210)
#define SCENEOPTIMIZELIGHTBUDGETCELL_UPDATE_OFFSET UNITYSDK_OFFSET(0xFE532B0)

namespace offsets {
struct SceneOptimizeLightBudgetCell_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49278u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IntersectLightList = 0x18u;
    static constexpr ::std::size_t kField_MaxLightCountPerCell = 0x20u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x28u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE53320u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFE53210u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFE532B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneOptimizeLightBudgetCell_TypeDefinitionIndex = 49278u;
#pragma pack(push, 1)
class SceneOptimizeLightBudgetCell : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Light*>* IntersectLightList; // 0x18
    ::System::Int32 MaxLightCountPerCell; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::MeshRenderer* JAMDAALMOAL; // 0x28
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE53320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEOPTIMIZELIGHTBUDGETCELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEOPTIMIZELIGHTBUDGETCELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFE53210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEOPTIMIZELIGHTBUDGETCELL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEOPTIMIZELIGHTBUDGETCELL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFE532B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEOPTIMIZELIGHTBUDGETCELL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEOPTIMIZELIGHTBUDGETCELL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneOptimizeLightBudgetCell) == 0x38, "SceneOptimizeLightBudgetCell size mismatch");
static_assert(offsetof(SceneOptimizeLightBudgetCell, IntersectLightList) == 0x18, "SceneOptimizeLightBudgetCell.IntersectLightList offset mismatch");
static_assert(offsetof(SceneOptimizeLightBudgetCell, MaxLightCountPerCell) == 0x20, "SceneOptimizeLightBudgetCell.MaxLightCountPerCell offset mismatch");
static_assert(offsetof(SceneOptimizeLightBudgetCell, JAMDAALMOAL) == 0x28, "SceneOptimizeLightBudgetCell.JAMDAALMOAL offset mismatch");
static_assert(offsetof(SceneOptimizeLightBudgetCell, BMCPFHADPKJ) == 0x30, "SceneOptimizeLightBudgetCell.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
