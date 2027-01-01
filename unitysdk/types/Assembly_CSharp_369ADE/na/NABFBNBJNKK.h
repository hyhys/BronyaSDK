#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NABFBNBJNKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB3F10)
#define NABFBNBJNKK_GET_LABEL_OFFSET UNITYSDK_OFFSET(0xCAB3EE0)
#define NABFBNBJNKK_GET_CANFOCUS_OFFSET UNITYSDK_OFFSET(0xCAB3EF0)
#define NABFBNBJNKK_GET_ISINITIALFOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xCAB3F00)

namespace offsets {
struct NABFBNBJNKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76832u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInitialFocusTarget_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Label_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CanFocus_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB3F10u;
    static constexpr ::std::uintptr_t kRva_get_Label = 0xCAB3EE0u;
    static constexpr int kSlot_get_Label = 4;
    static constexpr ::std::uintptr_t kRva_get_CanFocus = 0xCAB3EF0u;
    static constexpr int kSlot_get_CanFocus = 5;
    static constexpr ::std::uintptr_t kRva_get_IsInitialFocusTarget = 0xCAB3F00u;
    static constexpr int kSlot_get_IsInitialFocusTarget = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NABFBNBJNKK_TypeDefinitionIndex = 76832u;
#pragma pack(push, 1)
class NABFBNBJNKK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsInitialFocusTarget_k_u_BackingField; // 0x10
    ::System::String* m_Label_k_u_BackingField; // 0x18
    ::Il2CppObject* m_CanFocus_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABFBNBJNKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABFBNBJNKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Label = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Label { static constexpr ::std::uintptr_t rva = 0xCAB3EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Label"; using Fn = Fn_get_Label; };
    ::System::String* get_Label(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABFBNBJNKK_GET_LABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABFBNBJNKK_GET_LABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Label() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CanFocus = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanFocus { static constexpr ::std::uintptr_t rva = 0xCAB3EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CanFocus"; using Fn = Fn_get_CanFocus; };
    ::Il2CppObject* get_CanFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABFBNBJNKK_GET_CANFOCUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABFBNBJNKK_GET_CANFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CanFocus() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsInitialFocusTarget = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialFocusTarget { static constexpr ::std::uintptr_t rva = 0xCAB3F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsInitialFocusTarget"; using Fn = Fn_get_IsInitialFocusTarget; };
    ::Il2CppObject* get_IsInitialFocusTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABFBNBJNKK_GET_ISINITIALFOCUSTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABFBNBJNKK_GET_ISINITIALFOCUSTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInitialFocusTarget() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NABFBNBJNKK) == 0x28, "NABFBNBJNKK size mismatch");
static_assert(offsetof(NABFBNBJNKK, m_IsInitialFocusTarget_k_u_BackingField) == 0x10, "NABFBNBJNKK.m_IsInitialFocusTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(NABFBNBJNKK, m_Label_k_u_BackingField) == 0x18, "NABFBNBJNKK.m_Label_k_u_BackingField offset mismatch");
static_assert(offsetof(NABFBNBJNKK, m_CanFocus_k_u_BackingField) == 0x20, "NABFBNBJNKK.m_CanFocus_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
