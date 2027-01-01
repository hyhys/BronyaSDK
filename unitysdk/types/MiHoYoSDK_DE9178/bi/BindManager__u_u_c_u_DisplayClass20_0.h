#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9BA20)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS20_0_REQUESTMAILCODE_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA4650)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionType = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9BA20u;
    static constexpr ::std::uintptr_t kRva_m_RequestMailCode_b_u_0 = 0x1DCA4650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 9502u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::String* actionType; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestMailCode_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestMailCode_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestMailCode>b__0"; using Fn = Fn_m_RequestMailCode_b_u_0; };
    ::System::Void m_RequestMailCode_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS20_0_REQUESTMAILCODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS20_0_REQUESTMAILCODE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass20_0) == 0x28, "BindManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass20_0, actionType) == 0x10, "BindManager__u_u_c_u_DisplayClass20_0.actionType offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass20_0, callback) == 0x18, "BindManager__u_u_c_u_DisplayClass20_0.callback offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x20, "BindManager__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
