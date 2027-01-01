#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCF0210)
#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCF0250)
#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWGRANTPHONEPLUGINUI_B_20_4_OFFSET UNITYSDK_OFFSET(0x1DCF0260)
#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_1_OFFSET UNITYSDK_OFFSET(0x1DCF0410)
#define MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_1_OFFSET UNITYSDK_OFFSET(0x1DCF0670)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GrantManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x1DFE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1DFE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_1 = 0x1DFF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_4 = 0x1DFF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCF0210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCF0250u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_20_4 = 0x1DCF0260u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMailPluginUI_b_u_22_1 = 0x1DCF0410u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhonePluginUI_b_u_24_1 = 0x1DCF0670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrantManager__u_u_c_TypeDefinitionIndex = 9484u;
#pragma pack(push, 1)
class GrantManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrantManager__u_u_c_TypeDefinitionIndex, 0x1DFE0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::GrantManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::GrantManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GrantManager__u_u_c_TypeDefinitionIndex, 0x1DFE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrantManager__u_u_c_TypeDefinitionIndex, 0x1DFF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrantManager__u_u_c_TypeDefinitionIndex, 0x1DFF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCF0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCF0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_20_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_20_4 { static constexpr ::std::uintptr_t rva = 0x1DCF0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__20_4"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_20_4; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_20_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWGRANTPHONEPLUGINUI_B_20_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWGRANTPHONEPLUGINUI_B_20_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMailPluginUI_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0x1DCF0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMailPluginUI>b__22_1"; using Fn = Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_1; };
    ::System::Void m_ShowOverseaGrantMailPluginUI_b_u_22_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhonePluginUI_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0x1DCF0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhonePluginUI>b__24_1"; using Fn = Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_1; };
    ::System::Void m_ShowOverseaGrantPhonePluginUI_b_u_24_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_U_U_C_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrantManager__u_u_c) == 0x10, "GrantManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
