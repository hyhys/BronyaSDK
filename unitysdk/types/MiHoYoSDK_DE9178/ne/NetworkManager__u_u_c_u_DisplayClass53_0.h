#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE72FA0)
#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_GETREQUESTEX_G_ONGETRESPONSE_0_OFFSET UNITYSDK_OFFSET(0x1DE751E0)
#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_GETREQUESTEX_G_ONGETTIMEOUT_1_OFFSET UNITYSDK_OFFSET(0x1DE75230)

namespace MiHoYo::SDK {
namespace offsets {
struct NetworkManager__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8227u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE72FA0u;
    static constexpr ::std::uintptr_t kRva_m_GetRequestEx_g_u_onGetResponse_0 = 0x1DE751E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRequestEx_g_u_onGetTimeOut_1 = 0x1DE75230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 8227u;
#pragma pack(push, 1)
class NetworkManager__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::NetworkManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE72FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRequestEx_g_u_onGetResponse_0 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetRequestEx_g_u_onGetResponse_0 { static constexpr ::std::uintptr_t rva = 0x1DE751E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRequestEx>g__onGetResponse|0"; using Fn = Fn_m_GetRequestEx_g_u_onGetResponse_0; };
    ::System::Void m_GetRequestEx_g_u_onGetResponse_0(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_GETREQUESTEX_G_ONGETRESPONSE_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_GETREQUESTEX_G_ONGETRESPONSE_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRequestEx_g_u_onGetTimeOut_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRequestEx_g_u_onGetTimeOut_1 { static constexpr ::std::uintptr_t rva = 0x1DE75230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRequestEx>g__onGetTimeOut|1"; using Fn = Fn_m_GetRequestEx_g_u_onGetTimeOut_1; };
    ::System::Void m_GetRequestEx_g_u_onGetTimeOut_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_GETREQUESTEX_G_ONGETTIMEOUT_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS53_0_GETREQUESTEX_G_ONGETTIMEOUT_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c_u_DisplayClass53_0) == 0x20, "NetworkManager__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass53_0, u_u_4_u_this) == 0x10, "NetworkManager__u_u_c_u_DisplayClass53_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass53_0, callback) == 0x18, "NetworkManager__u_u_c_u_DisplayClass53_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
