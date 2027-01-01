#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRoleChangeType.h"

#define RPG_CLIENT_GRIDFIGHTROLETRANSFEREVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE607870)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleTransferEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68091u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviousRole = 0x10u;
    static constexpr ::std::size_t kField_NewRole = 0x18u;
    static constexpr ::std::size_t kField_UID = 0x20u;
    static constexpr ::std::size_t kField_PosIndex = 0x24u;
    static constexpr ::std::size_t kField_ChangeType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE607870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleTransferEvent_TypeDefinitionIndex = 68091u;
#pragma pack(push, 1)
class GridFightRoleTransferEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* PreviousRole; // 0x10
    ::RPG::Client::GridFightRole* NewRole; // 0x18
    ::System::UInt32 UID; // 0x20
    ::System::UInt32 PosIndex; // 0x24
    ::RPG::Client::GridFightRoleChangeType ChangeType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE607870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRANSFEREVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRANSFEREVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleTransferEvent) == 0x30, "GridFightRoleTransferEvent size mismatch");
static_assert(offsetof(GridFightRoleTransferEvent, PreviousRole) == 0x10, "GridFightRoleTransferEvent.PreviousRole offset mismatch");
static_assert(offsetof(GridFightRoleTransferEvent, NewRole) == 0x18, "GridFightRoleTransferEvent.NewRole offset mismatch");
static_assert(offsetof(GridFightRoleTransferEvent, UID) == 0x20, "GridFightRoleTransferEvent.UID offset mismatch");
static_assert(offsetof(GridFightRoleTransferEvent, PosIndex) == 0x24, "GridFightRoleTransferEvent.PosIndex offset mismatch");
static_assert(offsetof(GridFightRoleTransferEvent, ChangeType) == 0x28, "GridFightRoleTransferEvent.ChangeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
