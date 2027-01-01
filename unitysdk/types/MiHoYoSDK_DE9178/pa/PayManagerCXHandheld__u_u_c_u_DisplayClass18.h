#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED2520)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_REQUESTDETECTPAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DED4B50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_REQUESTDETECTPAY_B_2_OFFSET UNITYSDK_OFFSET(0x1DED4D80)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerCXHandheld__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8877u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_collectionsId = 0x18u;
    static constexpr ::std::size_t kField_device = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x30u;
    static constexpr ::std::size_t kField_aid = 0x38u;
    static constexpr ::std::size_t kField_game = 0x40u;
    static constexpr ::std::size_t kField_gameToken = 0x48u;
    static constexpr ::std::size_t kField_region = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED2520u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_0 = 0x1DED4B50u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_2 = 0x1DED4D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCXHandheld__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 8877u;
#pragma pack(push, 1)
class PayManagerCXHandheld__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::System::String* uid; // 0x10
    ::System::String* collectionsId; // 0x18
    ::System::String* device; // 0x20
    ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld* u_u_4_u_this; // 0x28
    ::Il2CppObject* u_u_9_u_2; // 0x30
    ::System::String* aid; // 0x38
    ::System::String* game; // 0x40
    ::System::String* gameToken; // 0x48
    ::System::String* region; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DED4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__0"; using Fn = Fn_m_RequestDetectPay_b_u_0; };
    ::System::Void m_RequestDetectPay_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_REQUESTDETECTPAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_REQUESTDETECTPAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DED4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__2"; using Fn = Fn_m_RequestDetectPay_b_u_2; };
    ::System::Void m_RequestDetectPay_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_REQUESTDETECTPAY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS18_0_REQUESTDETECTPAY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0) == 0x58, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, uid) == 0x10, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.uid offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, collectionsId) == 0x18, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.collectionsId offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, device) == 0x20, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.device offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x28, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, u_u_9_u_2) == 0x30, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, aid) == 0x38, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.aid offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, game) == 0x40, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.game offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, gameToken) == 0x48, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.gameToken offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass18_0, region) == 0x50, "PayManagerCXHandheld__u_u_c_u_DisplayClass18_0.region offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
