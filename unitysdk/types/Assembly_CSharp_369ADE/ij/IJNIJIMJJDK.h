#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJNIJIMJJDK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE10B30)
#define IJNIJIMJJDK_GET_ISFADEIN_OFFSET UNITYSDK_OFFSET(0xBE10B40)
#define IJNIJIMJJDK_SET_ISFADEIN_OFFSET UNITYSDK_OFFSET(0xBE10B50)
#define IJNIJIMJJDK_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xBE10B60)
#define IJNIJIMJJDK_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xBE10B70)
#define IJNIJIMJJDK_GET_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xBE10B80)
#define IJNIJIMJJDK_SET_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xBE12AB0)

namespace offsets {
struct IJNIJIMJJDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83698u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnComplete_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFadeIn_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE10B30u;
    static constexpr ::std::uintptr_t kRva_get_IsFadeIn = 0xBE10B40u;
    static constexpr ::std::uintptr_t kRva_set_IsFadeIn = 0xBE10B50u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xBE10B60u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xBE10B70u;
    static constexpr ::std::uintptr_t kRva_get_OnComplete = 0xBE10B80u;
    static constexpr ::std::uintptr_t kRva_set_OnComplete = 0xBE12AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJNIJIMJJDK_TypeDefinitionIndex = 83698u;
#pragma pack(push, 1)
class IJNIJIMJJDK : public ::Il2CppObject {
public:
    ::System::Action* m_OnComplete_k_u_BackingField; // 0x10
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFadeIn_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE10B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsFadeIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFadeIn { static constexpr ::std::uintptr_t rva = 0xBE10B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFadeIn"; using Fn = Fn_get_IsFadeIn; };
    ::System::Boolean get_IsFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_GET_ISFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_GET_ISFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFadeIn { static constexpr ::std::uintptr_t rva = 0xBE10B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFadeIn"; using Fn = Fn_set_IsFadeIn; };
    ::System::Void set_IsFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_SET_ISFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_SET_ISFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xBE10B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xBE10B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnComplete = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnComplete { static constexpr ::std::uintptr_t rva = 0xBE10B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnComplete"; using Fn = Fn_get_OnComplete; };
    ::System::Action* get_OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_GET_ONCOMPLETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_GET_ONCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnComplete = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnComplete { static constexpr ::std::uintptr_t rva = 0xBE12AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnComplete"; using Fn = Fn_set_OnComplete; };
    ::System::Void set_OnComplete(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIJIMJJDK_SET_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIJIMJJDK_SET_ONCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJNIJIMJJDK) == 0x20, "IJNIJIMJJDK size mismatch");
static_assert(offsetof(IJNIJIMJJDK, m_OnComplete_k_u_BackingField) == 0x10, "IJNIJIMJJDK.m_OnComplete_k_u_BackingField offset mismatch");
static_assert(offsetof(IJNIJIMJJDK, m_IsWin_k_u_BackingField) == 0x18, "IJNIJIMJJDK.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(IJNIJIMJJDK, m_IsFadeIn_k_u_BackingField) == 0x19, "IJNIJIMJJDK.m_IsFadeIn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
