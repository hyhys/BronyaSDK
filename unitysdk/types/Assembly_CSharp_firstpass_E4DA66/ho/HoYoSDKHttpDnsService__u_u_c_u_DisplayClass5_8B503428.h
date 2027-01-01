#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB940010)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_1_REQUESTHOSTADDR_B_3_OFFSET UNITYSDK_OFFSET(0xB942E80)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47964u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_internalCallback = 0x18u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB940010u;
    static constexpr ::std::uintptr_t kRva_m_RequestHostAddr_b_u_3 = 0xB942E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1_TypeDefinitionIndex = 47964u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0* CS_u_8_u_locals1; // 0x10
    ::Il2CppObject* internalCallback; // 0x18
    ::System::Action* timeoutCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB940010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestHostAddr_b_u_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RequestHostAddr_b_u_3 { static constexpr ::std::uintptr_t rva = 0xB942E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestHostAddr>b__3"; using Fn = Fn_m_RequestHostAddr_b_u_3; };
    ::System::Void m_RequestHostAddr_b_u_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_1_REQUESTHOSTADDR_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_1_REQUESTHOSTADDR_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1) == 0x28, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1 size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1, CS_u_8_u_locals1) == 0x10, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1, internalCallback) == 0x18, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1.internalCallback offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1, timeoutCallback) == 0x20, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1.timeoutCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
