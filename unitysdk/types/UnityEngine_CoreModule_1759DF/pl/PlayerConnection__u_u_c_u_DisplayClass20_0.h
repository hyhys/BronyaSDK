#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x215B1850)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS20_0_BLOCKUNTILRECVMSG_B_0_OFFSET UNITYSDK_OFFSET(0x215B2650)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct PlayerConnection__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4681u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_msgReceived = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B1850u;
    static constexpr ::std::uintptr_t kRva_m_BlockUntilRecvMsg_b_u_0 = 0x215B2650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerConnection__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 4681u;
#pragma pack(push, 1)
class PlayerConnection__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::Boolean msgReceived; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BlockUntilRecvMsg_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Networking::PlayerConnection::MessageEventArgs*, const ::MethodInfo*);
    struct Hook_m_BlockUntilRecvMsg_b_u_0 { static constexpr ::std::uintptr_t rva = 0x215B2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BlockUntilRecvMsg>b__0"; using Fn = Fn_m_BlockUntilRecvMsg_b_u_0; };
    ::System::Void m_BlockUntilRecvMsg_b_u_0(::UnityEngine::Networking::PlayerConnection::MessageEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS20_0_BLOCKUNTILRECVMSG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Networking::PlayerConnection::MessageEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS20_0_BLOCKUNTILRECVMSG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerConnection__u_u_c_u_DisplayClass20_0) == 0x18, "PlayerConnection__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(PlayerConnection__u_u_c_u_DisplayClass20_0, msgReceived) == 0x10, "PlayerConnection__u_u_c_u_DisplayClass20_0.msgReceived offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
