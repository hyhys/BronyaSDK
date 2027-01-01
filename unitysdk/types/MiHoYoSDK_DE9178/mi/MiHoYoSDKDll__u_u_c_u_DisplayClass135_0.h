#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC4D1C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS135_0_CONSOLE_GET_FRIEND_LIST_B_0_OFFSET UNITYSDK_OFFSET(0x1DC4F2A0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct MiHoYoSDKDll__u_u_c_u_DisplayClass135_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC4D1C0u;
    static constexpr ::std::uintptr_t kRva__console_get_friend_list_b_u_0 = 0x1DC4F2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll__u_u_c_u_DisplayClass135_0_TypeDefinitionIndex = 9069u;
#pragma pack(push, 1)
class MiHoYoSDKDll__u_u_c_u_DisplayClass135_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC4D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__console_get_friend_list_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__console_get_friend_list_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC4F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<console_get_friend_list>b__0"; using Fn = Fn__console_get_friend_list_b_u_0; };
    ::System::Void _console_get_friend_list_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS135_0_CONSOLE_GET_FRIEND_LIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS135_0_CONSOLE_GET_FRIEND_LIST_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll__u_u_c_u_DisplayClass135_0) == 0x18, "MiHoYoSDKDll__u_u_c_u_DisplayClass135_0 size mismatch");
static_assert(offsetof(MiHoYoSDKDll__u_u_c_u_DisplayClass135_0, callback) == 0x10, "MiHoYoSDKDll__u_u_c_u_DisplayClass135_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
