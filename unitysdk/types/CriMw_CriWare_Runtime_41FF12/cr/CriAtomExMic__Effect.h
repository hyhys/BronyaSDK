#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXMIC_EFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x17E2D7F0)
#define CRIWARE_CRIATOMEXMIC_EFFECT_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x17E2D7B0)
#define CRIWARE_CRIATOMEXMIC_EFFECT_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x17E2D7C0)
#define CRIWARE_CRIATOMEXMIC_EFFECT_GET_AFXINSTANCE_OFFSET UNITYSDK_OFFSET(0x17E2D7D0)
#define CRIWARE_CRIATOMEXMIC_EFFECT_SET_AFXINSTANCE_OFFSET UNITYSDK_OFFSET(0x17E2D7E0)

namespace CriWare {
namespace offsets {
struct CriAtomExMic__Effect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__afxInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__handle_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E2D7F0u;
    static constexpr ::std::uintptr_t kRva_get_handle = 0x17E2D7B0u;
    static constexpr ::std::uintptr_t kRva_set_handle = 0x17E2D7C0u;
    static constexpr ::std::uintptr_t kRva_get_afxInstance = 0x17E2D7D0u;
    static constexpr ::std::uintptr_t kRva_set_afxInstance = 0x17E2D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExMic__Effect_TypeDefinitionIndex = 41677u;
#pragma pack(push, 1)
class CriAtomExMic__Effect : public ::Il2CppObject {
public:
    ::System::IntPtr _afxInstance_k_u_BackingField; // 0x10
    ::System::IntPtr _handle_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E2D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_EFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_EFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_handle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_handle { static constexpr ::std::uintptr_t rva = 0x17E2D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_handle"; using Fn = Fn_get_handle; };
    ::System::IntPtr get_handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_EFFECT_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_EFFECT_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_handle = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_handle { static constexpr ::std::uintptr_t rva = 0x17E2D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_handle"; using Fn = Fn_set_handle; };
    ::System::Void set_handle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_EFFECT_SET_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_EFFECT_SET_HANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_afxInstance = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_afxInstance { static constexpr ::std::uintptr_t rva = 0x17E2D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_afxInstance"; using Fn = Fn_get_afxInstance; };
    ::System::IntPtr get_afxInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_EFFECT_GET_AFXINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_EFFECT_GET_AFXINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_afxInstance = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_afxInstance { static constexpr ::std::uintptr_t rva = 0x17E2D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_afxInstance"; using Fn = Fn_set_afxInstance; };
    ::System::Void set_afxInstance(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_EFFECT_SET_AFXINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_EFFECT_SET_AFXINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExMic__Effect) == 0x20, "CriAtomExMic__Effect size mismatch");
static_assert(offsetof(CriAtomExMic__Effect, _afxInstance_k_u_BackingField) == 0x10, "CriAtomExMic__Effect._afxInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomExMic__Effect, _handle_k_u_BackingField) == 0x18, "CriAtomExMic__Effect._handle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
