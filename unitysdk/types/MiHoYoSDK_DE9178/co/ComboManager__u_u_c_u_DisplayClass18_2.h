#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS18_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCDBBA0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS18_2_ONMDKORAUTHTICKETLOGIN_B_5_OFFSET UNITYSDK_OFFSET(0x1DCDBDA0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass18_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9533u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnMDKLogin = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCDBBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnMDKOrAuthTicketLogin_b_u_5 = 0x1DCDBDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass18_2_TypeDefinitionIndex = 9533u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass18_2 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnMDKLogin; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCDBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS18_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS18_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMDKOrAuthTicketLogin_b_u_5 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_OnMDKOrAuthTicketLogin_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DCDBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnMDKOrAuthTicketLogin>b__5"; using Fn = Fn_m_OnMDKOrAuthTicketLogin_b_u_5; };
    ::System::Void m_OnMDKOrAuthTicketLogin_b_u_5(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS18_2_ONMDKORAUTHTICKETLOGIN_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS18_2_ONMDKORAUTHTICKETLOGIN_B_5_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass18_2) == 0x18, "ComboManager__u_u_c_u_DisplayClass18_2 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass18_2, OnMDKLogin) == 0x10, "ComboManager__u_u_c_u_DisplayClass18_2.OnMDKLogin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
