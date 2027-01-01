#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB93EFB0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS4_0_REQUESTHOSTADDR_B_0_OFFSET UNITYSDK_OFFSET(0xB9423C0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47962u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strHost = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB93EFB0u;
    static constexpr ::std::uintptr_t kRva_m_RequestHostAddr_b_u_0 = 0xB9423C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 47962u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::String* strHost; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB93EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestHostAddr_b_u_0 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*);
    struct Hook_m_RequestHostAddr_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9423C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestHostAddr>b__0"; using Fn = Fn_m_RequestHostAddr_b_u_0; };
    ::System::Void m_RequestHostAddr_b_u_0(::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS4_0_REQUESTHOSTADDR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS4_0_REQUESTHOSTADDR_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0) == 0x20, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0, strHost) == 0x10, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0.strHost offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0, callback) == 0x18, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
