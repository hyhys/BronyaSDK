#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_GRIDFIGHTROLEGROWUPEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE64E520)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__GridFightRoleGrowupEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68048u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_UID = 0x14u;
    static constexpr ::std::size_t kField_PosIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64E520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__GridFightRoleGrowupEvent_TypeDefinitionIndex = 68048u;
#pragma pack(push, 1)
class GridFightTeam__GridFightRoleGrowupEvent : public ::Il2CppObject {
public:
    ::System::UInt32 Level; // 0x10
    ::System::UInt32 UID; // 0x14
    ::System::UInt32 PosIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_GRIDFIGHTROLEGROWUPEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_GRIDFIGHTROLEGROWUPEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__GridFightRoleGrowupEvent) == 0x20, "GridFightTeam__GridFightRoleGrowupEvent size mismatch");
static_assert(offsetof(GridFightTeam__GridFightRoleGrowupEvent, Level) == 0x10, "GridFightTeam__GridFightRoleGrowupEvent.Level offset mismatch");
static_assert(offsetof(GridFightTeam__GridFightRoleGrowupEvent, UID) == 0x14, "GridFightTeam__GridFightRoleGrowupEvent.UID offset mismatch");
static_assert(offsetof(GridFightTeam__GridFightRoleGrowupEvent, PosIndex) == 0x18, "GridFightTeam__GridFightRoleGrowupEvent.PosIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
