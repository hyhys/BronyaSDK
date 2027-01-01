#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENELIGHTSTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51E70)

namespace offsets {
struct SceneLightStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49265u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_branch = 0x18u;
    static constexpr ::std::size_t kField_sceneLightStageDataItems = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLightStageData_TypeDefinitionIndex = 49265u;
#pragma pack(push, 1)
class SceneLightStageData : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* branch; // 0x18
    ::Il2CppList<::SceneLightManagerConfigData__StageData*>* sceneLightStageDataItems; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTSTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTSTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLightStageData) == 0x28, "SceneLightStageData size mismatch");
static_assert(offsetof(SceneLightStageData, branch) == 0x18, "SceneLightStageData.branch offset mismatch");
static_assert(offsetof(SceneLightStageData, sceneLightStageDataItems) == 0x20, "SceneLightStageData.sceneLightStageDataItems offset mismatch");
UNITYSDK_DIAG_POP
