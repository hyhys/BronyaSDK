#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_GROWUPPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE64EEB0)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__RoleGrowupSummarizer__GrowupParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68050u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelIntervals = 0x10u;
    static constexpr ::std::size_t kField_ValueName = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64EEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__RoleGrowupSummarizer__GrowupParam_TypeDefinitionIndex = 68050u;
#pragma pack(push, 1)
class GridFightTeam__RoleGrowupSummarizer__GrowupParam : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* LevelIntervals; // 0x10
    ::System::String* ValueName; // 0x18
    ::System::UInt32 RoleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_GROWUPPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_GROWUPPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__RoleGrowupSummarizer__GrowupParam) == 0x28, "GridFightTeam__RoleGrowupSummarizer__GrowupParam size mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer__GrowupParam, LevelIntervals) == 0x10, "GridFightTeam__RoleGrowupSummarizer__GrowupParam.LevelIntervals offset mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer__GrowupParam, ValueName) == 0x18, "GridFightTeam__RoleGrowupSummarizer__GrowupParam.ValueName offset mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer__GrowupParam, RoleID) == 0x20, "GridFightTeam__RoleGrowupSummarizer__GrowupParam.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
