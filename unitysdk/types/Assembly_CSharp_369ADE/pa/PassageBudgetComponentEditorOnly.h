#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define STAGEBUDGETTOOL_PASSAGEBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET UNITYSDK_OFFSET(0xFE75C50)

namespace StageBudgetTool {
namespace offsets {
struct PassageBudgetComponentEditorOnly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_passage = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE75C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassageBudgetComponentEditorOnly_TypeDefinitionIndex = 49591u;
#pragma pack(push, 1)
class PassageBudgetComponentEditorOnly : public ::UnityEngine::MonoBehaviour {
public:
    ::StageBudgetTool::Passage* passage; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE75C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_PASSAGEBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_PASSAGEBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassageBudgetComponentEditorOnly) == 0x20, "PassageBudgetComponentEditorOnly size mismatch");
static_assert(offsetof(PassageBudgetComponentEditorOnly, passage) == 0x18, "PassageBudgetComponentEditorOnly.passage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
