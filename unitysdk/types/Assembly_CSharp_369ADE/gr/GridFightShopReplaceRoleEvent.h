#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSHOPREPLACEROLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE600240)

namespace RPG::Client {
namespace offsets {
struct GridFightShopReplaceRoleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68120u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewRole = 0x10u;
    static constexpr ::std::size_t kField_OldRole = 0x18u;
    static constexpr ::std::size_t kField_ShopIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE600240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopReplaceRoleEvent_TypeDefinitionIndex = 68120u;
#pragma pack(push, 1)
class GridFightShopReplaceRoleEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightShopRole* NewRole; // 0x10
    ::RPG::Client::GridFightShopRole* OldRole; // 0x18
    ::System::UInt32 ShopIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE600240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPREPLACEROLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPREPLACEROLEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopReplaceRoleEvent) == 0x28, "GridFightShopReplaceRoleEvent size mismatch");
static_assert(offsetof(GridFightShopReplaceRoleEvent, NewRole) == 0x10, "GridFightShopReplaceRoleEvent.NewRole offset mismatch");
static_assert(offsetof(GridFightShopReplaceRoleEvent, OldRole) == 0x18, "GridFightShopReplaceRoleEvent.OldRole offset mismatch");
static_assert(offsetof(GridFightShopReplaceRoleEvent, ShopIndex) == 0x20, "GridFightShopReplaceRoleEvent.ShopIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
