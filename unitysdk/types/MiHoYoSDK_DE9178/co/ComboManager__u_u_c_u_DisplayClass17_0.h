#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCC6A30)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_1_OFFSET UNITYSDK_OFFSET(0x1DCD77D0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_2_OFFSET UNITYSDK_OFFSET(0x1DCD8040)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DCD91B0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_6_OFFSET UNITYSDK_OFFSET(0x1DCD9240)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_7_OFFSET UNITYSDK_OFFSET(0x1DCD9270)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_8_OFFSET UNITYSDK_OFFSET(0x1DCDA3B0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9528u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_thirdpartyType = 0x10u;
    static constexpr ::std::size_t kField_authTicket = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_traceId = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_8 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCC6A30u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_1 = 0x1DCD77D0u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_2 = 0x1DCD8040u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_0 = 0x1DCD91B0u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_6 = 0x1DCD9240u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_7 = 0x1DCD9270u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_8 = 0x1DCDA3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 9528u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::String* thirdpartyType; // 0x10
    ::System::String* authTicket; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::System::String* traceId; // 0x28
    ::Il2CppObject* u_u_9_u_8; // 0x30
    ::MiHoYo::SDK::Win::ComboManager* u_u_4_u_this; // 0x38
    ::Il2CppObject* u_u_9_u_2; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCC6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCD77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__1"; using Fn = Fn_m_Login_b_u_1; };
    ::System::Void m_Login_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCD8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__2"; using Fn = Fn_m_Login_b_u_2; };
    ::System::Void m_Login_b_u_2(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCD91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__0"; using Fn = Fn_m_Login_b_u_0; };
    ::System::Void m_Login_b_u_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Login_b_u_6 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DCD9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__6"; using Fn = Fn_m_Login_b_u_6; };
    ::System::Void m_Login_b_u_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DCD9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__7"; using Fn = Fn_m_Login_b_u_7; };
    ::System::Void m_Login_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_8 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_8 { static constexpr ::std::uintptr_t rva = 0x1DCDA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__8"; using Fn = Fn_m_Login_b_u_8; };
    ::System::Void m_Login_b_u_8(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS17_0_LOGIN_B_8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass17_0) == 0x48, "ComboManager__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, thirdpartyType) == 0x10, "ComboManager__u_u_c_u_DisplayClass17_0.thirdpartyType offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, authTicket) == 0x18, "ComboManager__u_u_c_u_DisplayClass17_0.authTicket offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, callback) == 0x20, "ComboManager__u_u_c_u_DisplayClass17_0.callback offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, traceId) == 0x28, "ComboManager__u_u_c_u_DisplayClass17_0.traceId offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, u_u_9_u_8) == 0x30, "ComboManager__u_u_c_u_DisplayClass17_0.u_u_9_u_8 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x38, "ComboManager__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass17_0, u_u_9_u_2) == 0x40, "ComboManager__u_u_c_u_DisplayClass17_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
