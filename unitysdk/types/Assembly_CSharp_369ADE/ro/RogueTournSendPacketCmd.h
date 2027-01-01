#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNSENDPACKETCMD_CTOR_OFFSET UNITYSDK_OFFSET(0xF4667C0)
#define RPG_CLIENT_ROGUETOURNSENDPACKETCMD_SENDREVIVEROGUEAVATARCSREQ_OFFSET UNITYSDK_OFFSET(0xF466700)

namespace RPG::Client {
namespace offsets {
struct RogueTournSendPacketCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4667C0u;
    static constexpr ::std::uintptr_t kRva_SendReviveRogueAvatarCsReq = 0xF466700u;
    static constexpr int kSlot_SendReviveRogueAvatarCsReq = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournSendPacketCmd_TypeDefinitionIndex = 70956u;
#pragma pack(push, 1)
class RogueTournSendPacketCmd : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4667C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSENDPACKETCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSENDPACKETCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendReviveRogueAvatarCsReq = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SendReviveRogueAvatarCsReq { static constexpr ::std::uintptr_t rva = 0xF466700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SendReviveRogueAvatarCsReq"; using Fn = Fn_SendReviveRogueAvatarCsReq; };
    ::System::Void SendReviveRogueAvatarCsReq(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSENDPACKETCMD_SENDREVIVEROGUEAVATARCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSENDPACKETCMD_SENDREVIVEROGUEAVATARCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SendReviveRogueAvatarCsReq(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournSendPacketCmd) == 0x10, "RogueTournSendPacketCmd size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
