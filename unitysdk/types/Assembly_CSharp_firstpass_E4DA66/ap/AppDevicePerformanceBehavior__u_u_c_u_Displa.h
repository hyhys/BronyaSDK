#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA2BC40)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_SETUPUI_B_0_OFFSET UNITYSDK_OFFSET(0xBA2D480)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_SETUPUI_B_1_OFFSET UNITYSDK_OFFSET(0xBA2D4D0)

namespace RPGTools {
namespace offsets {
struct AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48800u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_fpsUpdateInput = 0x18u;
    static constexpr ::std::size_t kField_memUpdateInput = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA2BC40u;
    static constexpr ::std::uintptr_t kRva_m_SetupUI_b_u_0 = 0xBA2D480u;
    static constexpr ::std::uintptr_t kRva_m_SetupUI_b_u_1 = 0xBA2D4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 48800u;
#pragma pack(push, 1)
class AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::RPGTools::AppDevicePerformanceBehavior* u_u_4_u_this; // 0x10
    ::UnityEngine::UI::InputField* fpsUpdateInput; // 0x18
    ::UnityEngine::UI::InputField* memUpdateInput; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA2BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetupUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA2D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupUI>b__0"; using Fn = Fn_m_SetupUI_b_u_0; };
    ::System::Void m_SetupUI_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_SETUPUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_SETUPUI_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetupUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA2D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupUI>b__1"; using Fn = Fn_m_SetupUI_b_u_1; };
    ::System::Void m_SetupUI_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_SETUPUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_U_U_C_U_DISPLAYCLASS40_0_SETUPUI_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0) == 0x28, "AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0, u_u_4_u_this) == 0x10, "AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0, fpsUpdateInput) == 0x18, "AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0.fpsUpdateInput offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0, memUpdateInput) == 0x20, "AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0.memUpdateInput offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
