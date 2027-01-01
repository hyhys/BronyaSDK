#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED1DA0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_0_OFFSET UNITYSDK_OFFSET(0x1DED4590)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_1_OFFSET UNITYSDK_OFFSET(0x1DED4980)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerCXHandheld__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8876u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED1DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetUserCollectionsId_b_u_0 = 0x1DED4590u;
    static constexpr ::std::uintptr_t kRva_m_GetUserCollectionsId_b_u_1 = 0x1DED4980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCXHandheld__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 8876u;
#pragma pack(push, 1)
class PayManagerCXHandheld__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld* u_u_4_u_this; // 0x18
    ::System::Action* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUserCollectionsId_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*, const ::MethodInfo*);
    struct Hook_m_GetUserCollectionsId_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DED4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserCollectionsId>b__0"; using Fn = Fn_m_GetUserCollectionsId_b_u_0; };
    ::System::Void m_GetUserCollectionsId_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUserCollectionsId_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUserCollectionsId_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DED4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserCollectionsId>b__1"; using Fn = Fn_m_GetUserCollectionsId_b_u_1; };
    ::System::Void m_GetUserCollectionsId_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCXHandheld__u_u_c_u_DisplayClass17_0) == 0x28, "PayManagerCXHandheld__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass17_0, callback) == 0x10, "PayManagerCXHandheld__u_u_c_u_DisplayClass17_0.callback offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "PayManagerCXHandheld__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass17_0, u_u_9_u_1) == 0x20, "PayManagerCXHandheld__u_u_c_u_DisplayClass17_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
