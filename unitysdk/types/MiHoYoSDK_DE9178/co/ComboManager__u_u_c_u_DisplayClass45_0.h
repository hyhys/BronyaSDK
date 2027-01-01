#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCD47E0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_0_OFFSET UNITYSDK_OFFSET(0x1DCE34D0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_1_OFFSET UNITYSDK_OFFSET(0x1DCE35E0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_2_OFFSET UNITYSDK_OFFSET(0x1DCE3700)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_3_OFFSET UNITYSDK_OFFSET(0x1DCE3820)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9551u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCD47E0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchRole_b_u_0 = 0x1DCE34D0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchRole_b_u_1 = 0x1DCE35E0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchRole_b_u_2 = 0x1DCE3700u;
    static constexpr ::std::uintptr_t kRva_m_SwitchRole_b_u_3 = 0x1DCE3820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 9551u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Win::ComboManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCD47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchRole_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SwitchRole_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCE34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchRole>b__0"; using Fn = Fn_m_SwitchRole_b_u_0; };
    ::System::Void m_SwitchRole_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchRole_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SwitchRole_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCE35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchRole>b__1"; using Fn = Fn_m_SwitchRole_b_u_1; };
    ::System::Void m_SwitchRole_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchRole_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SwitchRole_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCE3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchRole>b__2"; using Fn = Fn_m_SwitchRole_b_u_2; };
    ::System::Void m_SwitchRole_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchRole_b_u_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SwitchRole_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCE3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchRole>b__3"; using Fn = Fn_m_SwitchRole_b_u_3; };
    ::System::Void m_SwitchRole_b_u_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS45_0_SWITCHROLE_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass45_0) == 0x20, "ComboManager__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass45_0, callback) == 0x10, "ComboManager__u_u_c_u_DisplayClass45_0.callback offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass45_0, u_u_4_u_this) == 0x18, "ComboManager__u_u_c_u_DisplayClass45_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
