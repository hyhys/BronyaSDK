#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EntityType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define STAGEBUDGETTOOL_ENTITYBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET UNITYSDK_OFFSET(0xFE75C30)

namespace StageBudgetTool {
namespace offsets {
struct EntityBudgetComponentEditorOnly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49590u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE75C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityBudgetComponentEditorOnly_TypeDefinitionIndex = 49590u;
#pragma pack(push, 1)
class EntityBudgetComponentEditorOnly : public ::UnityEngine::MonoBehaviour {
public:
    ::StageBudgetTool::EntityType Type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE75C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_ENTITYBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_ENTITYBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityBudgetComponentEditorOnly) == 0x20, "EntityBudgetComponentEditorOnly size mismatch");
static_assert(offsetof(EntityBudgetComponentEditorOnly, Type) == 0x18, "EntityBudgetComponentEditorOnly.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
