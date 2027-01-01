#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_5_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCE2250)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_5_LOGIN_B_12_OFFSET UNITYSDK_OFFSET(0x1DCE2830)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass21_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callbackModel = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals5 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCE2250u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_12 = 0x1DCE2830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass21_5_TypeDefinitionIndex = 9541u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass21_5 : public ::Il2CppObject {
public:
    ::Il2CppObject* callbackModel; // 0x10
    ::MiHoYo::SDK::Win::ComboManager__u_u_c_u_DisplayClass21_0* CS_u_8_u_locals5; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCE2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_5_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_12 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_Login_b_u_12 { static constexpr ::std::uintptr_t rva = 0x1DCE2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__12"; using Fn = Fn_m_Login_b_u_12; };
    ::System::Void m_Login_b_u_12(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_5_LOGIN_B_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_5_LOGIN_B_12_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass21_5) == 0x20, "ComboManager__u_u_c_u_DisplayClass21_5 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_5, callbackModel) == 0x10, "ComboManager__u_u_c_u_DisplayClass21_5.callbackModel offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_5, CS_u_8_u_locals5) == 0x18, "ComboManager__u_u_c_u_DisplayClass21_5.CS_u_8_u_locals5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
