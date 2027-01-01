#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLEAUTOSELLEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5EC940)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleAutoSellEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RemoveRole = 0x10u;
    static constexpr ::std::size_t kField_Coin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5EC940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleAutoSellEvent_TypeDefinitionIndex = 68041u;
#pragma pack(push, 1)
class GridFightRoleAutoSellEvent : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightRole*>* RemoveRole; // 0x10
    ::System::Int32 Coin; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5EC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEAUTOSELLEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEAUTOSELLEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleAutoSellEvent) == 0x20, "GridFightRoleAutoSellEvent size mismatch");
static_assert(offsetof(GridFightRoleAutoSellEvent, RemoveRole) == 0x10, "GridFightRoleAutoSellEvent.RemoveRole offset mismatch");
static_assert(offsetof(GridFightRoleAutoSellEvent, Coin) == 0x18, "GridFightRoleAutoSellEvent.Coin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
