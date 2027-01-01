#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define STAGEBUDGETTOOL_ROOMBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET UNITYSDK_OFFSET(0xFE764F0)

namespace StageBudgetTool {
namespace offsets {
struct RoomBudgetComponentEditorOnly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_room = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE764F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoomBudgetComponentEditorOnly_TypeDefinitionIndex = 49592u;
#pragma pack(push, 1)
class RoomBudgetComponentEditorOnly : public ::UnityEngine::MonoBehaviour {
public:
    ::StageBudgetTool::Room* room; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE764F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_ROOMBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_ROOMBUDGETCOMPONENTEDITORONLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoomBudgetComponentEditorOnly) == 0x20, "RoomBudgetComponentEditorOnly size mismatch");
static_assert(offsetof(RoomBudgetComponentEditorOnly, room) == 0x18, "RoomBudgetComponentEditorOnly.room offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
