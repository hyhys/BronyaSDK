#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9C290)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTBINDEMAILBYCODE_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA58C0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9506u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_mail = 0x20u;
    static constexpr ::std::size_t kField_code = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9C290u;
    static constexpr ::std::uintptr_t kRva_m_RequestBindEmailByCode_b_u_0 = 0x1DCA58C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 9506u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* account; // 0x10
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x18
    ::System::String* mail; // 0x20
    ::System::String* code; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestBindEmailByCode_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestBindEmailByCode_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestBindEmailByCode>b__0"; using Fn = Fn_m_RequestBindEmailByCode_b_u_0; };
    ::System::Void m_RequestBindEmailByCode_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTBINDEMAILBYCODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTBINDEMAILBYCODE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass24_0) == 0x30, "BindManager__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass24_0, account) == 0x10, "BindManager__u_u_c_u_DisplayClass24_0.account offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "BindManager__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass24_0, mail) == 0x20, "BindManager__u_u_c_u_DisplayClass24_0.mail offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass24_0, code) == 0x28, "BindManager__u_u_c_u_DisplayClass24_0.code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
