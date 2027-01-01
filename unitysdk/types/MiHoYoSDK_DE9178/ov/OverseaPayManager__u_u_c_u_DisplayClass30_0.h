#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD62FF0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_PAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DD6E400)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_tips = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD62FF0u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_0 = 0x1DD6E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 9459u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::OverseaPayManager* u_u_4_u_this; // 0x10
    ::System::String* tips; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD62FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD6E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__0"; using Fn = Fn_m_Pay_b_u_0; };
    ::System::Void m_Pay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_PAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_PAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass30_0) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass30_0, tips) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass30_0.tips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
