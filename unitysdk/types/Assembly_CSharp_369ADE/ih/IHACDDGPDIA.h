#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHACDDGPDIA_CTOR_OFFSET UNITYSDK_OFFSET(0xBD7FF60)
#define IHACDDGPDIA_GET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xBD7FF70)
#define IHACDDGPDIA_SET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xBD7FF80)

namespace offsets {
struct IHACDDGPDIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83889u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CloseWindow_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD7FF60u;
    static constexpr ::std::uintptr_t kRva_get_CloseWindow = 0xBD7FF70u;
    static constexpr ::std::uintptr_t kRva_set_CloseWindow = 0xBD7FF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHACDDGPDIA_TypeDefinitionIndex = 83889u;
#pragma pack(push, 1)
class IHACDDGPDIA : public ::Il2CppObject {
public:
    ::System::Boolean m_CloseWindow_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD7FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHACDDGPDIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHACDDGPDIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseWindow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseWindow { static constexpr ::std::uintptr_t rva = 0xBD7FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseWindow"; using Fn = Fn_get_CloseWindow; };
    ::System::Boolean get_CloseWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHACDDGPDIA_GET_CLOSEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHACDDGPDIA_GET_CLOSEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseWindow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseWindow { static constexpr ::std::uintptr_t rva = 0xBD7FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseWindow"; using Fn = Fn_set_CloseWindow; };
    ::System::Void set_CloseWindow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHACDDGPDIA_SET_CLOSEWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHACDDGPDIA_SET_CLOSEWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHACDDGPDIA) == 0x18, "IHACDDGPDIA size mismatch");
static_assert(offsetof(IHACDDGPDIA, m_CloseWindow_k_u_BackingField) == 0x10, "IHACDDGPDIA.m_CloseWindow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
