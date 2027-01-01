#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREMODULE_PERFORMANCEREPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD840ED0)

namespace RPG::Client {
namespace offsets {
struct AdventureModule__PerformanceReplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64600u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceSnapshot = 0x10u;
    static constexpr ::std::size_t kField_BackupConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD840ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModule__PerformanceReplayInfo_TypeDefinitionIndex = 64600u;
#pragma pack(push, 1)
class AdventureModule__PerformanceReplayInfo : public ::Il2CppObject {
public:
    ::Proto::PerformanceStartSnapshot* PerformanceSnapshot; // 0x10
    ::RPG::GameCore::PerformanceBackupConfig* BackupConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD840ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_PERFORMANCEREPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_PERFORMANCEREPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModule__PerformanceReplayInfo) == 0x20, "AdventureModule__PerformanceReplayInfo size mismatch");
static_assert(offsetof(AdventureModule__PerformanceReplayInfo, PerformanceSnapshot) == 0x10, "AdventureModule__PerformanceReplayInfo.PerformanceSnapshot offset mismatch");
static_assert(offsetof(AdventureModule__PerformanceReplayInfo, BackupConfig) == 0x18, "AdventureModule__PerformanceReplayInfo.BackupConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
