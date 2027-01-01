#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cj/CJHHGHKGAIL.h"

#define RPG_CLIENT_LOBBYCHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C0CC0)

namespace RPG::Client {
namespace offsets {
struct LobbyChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68898u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentMembers = 0x10u;
    static constexpr ::std::size_t kField_PreviousMembers = 0x18u;
    static constexpr ::std::size_t kField_ChangeOwner = 0x20u;
    static constexpr ::std::size_t kField_ChangeType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C0CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LobbyChangeParam_TypeDefinitionIndex = 68898u;
#pragma pack(push, 1)
class LobbyChangeParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* CurrentMembers; // 0x10
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* PreviousMembers; // 0x18
    ::RPG::Client::LobbyMemberData* ChangeOwner; // 0x20
    ::CJHHGHKGAIL ChangeType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYCHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYCHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LobbyChangeParam) == 0x30, "LobbyChangeParam size mismatch");
static_assert(offsetof(LobbyChangeParam, CurrentMembers) == 0x10, "LobbyChangeParam.CurrentMembers offset mismatch");
static_assert(offsetof(LobbyChangeParam, PreviousMembers) == 0x18, "LobbyChangeParam.PreviousMembers offset mismatch");
static_assert(offsetof(LobbyChangeParam, ChangeOwner) == 0x20, "LobbyChangeParam.ChangeOwner offset mismatch");
static_assert(offsetof(LobbyChangeParam, ChangeType) == 0x28, "LobbyChangeParam.ChangeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
