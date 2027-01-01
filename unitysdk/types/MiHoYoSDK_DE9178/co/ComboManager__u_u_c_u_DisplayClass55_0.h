#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCD61B0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_0_OFFSET UNITYSDK_OFFSET(0x1DCE3E60)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_1_OFFSET UNITYSDK_OFFSET(0x1DCE4870)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_2_OFFSET UNITYSDK_OFFSET(0x1DCE4910)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass55_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9554u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCD61B0u;
    static constexpr ::std::uintptr_t kRva_m_BeforeVerify_b_u_0 = 0x1DCE3E60u;
    static constexpr ::std::uintptr_t kRva_m_BeforeVerify_b_u_1 = 0x1DCE4870u;
    static constexpr ::std::uintptr_t kRva_m_BeforeVerify_b_u_2 = 0x1DCE4910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass55_0_TypeDefinitionIndex = 9554u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass55_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
    ::MiHoYo::SDK::Win::ComboManager* u_u_4_u_this; // 0x20
    ::Il2CppObject* callback; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCD61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeforeVerify_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BeforeVerify_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCE3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeforeVerify>b__0"; using Fn = Fn_m_BeforeVerify_b_u_0; };
    ::System::Void m_BeforeVerify_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeforeVerify_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BeforeVerify_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCE4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeforeVerify>b__1"; using Fn = Fn_m_BeforeVerify_b_u_1; };
    ::System::Void m_BeforeVerify_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeforeVerify_b_u_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BeforeVerify_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCE4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeforeVerify>b__2"; using Fn = Fn_m_BeforeVerify_b_u_2; };
    ::System::Void m_BeforeVerify_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS55_0_BEFOREVERIFY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass55_0) == 0x30, "ComboManager__u_u_c_u_DisplayClass55_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass55_0, u_u_9_u_1) == 0x10, "ComboManager__u_u_c_u_DisplayClass55_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass55_0, u_u_9_u_2) == 0x18, "ComboManager__u_u_c_u_DisplayClass55_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass55_0, u_u_4_u_this) == 0x20, "ComboManager__u_u_c_u_DisplayClass55_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass55_0, callback) == 0x28, "ComboManager__u_u_c_u_DisplayClass55_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
