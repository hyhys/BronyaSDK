#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE6A7C0)
#define MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS17_0_PERFORMHTTPREQUEST_B_0_OFFSET UNITYSDK_OFFSET(0x1DE6B3B0)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completeCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE6A7C0u;
    static constexpr ::std::uintptr_t kRva_m_PerformHttpRequest_b_u_0 = 0x1DE6B3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 8247u;
#pragma pack(push, 1)
class NetUtil__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* completeCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE6A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformHttpRequest_b_u_0 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PerformHttpRequest_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE6B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformHttpRequest>b__0"; using Fn = Fn_m_PerformHttpRequest_b_u_0; };
    ::System::Void m_PerformHttpRequest_b_u_0(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS17_0_PERFORMHTTPREQUEST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS17_0_PERFORMHTTPREQUEST_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil__u_u_c_u_DisplayClass17_0) == 0x18, "NetUtil__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(NetUtil__u_u_c_u_DisplayClass17_0, completeCallback) == 0x10, "NetUtil__u_u_c_u_DisplayClass17_0.completeCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
