#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x215B0E00)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS13_0_UNREGISTER_B_0_OFFSET UNITYSDK_OFFSET(0x215B25A0)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct PlayerConnection__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B0E00u;
    static constexpr ::std::uintptr_t kRva_m_Unregister_b_u_0 = 0x215B25A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerConnection__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 4680u;
#pragma pack(push, 1)
class PlayerConnection__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::Guid messageId; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Unregister_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers*, const ::MethodInfo*);
    struct Hook_m_Unregister_b_u_0 { static constexpr ::std::uintptr_t rva = 0x215B25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Unregister>b__0"; using Fn = Fn_m_Unregister_b_u_0; };
    ::System::Boolean m_Unregister_b_u_0(::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS13_0_UNREGISTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_U_U_C_U_DISPLAYCLASS13_0_UNREGISTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerConnection__u_u_c_u_DisplayClass13_0) == 0x20, "PlayerConnection__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(PlayerConnection__u_u_c_u_DisplayClass13_0, messageId) == 0x10, "PlayerConnection__u_u_c_u_DisplayClass13_0.messageId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
