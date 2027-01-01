#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCCB3E0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_ONHANDHELDCHANNELLOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DCDBE30)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_ONHANDHELDCHANNELLOGIN_B_1_OFFSET UNITYSDK_OFFSET(0x1DCDCD30)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9535u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callbackModel = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCCB3E0u;
    static constexpr ::std::uintptr_t kRva_m_OnHandheldChannelLogin_b_u_0 = 0x1DCDBE30u;
    static constexpr ::std::uintptr_t kRva_m_OnHandheldChannelLogin_b_u_1 = 0x1DCDCD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 9535u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::ComboManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* callbackModel; // 0x18
    ::MiHoYo::SDK::Alert__OnAlertDelegate* u_u_9_u_1; // 0x20
    ::Il2CppObject* callback; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCCB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHandheldChannelLogin_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_OnHandheldChannelLogin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCDBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHandheldChannelLogin>b__0"; using Fn = Fn_m_OnHandheldChannelLogin_b_u_0; };
    ::System::Void m_OnHandheldChannelLogin_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_ONHANDHELDCHANNELLOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_ONHANDHELDCHANNELLOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHandheldChannelLogin_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnHandheldChannelLogin_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCDCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHandheldChannelLogin>b__1"; using Fn = Fn_m_OnHandheldChannelLogin_b_u_1; };
    ::System::Void m_OnHandheldChannelLogin_b_u_1(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_ONHANDHELDCHANNELLOGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS19_0_ONHANDHELDCHANNELLOGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass19_0) == 0x30, "ComboManager__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x10, "ComboManager__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass19_0, callbackModel) == 0x18, "ComboManager__u_u_c_u_DisplayClass19_0.callbackModel offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass19_0, u_u_9_u_1) == 0x20, "ComboManager__u_u_c_u_DisplayClass19_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass19_0, callback) == 0x28, "ComboManager__u_u_c_u_DisplayClass19_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
