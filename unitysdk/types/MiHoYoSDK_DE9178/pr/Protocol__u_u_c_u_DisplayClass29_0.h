#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOCOL_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7CD30)
#define MIHOYO_SDK_PROTOCOL_U_U_C_U_DISPLAYCLASS29_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF7E300)

namespace MiHoYo::SDK {
namespace offsets {
struct Protocol__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8306u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strTitle = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7CD30u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DF7E300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Protocol__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 8306u;
#pragma pack(push, 1)
class Protocol__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::System::String* strTitle; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protocol*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF7E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Protocol* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_U_U_C_U_DISPLAYCLASS29_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protocol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_U_U_C_U_DISPLAYCLASS29_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Protocol__u_u_c_u_DisplayClass29_0) == 0x18, "Protocol__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(Protocol__u_u_c_u_DisplayClass29_0, strTitle) == 0x10, "Protocol__u_u_c_u_DisplayClass29_0.strTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
