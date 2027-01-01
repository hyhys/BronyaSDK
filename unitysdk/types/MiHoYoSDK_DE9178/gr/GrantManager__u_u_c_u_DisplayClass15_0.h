#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/gr/GrantType.h"

#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCED2D0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_U_DISPLAYCLASS15_0_NEWDEVICEGRANTMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0x1DCF08D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GrantManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9483u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ticket = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_url = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCED2D0u;
    static constexpr ::std::uintptr_t kRva_m_NewDeviceGrantMessage_b_u_0 = 0x1DCF08D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrantManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 9483u;
#pragma pack(push, 1)
class GrantManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::System::String* ticket; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::String* url; // 0x20
    ::MiHoYo::SDK::GrantType type; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCED2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NewDeviceGrantMessage_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_NewDeviceGrantMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCF08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<NewDeviceGrantMessage>b__0"; using Fn = Fn_m_NewDeviceGrantMessage_b_u_0; };
    ::System::Void m_NewDeviceGrantMessage_b_u_0(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_U_DISPLAYCLASS15_0_NEWDEVICEGRANTMESSAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_U_DISPLAYCLASS15_0_NEWDEVICEGRANTMESSAGE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrantManager__u_u_c_u_DisplayClass15_0) == 0x30, "GrantManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(GrantManager__u_u_c_u_DisplayClass15_0, ticket) == 0x10, "GrantManager__u_u_c_u_DisplayClass15_0.ticket offset mismatch");
static_assert(offsetof(GrantManager__u_u_c_u_DisplayClass15_0, callback) == 0x18, "GrantManager__u_u_c_u_DisplayClass15_0.callback offset mismatch");
static_assert(offsetof(GrantManager__u_u_c_u_DisplayClass15_0, url) == 0x20, "GrantManager__u_u_c_u_DisplayClass15_0.url offset mismatch");
static_assert(offsetof(GrantManager__u_u_c_u_DisplayClass15_0, type) == 0x28, "GrantManager__u_u_c_u_DisplayClass15_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
