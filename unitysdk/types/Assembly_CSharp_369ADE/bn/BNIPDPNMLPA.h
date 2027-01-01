#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNIPDPNMLPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4BD90)
#define BNIPDPNMLPA_GET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xCE4BDA0)
#define BNIPDPNMLPA_SET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xCE4BDB0)
#define BNIPDPNMLPA_GET_SWITCHTAB_OFFSET UNITYSDK_OFFSET(0xCE4BDC0)
#define BNIPDPNMLPA_SET_SWITCHTAB_OFFSET UNITYSDK_OFFSET(0xCE4BDD0)

namespace offsets {
struct BNIPDPNMLPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SwitchTab_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CloseWindow_k_u_BackingField = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4BD90u;
    static constexpr ::std::uintptr_t kRva_get_CloseWindow = 0xCE4BDA0u;
    static constexpr ::std::uintptr_t kRva_set_CloseWindow = 0xCE4BDB0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchTab = 0xCE4BDC0u;
    static constexpr ::std::uintptr_t kRva_set_SwitchTab = 0xCE4BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNIPDPNMLPA_TypeDefinitionIndex = 84966u;
#pragma pack(push, 1)
class BNIPDPNMLPA : public ::Il2CppObject {
public:
    ::System::Boolean m_SwitchTab_k_u_BackingField; // 0x10
    ::System::Boolean m_CloseWindow_k_u_BackingField; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIPDPNMLPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIPDPNMLPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CloseWindow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseWindow { static constexpr ::std::uintptr_t rva = 0xCE4BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseWindow"; using Fn = Fn_get_CloseWindow; };
    ::System::Boolean get_CloseWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIPDPNMLPA_GET_CLOSEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIPDPNMLPA_GET_CLOSEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseWindow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseWindow { static constexpr ::std::uintptr_t rva = 0xCE4BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseWindow"; using Fn = Fn_set_CloseWindow; };
    ::System::Void set_CloseWindow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIPDPNMLPA_SET_CLOSEWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIPDPNMLPA_SET_CLOSEWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwitchTab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchTab { static constexpr ::std::uintptr_t rva = 0xCE4BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchTab"; using Fn = Fn_get_SwitchTab; };
    ::System::Boolean get_SwitchTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIPDPNMLPA_GET_SWITCHTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIPDPNMLPA_GET_SWITCHTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwitchTab = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SwitchTab { static constexpr ::std::uintptr_t rva = 0xCE4BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchTab"; using Fn = Fn_set_SwitchTab; };
    ::System::Void set_SwitchTab(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIPDPNMLPA_SET_SWITCHTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIPDPNMLPA_SET_SWITCHTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNIPDPNMLPA) == 0x18, "BNIPDPNMLPA size mismatch");
static_assert(offsetof(BNIPDPNMLPA, m_SwitchTab_k_u_BackingField) == 0x10, "BNIPDPNMLPA.m_SwitchTab_k_u_BackingField offset mismatch");
static_assert(offsetof(BNIPDPNMLPA, m_CloseWindow_k_u_BackingField) == 0x11, "BNIPDPNMLPA.m_CloseWindow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
