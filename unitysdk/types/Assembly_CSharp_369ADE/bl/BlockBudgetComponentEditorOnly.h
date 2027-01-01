#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define STAGEBUDGETTOOL_BLOCKBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET UNITYSDK_OFFSET(0xFE75C10)
#define STAGEBUDGETTOOL_BLOCKBUDGETCOMPONENTEDITORONLY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFE75BD0)

namespace StageBudgetTool {
namespace offsets {
struct BlockBudgetComponentEditorOnly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_block = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE75C10u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFE75BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockBudgetComponentEditorOnly_TypeDefinitionIndex = 49589u;
#pragma pack(push, 1)
class BlockBudgetComponentEditorOnly : public ::UnityEngine::MonoBehaviour {
public:
    ::StageBudgetTool::Block* block; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE75C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_BLOCKBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_BLOCKBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFE75BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_BLOCKBUDGETCOMPONENTEDITORONLY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_BLOCKBUDGETCOMPONENTEDITORONLY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockBudgetComponentEditorOnly) == 0x20, "BlockBudgetComponentEditorOnly size mismatch");
static_assert(offsetof(BlockBudgetComponentEditorOnly, block) == 0x18, "BlockBudgetComponentEditorOnly.block offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
