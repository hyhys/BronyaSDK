#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB93F220)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_0_OFFSET UNITYSDK_OFFSET(0xB942470)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_1_OFFSET UNITYSDK_OFFSET(0xB942490)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_2_OFFSET UNITYSDK_OFFSET(0xB942D60)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47963u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_strUrl = 0x18u;
    static constexpr ::std::size_t kField_lstRefreshHosts = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_dicExpiredCache = 0x30u;
    static constexpr ::std::size_t kField_externalCallback = 0x38u;
    static constexpr ::std::size_t kField_lstHosts = 0x40u;
    static constexpr ::std::size_t kField_dicInCache = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB93F220u;
    static constexpr ::std::uintptr_t kRva_m_RequestHostAddr_b_u_0 = 0xB942470u;
    static constexpr ::std::uintptr_t kRva_m_RequestHostAddr_b_u_1 = 0xB942490u;
    static constexpr ::std::uintptr_t kRva_m_RequestHostAddr_b_u_2 = 0xB942D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 47963u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* strUrl; // 0x18
    ::Il2CppList<::System::String*>* lstRefreshHosts; // 0x20
    ::MiHoYo::SDK::HoYoSDKHttpDnsService* u_u_4_u_this; // 0x28
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* dicExpiredCache; // 0x30
    ::Il2CppObject* externalCallback; // 0x38
    ::Il2CppList<::System::String*>* lstHosts; // 0x40
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* dicInCache; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB93F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestHostAddr_b_u_0 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*);
    struct Hook_m_RequestHostAddr_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB942470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestHostAddr>b__0"; using Fn = Fn_m_RequestHostAddr_b_u_0; };
    ::System::Void m_RequestHostAddr_b_u_0(::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestHostAddr_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestHostAddr_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB942490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestHostAddr>b__1"; using Fn = Fn_m_RequestHostAddr_b_u_1; };
    ::System::Void m_RequestHostAddr_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestHostAddr_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestHostAddr_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB942D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestHostAddr>b__2"; using Fn = Fn_m_RequestHostAddr_b_u_2; };
    ::System::Void m_RequestHostAddr_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_0_REQUESTHOSTADDR_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0) == 0x50, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, callback) == 0x10, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.callback offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, strUrl) == 0x18, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.strUrl offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, lstRefreshHosts) == 0x20, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.lstRefreshHosts offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x28, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, dicExpiredCache) == 0x30, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.dicExpiredCache offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, externalCallback) == 0x38, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.externalCallback offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, lstHosts) == 0x40, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.lstHosts offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0, dicInCache) == 0x48, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0.dicInCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
