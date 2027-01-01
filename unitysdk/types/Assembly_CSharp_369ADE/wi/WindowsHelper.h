#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WINDOWSHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF91BC20)
#define RPG_CLIENT_WINDOWSHELPER_SETWINDOWTEXTW_OFFSET UNITYSDK_OFFSET(0xF91B630)
#define RPG_CLIENT_WINDOWSHELPER_ENUMWINDOWS_OFFSET UNITYSDK_OFFSET(0xF91B6C0)
#define RPG_CLIENT_WINDOWSHELPER_GETWINDOWTHREADPROCESSID_OFFSET UNITYSDK_OFFSET(0xF91B750)
#define RPG_CLIENT_WINDOWSHELPER_SETTITLE_OFFSET UNITYSDK_OFFSET(0xF91B7E0)
#define RPG_CLIENT_WINDOWSHELPER_ENUMWINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF91B4B0)

namespace RPG::Client {
namespace offsets {
struct WindowsHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MyWindowHandle = 0x4A510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF91BC20u;
    static constexpr ::std::uintptr_t kRva_SetWindowTextW = 0xF91B630u;
    static constexpr ::std::uintptr_t kRva_EnumWindows = 0xF91B6C0u;
    static constexpr ::std::uintptr_t kRva_GetWindowThreadProcessId = 0xF91B750u;
    static constexpr ::std::uintptr_t kRva_SetTitle = 0xF91B7E0u;
    static constexpr ::std::uintptr_t kRva_m_EnumWindCallback = 0xF91B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindowsHelper_TypeDefinitionIndex = 76593u;
#pragma pack(push, 1)
class WindowsHelper : public ::Il2CppObject {
public:
    using EnumWindowsCallBack = ::RPG::Client::WindowsHelper__EnumWindowsCallBack;
    using u_u_O = ::RPG::Client::WindowsHelper__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::IntPtr>** StaticGet_m_MyWindowHandle() noexcept {
        return reinterpret_cast<::Il2CppList<::System::IntPtr>**>(::Il2CppClass::GetStaticFieldFromIndex(WindowsHelper_TypeDefinitionIndex, 0x4A510u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF91BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WINDOWSHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WINDOWSHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetWindowTextW = ::System::Boolean (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_SetWindowTextW { static constexpr ::std::uintptr_t rva = 0xF91B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWindowTextW"; using Fn = Fn_SetWindowTextW; };
    static ::System::Boolean SetWindowTextW(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WINDOWSHELPER_SETWINDOWTEXTW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WINDOWSHELPER_SETWINDOWTEXTW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnumWindows = ::System::Int32 (*)(::RPG::Client::WindowsHelper__EnumWindowsCallBack*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_EnumWindows { static constexpr ::std::uintptr_t rva = 0xF91B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumWindows"; using Fn = Fn_EnumWindows; };
    static ::System::Int32 EnumWindows(::RPG::Client::WindowsHelper__EnumWindowsCallBack* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WINDOWSHELPER_ENUMWINDOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::WindowsHelper__EnumWindowsCallBack*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WINDOWSHELPER_ENUMWINDOWS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWindowThreadProcessId = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetWindowThreadProcessId { static constexpr ::std::uintptr_t rva = 0xF91B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowThreadProcessId"; using Fn = Fn_GetWindowThreadProcessId; };
    static ::System::UInt32 GetWindowThreadProcessId(::System::IntPtr a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WINDOWSHELPER_GETWINDOWTHREADPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WINDOWSHELPER_GETWINDOWTHREADPROCESSID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTitle = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetTitle { static constexpr ::std::uintptr_t rva = 0xF91B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTitle"; using Fn = Fn_SetTitle; };
    static ::System::Void SetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WINDOWSHELPER_SETTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WINDOWSHELPER_SETTITLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_EnumWindCallback = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_EnumWindCallback { static constexpr ::std::uintptr_t rva = 0xF91B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnumWindCallback"; using Fn = Fn_m_EnumWindCallback; };
    static ::System::Boolean m_EnumWindCallback(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WINDOWSHELPER_ENUMWINDCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WINDOWSHELPER_ENUMWINDCALLBACK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindowsHelper) == 0x10, "WindowsHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
