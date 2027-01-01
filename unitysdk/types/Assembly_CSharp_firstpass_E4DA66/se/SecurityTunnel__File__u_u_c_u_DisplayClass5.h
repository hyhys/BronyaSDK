#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_FILE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E8080)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_U_U_C_U_DISPLAYCLASS5_0_GET_DOWNLOADCOMPLETED_B_0_OFFSET UNITYSDK_OFFSET(0xB9E8670)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__File__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E8080u;
    static constexpr ::std::uintptr_t kRva__get_DownloadCompleted_b_u_0 = 0xB9E8670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__File__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 48240u;
#pragma pack(push, 1)
class SecurityTunnel__File__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt64 offset; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_DownloadCompleted_b_u_0 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File__Range*, const ::MethodInfo*);
    struct Hook__get_DownloadCompleted_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9E8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_DownloadCompleted>b__0"; using Fn = Fn__get_DownloadCompleted_b_u_0; };
    ::System::Boolean _get_DownloadCompleted_b_u_0(::MiHoYo::SDK::SecurityTunnel__File__Range* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_U_U_C_U_DISPLAYCLASS5_0_GET_DOWNLOADCOMPLETED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File__Range*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_U_U_C_U_DISPLAYCLASS5_0_GET_DOWNLOADCOMPLETED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__File__u_u_c_u_DisplayClass5_0) == 0x18, "SecurityTunnel__File__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(SecurityTunnel__File__u_u_c_u_DisplayClass5_0, offset) == 0x10, "SecurityTunnel__File__u_u_c_u_DisplayClass5_0.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
