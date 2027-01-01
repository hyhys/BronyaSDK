#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x215B0A40)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS12_0_REGISTER_B_0_OFFSET UNITYSDK_OFFSET(0x215B24C0)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct PlayerConnection__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B0A40u;
    static constexpr ::std::uintptr_t kRva_m_Register_b_u_0 = 0x215B24C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerConnection__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 4679u;
#pragma pack(push, 1)
class PlayerConnection__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::Guid messageId; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Register_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers*, const ::MethodInfo*);
    struct Hook_m_Register_b_u_0 { static constexpr ::std::uintptr_t rva = 0x215B24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Register>b__0"; using Fn = Fn_m_Register_b_u_0; };
    ::System::Boolean m_Register_b_u_0(::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS12_0_REGISTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS12_0_REGISTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerConnection__u_u_c_u_DisplayClass12_0) == 0x20, "PlayerConnection__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(PlayerConnection__u_u_c_u_DisplayClass12_0, messageId) == 0x10, "PlayerConnection__u_u_c_u_DisplayClass12_0.messageId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
