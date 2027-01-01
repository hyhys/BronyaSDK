#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/REAL_NAME_DIALOG_TYPE.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD88B10)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DD8CBE0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DD8CC10)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DD8CCF0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9471u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD88B10u;
    static constexpr ::std::uintptr_t kRva_m_ShowSecondRealNamePluginUI_b_u_0 = 0x1DD8CBE0u;
    static constexpr ::std::uintptr_t kRva_m_ShowSecondRealNamePluginUI_b_u_1 = 0x1DD8CC10u;
    static constexpr ::std::uintptr_t kRva_m_ShowSecondRealNamePluginUI_b_u_2 = 0x1DD8CCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 9471u;
#pragma pack(push, 1)
class RealNameManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* account; // 0x10
    ::MiHoYo::SDK::Win::RealNameManager* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD88B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowSecondRealNamePluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowSecondRealNamePluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD8CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowSecondRealNamePluginUI>b__0"; using Fn = Fn_m_ShowSecondRealNamePluginUI_b_u_0; };
    ::System::Void m_ShowSecondRealNamePluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowSecondRealNamePluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowSecondRealNamePluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD8CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowSecondRealNamePluginUI>b__1"; using Fn = Fn_m_ShowSecondRealNamePluginUI_b_u_1; };
    ::System::Void m_ShowSecondRealNamePluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowSecondRealNamePluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowSecondRealNamePluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD8CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowSecondRealNamePluginUI>b__2"; using Fn = Fn_m_ShowSecondRealNamePluginUI_b_u_2; };
    ::System::Void m_ShowSecondRealNamePluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SHOWSECONDREALNAMEPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager__u_u_c_u_DisplayClass20_0) == 0x28, "RealNameManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass20_0, account) == 0x10, "RealNameManager__u_u_c_u_DisplayClass20_0.account offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x18, "RealNameManager__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass20_0, type) == 0x20, "RealNameManager__u_u_c_u_DisplayClass20_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
