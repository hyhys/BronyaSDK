#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_CTOR_OFFSET UNITYSDK_OFFSET(0xF502590)
#define RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDPICKROGUEAVATARCSREQ_OFFSET UNITYSDK_OFFSET(0xF501EF0)
#define RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDREVIVEROGUEAVATARCSREQ_OFFSET UNITYSDK_OFFSET(0xF502090)
#define RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDGETROGUEBUFFENHANCEINFOSCREQ_OFFSET UNITYSDK_OFFSET(0xF502440)
#define RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDENHANCEROGUEBUFFCSREQ_OFFSET UNITYSDK_OFFSET(0xF5024E0)

namespace RPG::Client {
namespace offsets {
struct SimulatedRogueSendPacketCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF502590u;
    static constexpr ::std::uintptr_t kRva_SendPickRogueAvatarCsReq = 0xF501EF0u;
    static constexpr int kSlot_SendPickRogueAvatarCsReq = 5;
    static constexpr ::std::uintptr_t kRva_SendReviveRogueAvatarCsReq = 0xF502090u;
    static constexpr int kSlot_SendReviveRogueAvatarCsReq = 4;
    static constexpr ::std::uintptr_t kRva_SendGetRogueBuffEnhanceInfoScReq = 0xF502440u;
    static constexpr int kSlot_SendGetRogueBuffEnhanceInfoScReq = 6;
    static constexpr ::std::uintptr_t kRva_SendEnhanceRogueBuffCsReq = 0xF5024E0u;
    static constexpr int kSlot_SendEnhanceRogueBuffCsReq = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimulatedRogueSendPacketCmd_TypeDefinitionIndex = 70464u;
#pragma pack(push, 1)
class SimulatedRogueSendPacketCmd : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SimulatedRogueSendPacketCmd__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF502590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendPickRogueAvatarCsReq = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendPickRogueAvatarCsReq { static constexpr ::std::uintptr_t rva = 0xF501EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SendPickRogueAvatarCsReq"; using Fn = Fn_SendPickRogueAvatarCsReq; };
    ::System::Void SendPickRogueAvatarCsReq(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDPICKROGUEAVATARCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDPICKROGUEAVATARCSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendPickRogueAvatarCsReq(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_SendReviveRogueAvatarCsReq = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SendReviveRogueAvatarCsReq { static constexpr ::std::uintptr_t rva = 0xF502090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SendReviveRogueAvatarCsReq"; using Fn = Fn_SendReviveRogueAvatarCsReq; };
    ::System::Void SendReviveRogueAvatarCsReq(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDREVIVEROGUEAVATARCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDREVIVEROGUEAVATARCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SendReviveRogueAvatarCsReq(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SendGetRogueBuffEnhanceInfoScReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetRogueBuffEnhanceInfoScReq { static constexpr ::std::uintptr_t rva = 0xF502440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendGetRogueBuffEnhanceInfoScReq"; using Fn = Fn_SendGetRogueBuffEnhanceInfoScReq; };
    ::System::Void SendGetRogueBuffEnhanceInfoScReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDGETROGUEBUFFENHANCEINFOSCREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDGETROGUEBUFFENHANCEINFOSCREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SendGetRogueBuffEnhanceInfoScReq() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SendEnhanceRogueBuffCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendEnhanceRogueBuffCsReq { static constexpr ::std::uintptr_t rva = 0xF5024E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SendEnhanceRogueBuffCsReq"; using Fn = Fn_SendEnhanceRogueBuffCsReq; };
    ::System::Void SendEnhanceRogueBuffCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDENHANCEROGUEBUFFCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEDROGUESENDPACKETCMD_SENDENHANCEROGUEBUFFCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SendEnhanceRogueBuffCsReq(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimulatedRogueSendPacketCmd) == 0x10, "SimulatedRogueSendPacketCmd size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
