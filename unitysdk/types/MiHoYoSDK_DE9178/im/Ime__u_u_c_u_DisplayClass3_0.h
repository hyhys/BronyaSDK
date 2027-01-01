#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOUDGAME_MAILBOX_IME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5220)
#define CLOUDGAME_MAILBOX_IME_U_U_C_U_DISPLAYCLASS3_0_CONNECT_B_1_OFFSET UNITYSDK_OFFSET(0x1DBC5230)

namespace CloudGame::MailBox {
namespace offsets {
struct Ime__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7565u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC5220u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_1 = 0x1DBC5230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ime__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 7565u;
#pragma pack(push, 1)
class Ime__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::String* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Connect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DBC5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__1"; using Fn = Fn_m_Connect_b_u_1; };
    ::System::Void m_Connect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_U_U_C_U_DISPLAYCLASS3_0_CONNECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_U_U_C_U_DISPLAYCLASS3_0_CONNECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ime__u_u_c_u_DisplayClass3_0) == 0x18, "Ime__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(Ime__u_u_c_u_DisplayClass3_0, message) == 0x10, "Ime__u_u_c_u_DisplayClass3_0.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CloudGame::MailBox
