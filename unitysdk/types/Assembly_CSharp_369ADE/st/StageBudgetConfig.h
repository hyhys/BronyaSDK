#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define STAGEBUDGETTOOL_STAGEBUDGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE76500)

namespace StageBudgetTool {
namespace offsets {
struct StageBudgetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49604u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockList = 0x18u;
    static constexpr ::std::size_t kField_VolumeList = 0x20u;
    static constexpr ::std::size_t kField_PassageList = 0x28u;
    static constexpr ::std::size_t kField_RoomList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE76500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageBudgetConfig_TypeDefinitionIndex = 49604u;
#pragma pack(push, 1)
class StageBudgetConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::StageBudgetTool::Block*>* BlockList; // 0x18
    ::Il2CppList<::StageBudgetTool::Volume*>* VolumeList; // 0x20
    ::Il2CppList<::StageBudgetTool::Passage*>* PassageList; // 0x28
    ::Il2CppList<::StageBudgetTool::Room*>* RoomList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE76500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_STAGEBUDGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_STAGEBUDGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageBudgetConfig) == 0x38, "StageBudgetConfig size mismatch");
static_assert(offsetof(StageBudgetConfig, BlockList) == 0x18, "StageBudgetConfig.BlockList offset mismatch");
static_assert(offsetof(StageBudgetConfig, VolumeList) == 0x20, "StageBudgetConfig.VolumeList offset mismatch");
static_assert(offsetof(StageBudgetConfig, PassageList) == 0x28, "StageBudgetConfig.PassageList offset mismatch");
static_assert(offsetof(StageBudgetConfig, RoomList) == 0x30, "StageBudgetConfig.RoomList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
