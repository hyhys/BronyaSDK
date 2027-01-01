#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGKFDDMNFLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC099CA0)
#define JGKFDDMNFLK_GET_BALLSTATE_OFFSET UNITYSDK_OFFSET(0xC099BD0)
#define JGKFDDMNFLK_SET_BALLSTATE_OFFSET UNITYSDK_OFFSET(0xC099BE0)
#define JGKFDDMNFLK_GET_ISHOVERED_OFFSET UNITYSDK_OFFSET(0xC099BF0)
#define JGKFDDMNFLK_SET_ISHOVERED_OFFSET UNITYSDK_OFFSET(0xC099C00)
#define JGKFDDMNFLK_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0xC099C10)
#define JGKFDDMNFLK_SET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0xC099C20)
#define JGKFDDMNFLK_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC099C30)
#define JGKFDDMNFLK_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC099C40)
#define JGKFDDMNFLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC099C50)

namespace offsets {
struct JGKFDDMNFLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87963u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsHovered_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BallState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPressed_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC099CA0u;
    static constexpr ::std::uintptr_t kRva_get_BallState = 0xC099BD0u;
    static constexpr int kSlot_get_BallState = 4;
    static constexpr ::std::uintptr_t kRva_set_BallState = 0xC099BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsHovered = 0xC099BF0u;
    static constexpr int kSlot_get_IsHovered = 5;
    static constexpr ::std::uintptr_t kRva_set_IsHovered = 0xC099C00u;
    static constexpr ::std::uintptr_t kRva_get_IsPressed = 0xC099C10u;
    static constexpr int kSlot_get_IsPressed = 6;
    static constexpr ::std::uintptr_t kRva_set_IsPressed = 0xC099C20u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC099C30u;
    static constexpr int kSlot_get_IsSelected = 7;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xC099C40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC099C50u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGKFDDMNFLK_TypeDefinitionIndex = 87963u;
#pragma pack(push, 1)
class JGKFDDMNFLK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsHovered_k_u_BackingField; // 0x10
    ::Il2CppObject* m_BallState_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IsPressed_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC099CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BallState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BallState { static constexpr ::std::uintptr_t rva = 0xC099BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BallState"; using Fn = Fn_get_BallState; };
    ::Il2CppObject* get_BallState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_GET_BALLSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_GET_BALLSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BallState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BallState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BallState { static constexpr ::std::uintptr_t rva = 0xC099BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BallState"; using Fn = Fn_set_BallState; };
    ::System::Void set_BallState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_SET_BALLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_SET_BALLSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHovered = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHovered { static constexpr ::std::uintptr_t rva = 0xC099BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsHovered"; using Fn = Fn_get_IsHovered; };
    ::Il2CppObject* get_IsHovered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_GET_ISHOVERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_GET_ISHOVERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsHovered() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsHovered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsHovered { static constexpr ::std::uintptr_t rva = 0xC099C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHovered"; using Fn = Fn_set_IsHovered; };
    ::System::Void set_IsHovered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_SET_ISHOVERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_SET_ISHOVERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressed { static constexpr ::std::uintptr_t rva = 0xC099C10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsPressed"; using Fn = Fn_get_IsPressed; };
    ::Il2CppObject* get_IsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_GET_ISPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_GET_ISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsPressed { static constexpr ::std::uintptr_t rva = 0xC099C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPressed"; using Fn = Fn_set_IsPressed; };
    ::System::Void set_IsPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_SET_ISPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_SET_ISPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC099C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xC099C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC099C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKFDDMNFLK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKFDDMNFLK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGKFDDMNFLK) == 0x38, "JGKFDDMNFLK size mismatch");
static_assert(offsetof(JGKFDDMNFLK, m_IsHovered_k_u_BackingField) == 0x10, "JGKFDDMNFLK.m_IsHovered_k_u_BackingField offset mismatch");
static_assert(offsetof(JGKFDDMNFLK, m_BallState_k_u_BackingField) == 0x18, "JGKFDDMNFLK.m_BallState_k_u_BackingField offset mismatch");
static_assert(offsetof(JGKFDDMNFLK, m_IsSelected_k_u_BackingField) == 0x20, "JGKFDDMNFLK.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(JGKFDDMNFLK, m_IsPressed_k_u_BackingField) == 0x28, "JGKFDDMNFLK.m_IsPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(JGKFDDMNFLK, GFAMGLFOMGI) == 0x30, "JGKFDDMNFLK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
