#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYJUDGEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xEE582C0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct PVSRuntimeReplayJudgeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77123u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stage = 0x10u;
    static constexpr ::std::size_t kField_pass = 0x18u;
    static constexpr ::std::size_t kField_evidence = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE582C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSRuntimeReplayJudgeEntry_TypeDefinitionIndex = 77123u;
#pragma pack(push, 1)
class PVSRuntimeReplayJudgeEntry : public ::Il2CppObject {
public:
    ::System::String* stage; // 0x10
    ::System::Boolean pass; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* evidence; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE582C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYJUDGEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYJUDGEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSRuntimeReplayJudgeEntry) == 0x28, "PVSRuntimeReplayJudgeEntry size mismatch");
static_assert(offsetof(PVSRuntimeReplayJudgeEntry, stage) == 0x10, "PVSRuntimeReplayJudgeEntry.stage offset mismatch");
static_assert(offsetof(PVSRuntimeReplayJudgeEntry, pass) == 0x18, "PVSRuntimeReplayJudgeEntry.pass offset mismatch");
static_assert(offsetof(PVSRuntimeReplayJudgeEntry, evidence) == 0x20, "PVSRuntimeReplayJudgeEntry.evidence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
