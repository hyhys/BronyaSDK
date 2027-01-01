#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDCDBC0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_GETGOODSPLATFORMPRODUCTS_B_0_OFFSET UNITYSDK_OFFSET(0x1DDCEC40)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_GETGOODSPLATFORMPRODUCTS_B_1_OFFSET UNITYSDK_OFFSET(0x1DDCEDC0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerPS__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9224u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_idList = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDCDBC0u;
    static constexpr ::std::uintptr_t kRva_m_GetGoodsPlatformProducts_b_u_0 = 0x1DDCEC40u;
    static constexpr ::std::uintptr_t kRva_m_GetGoodsPlatformProducts_b_u_1 = 0x1DDCEDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerPS__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 9224u;
#pragma pack(push, 1)
class PayManagerPS__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PSDelegate__ProductsCallback* u_u_9_u_1; // 0x10
    ::Il2CppArray<::System::String*>* idList; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::MiHoYo::SDK::Console::OS::PayManagerPS* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDCDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGoodsPlatformProducts_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetGoodsPlatformProducts_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDCEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGoodsPlatformProducts>b__0"; using Fn = Fn_m_GetGoodsPlatformProducts_b_u_0; };
    ::System::Void m_GetGoodsPlatformProducts_b_u_0(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_GETGOODSPLATFORMPRODUCTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_GETGOODSPLATFORMPRODUCTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetGoodsPlatformProducts_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*);
    struct Hook_m_GetGoodsPlatformProducts_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDCEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGoodsPlatformProducts>b__1"; using Fn = Fn_m_GetGoodsPlatformProducts_b_u_1; };
    ::System::Void m_GetGoodsPlatformProducts_b_u_1(::System::Int32 a1, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_GETGOODSPLATFORMPRODUCTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS19_0_GETGOODSPLATFORMPRODUCTS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerPS__u_u_c_u_DisplayClass19_0) == 0x30, "PayManagerPS__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass19_0, u_u_9_u_1) == 0x10, "PayManagerPS__u_u_c_u_DisplayClass19_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass19_0, idList) == 0x18, "PayManagerPS__u_u_c_u_DisplayClass19_0.idList offset mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass19_0, callback) == 0x20, "PayManagerPS__u_u_c_u_DisplayClass19_0.callback offset mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x28, "PayManagerPS__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
