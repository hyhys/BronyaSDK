#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCCBBA0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DCDCE90)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_1_OFFSET UNITYSDK_OFFSET(0x1DCDD8E0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_4_OFFSET UNITYSDK_OFFSET(0x1DCDE7F0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_5_OFFSET UNITYSDK_OFFSET(0x1DCDE860)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_6_OFFSET UNITYSDK_OFFSET(0x1DCDEE50)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_10_OFFSET UNITYSDK_OFFSET(0x1DCDFD70)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_11_OFFSET UNITYSDK_OFFSET(0x1DCE0490)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_15_OFFSET UNITYSDK_OFFSET(0x1DCE2270)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_16_OFFSET UNITYSDK_OFFSET(0x1DCE2530)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_17_OFFSET UNITYSDK_OFFSET(0x1DCE2560)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9536u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_16 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_6 = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_11 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_9_u_17 = 0x40u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCCBBA0u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_0 = 0x1DCDCE90u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_1 = 0x1DCDD8E0u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_4 = 0x1DCDE7F0u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_5 = 0x1DCDE860u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_6 = 0x1DCDEE50u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_10 = 0x1DCDFD70u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_11 = 0x1DCE0490u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_15 = 0x1DCE2270u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_16 = 0x1DCE2530u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_17 = 0x1DCE2560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 9536u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_16; // 0x10
    ::Il2CppObject* u_u_9_u_6; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::System::Action* u_u_9_u_4; // 0x28
    ::Il2CppObject* u_u_9_u_11; // 0x30
    ::MiHoYo::SDK::Win::ComboManager* u_u_4_u_this; // 0x38
    ::Il2CppObject* u_u_9_u_17; // 0x40
    ::Il2CppObject* u_u_9_u_1; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCCBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCDCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__0"; using Fn = Fn_m_Login_b_u_0; };
    ::System::Void m_Login_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCDD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__1"; using Fn = Fn_m_Login_b_u_1; };
    ::System::Void m_Login_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DCDE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__4"; using Fn = Fn_m_Login_b_u_4; };
    ::System::Void m_Login_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DCDE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__5"; using Fn = Fn_m_Login_b_u_5; };
    ::System::Void m_Login_b_u_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_6 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DCDEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__6"; using Fn = Fn_m_Login_b_u_6; };
    ::System::Void m_Login_b_u_6(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_10 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_10 { static constexpr ::std::uintptr_t rva = 0x1DCDFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__10"; using Fn = Fn_m_Login_b_u_10; };
    ::System::Void m_Login_b_u_10(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_10_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_11 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_11 { static constexpr ::std::uintptr_t rva = 0x1DCE0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__11"; using Fn = Fn_m_Login_b_u_11; };
    ::System::Void m_Login_b_u_11(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_11_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_15 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_15 { static constexpr ::std::uintptr_t rva = 0x1DCE2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__15"; using Fn = Fn_m_Login_b_u_15; };
    ::System::Void m_Login_b_u_15(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_15_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_15_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_16 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_16 { static constexpr ::std::uintptr_t rva = 0x1DCE2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__16"; using Fn = Fn_m_Login_b_u_16; };
    ::System::Void m_Login_b_u_16(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_16_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_17 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_17 { static constexpr ::std::uintptr_t rva = 0x1DCE2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__17"; using Fn = Fn_m_Login_b_u_17; };
    ::System::Void m_Login_b_u_17(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_17_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS21_0_LOGIN_B_17_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass21_0) == 0x50, "ComboManager__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_9_u_16) == 0x10, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_9_u_16 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_9_u_6) == 0x18, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_9_u_6 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, callback) == 0x20, "ComboManager__u_u_c_u_DisplayClass21_0.callback offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_9_u_4) == 0x28, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_9_u_11) == 0x30, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_9_u_11 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x38, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_9_u_17) == 0x40, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_9_u_17 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass21_0, u_u_9_u_1) == 0x48, "ComboManager__u_u_c_u_DisplayClass21_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
