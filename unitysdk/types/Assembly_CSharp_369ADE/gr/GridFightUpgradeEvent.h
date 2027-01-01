#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTUPGRADEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE69D900)

namespace RPG::Client {
namespace offsets {
struct GridFightUpgradeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68066u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UpgradedRole = 0x10u;
    static constexpr ::std::size_t kField_SecondRemovedRole = 0x18u;
    static constexpr ::std::size_t kField_FirstRemovedRole = 0x20u;
    static constexpr ::std::size_t kField_FirstBuyIndex = 0x28u;
    static constexpr ::std::size_t kField_SecondBuyIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69D900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUpgradeEvent_TypeDefinitionIndex = 68066u;
#pragma pack(push, 1)
class GridFightUpgradeEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* UpgradedRole; // 0x10
    ::RPG::Client::GridFightRole* SecondRemovedRole; // 0x18
    ::RPG::Client::GridFightRole* FirstRemovedRole; // 0x20
    ::System::Int32 FirstBuyIndex; // 0x28
    ::System::Int32 SecondBuyIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, ::RPG::Client::GridFightRole* a2, ::RPG::Client::GridFightRole* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUpgradeEvent) == 0x30, "GridFightUpgradeEvent size mismatch");
static_assert(offsetof(GridFightUpgradeEvent, UpgradedRole) == 0x10, "GridFightUpgradeEvent.UpgradedRole offset mismatch");
static_assert(offsetof(GridFightUpgradeEvent, SecondRemovedRole) == 0x18, "GridFightUpgradeEvent.SecondRemovedRole offset mismatch");
static_assert(offsetof(GridFightUpgradeEvent, FirstRemovedRole) == 0x20, "GridFightUpgradeEvent.FirstRemovedRole offset mismatch");
static_assert(offsetof(GridFightUpgradeEvent, FirstBuyIndex) == 0x28, "GridFightUpgradeEvent.FirstBuyIndex offset mismatch");
static_assert(offsetof(GridFightUpgradeEvent, SecondBuyIndex) == 0x2C, "GridFightUpgradeEvent.SecondBuyIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
