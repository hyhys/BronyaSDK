#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGPHMNHKHIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC968E50)
#define MGPHMNHKHIE_GET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xC968E60)
#define MGPHMNHKHIE_SET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xC968E70)
#define MGPHMNHKHIE_GET_CLOSEFULLSCREEN_OFFSET UNITYSDK_OFFSET(0xC968E80)
#define MGPHMNHKHIE_SET_CLOSEFULLSCREEN_OFFSET UNITYSDK_OFFSET(0xC968E90)

namespace offsets {
struct MGPHMNHKHIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84964u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CloseWindow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CloseFullScreen_k_u_BackingField = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC968E50u;
    static constexpr ::std::uintptr_t kRva_get_CloseWindow = 0xC968E60u;
    static constexpr ::std::uintptr_t kRva_set_CloseWindow = 0xC968E70u;
    static constexpr ::std::uintptr_t kRva_get_CloseFullScreen = 0xC968E80u;
    static constexpr ::std::uintptr_t kRva_set_CloseFullScreen = 0xC968E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGPHMNHKHIE_TypeDefinitionIndex = 84964u;
#pragma pack(push, 1)
class MGPHMNHKHIE : public ::Il2CppObject {
public:
    ::System::Boolean m_CloseWindow_k_u_BackingField; // 0x10
    ::System::Boolean m_CloseFullScreen_k_u_BackingField; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC968E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPHMNHKHIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPHMNHKHIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CloseWindow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseWindow { static constexpr ::std::uintptr_t rva = 0xC968E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseWindow"; using Fn = Fn_get_CloseWindow; };
    ::System::Boolean get_CloseWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPHMNHKHIE_GET_CLOSEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPHMNHKHIE_GET_CLOSEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseWindow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseWindow { static constexpr ::std::uintptr_t rva = 0xC968E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseWindow"; using Fn = Fn_set_CloseWindow; };
    ::System::Void set_CloseWindow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPHMNHKHIE_SET_CLOSEWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPHMNHKHIE_SET_CLOSEWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseFullScreen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseFullScreen { static constexpr ::std::uintptr_t rva = 0xC968E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseFullScreen"; using Fn = Fn_get_CloseFullScreen; };
    ::System::Boolean get_CloseFullScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPHMNHKHIE_GET_CLOSEFULLSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPHMNHKHIE_GET_CLOSEFULLSCREEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseFullScreen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseFullScreen { static constexpr ::std::uintptr_t rva = 0xC968E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseFullScreen"; using Fn = Fn_set_CloseFullScreen; };
    ::System::Void set_CloseFullScreen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPHMNHKHIE_SET_CLOSEFULLSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPHMNHKHIE_SET_CLOSEFULLSCREEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGPHMNHKHIE) == 0x18, "MGPHMNHKHIE size mismatch");
static_assert(offsetof(MGPHMNHKHIE, m_CloseWindow_k_u_BackingField) == 0x10, "MGPHMNHKHIE.m_CloseWindow_k_u_BackingField offset mismatch");
static_assert(offsetof(MGPHMNHKHIE, m_CloseFullScreen_k_u_BackingField) == 0x11, "MGPHMNHKHIE.m_CloseFullScreen_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
