#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCE2260)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_LOGIN_B_13_OFFSET UNITYSDK_OFFSET(0x1DCE2880)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_LOGIN_B_14_OFFSET UNITYSDK_OFFSET(0x1DCE2900)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass21_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extInfo = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals6 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCE2260u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_13 = 0x1DCE2880u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_14 = 0x1DCE2900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass21_6_TypeDefinitionIndex = 9542u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass21_6 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONNode* extInfo; // 0x10
    ::MiHoYo::SDK::Win::ComboManager__u_u_c_u_DisplayClass21_5* CS_u_8_u_locals6; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCE2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_13 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_13 { static constexpr ::std::uintptr_t rva = 0x1DCE2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__13"; using Fn = Fn_m_Login_b_u_13; };
    ::System::Void m_Login_b_u_13(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_LOGIN_B_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_LOGIN_B_13_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_14 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_14 { static constexpr ::std::uintptr_t rva = 0x1DCE2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__14"; using Fn = Fn_m_Login_b_u_14; };
    ::System::Void m_Login_b_u_14(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_LOGIN_B_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_6_LOGIN_B_14_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass21_6) == 0x20, "ComboManager__u_u_c_u_DisplayClass21_6 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_6, extInfo) == 0x10, "ComboManager__u_u_c_u_DisplayClass21_6.extInfo offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_6, CS_u_8_u_locals6) == 0x18, "ComboManager__u_u_c_u_DisplayClass21_6.CS_u_8_u_locals6 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
