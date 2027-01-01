#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBC3B00)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC3B40)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CONNECT_B_13_0_OFFSET UNITYSDK_OFFSET(0x1DBC3B50)

namespace CloudGame::MailBox::GameControl {
namespace offsets {
struct GameControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x39F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39F98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBC3B00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC3B40u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_13_0 = 0x1DBC3B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameControl__u_u_c_TypeDefinitionIndex = 7573u;
#pragma pack(push, 1)
class GameControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameControl__u_u_c_TypeDefinitionIndex, 0x39F90u));
    }
    [[nodiscard]] static ::CloudGame::MailBox::GameControl::GameControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::GameControl::GameControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GameControl__u_u_c_TypeDefinitionIndex, 0x39F98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBC3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Connect_b_u_13_0 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1DBC3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__13_0"; using Fn = Fn_m_Connect_b_u_13_0; };
    ::System::Void m_Connect_b_u_13_0(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CONNECT_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_U_U_C_CONNECT_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameControl__u_u_c) == 0x10, "GameControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace CloudGame::MailBox::GameControl
