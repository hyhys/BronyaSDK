#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFACHPPOANI_CTOR_OFFSET UNITYSDK_OFFSET(0x1771C3B0)
#define HFACHPPOANI_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0x1771C230)
#define HFACHPPOANI_ONEXITEND_OFFSET UNITYSDK_OFFSET(0x1771C270)
#define HFACHPPOANI_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0x1771C2B0)
#define HFACHPPOANI_ONENTEREND_OFFSET UNITYSDK_OFFSET(0x1771C2F0)
#define HFACHPPOANI_DNDDLHHOIEO_OFFSET UNITYSDK_OFFSET(0x1771C330)
#define HFACHPPOANI_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0x1771C370)

namespace offsets {
struct HFACHPPOANI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771C3B0u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0x1771C230u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnExitEnd = 0x1771C270u;
    static constexpr int kSlot_OnExitEnd = 5;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0x1771C2B0u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnEnterEnd = 0x1771C2F0u;
    static constexpr int kSlot_OnEnterEnd = 7;
    static constexpr ::std::uintptr_t kRva_DNDDLHHOIEO = 0x1771C330u;
    static constexpr int kSlot_DNDDLHHOIEO = 8;
    static constexpr ::std::uintptr_t kRva_OnTransitionEnd = 0x1771C370u;
    static constexpr int kSlot_OnTransitionEnd = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFACHPPOANI_TypeDefinitionIndex = 76467u;
#pragma pack(push, 1)
class HFACHPPOANI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0x1771C230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnExitEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitEnd { static constexpr ::std::uintptr_t rva = 0x1771C270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExitEnd"; using Fn = Fn_OnExitEnd; };
    ::System::Void OnExitEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_ONEXITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_ONEXITEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0x1771C2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnterEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterEnd { static constexpr ::std::uintptr_t rva = 0x1771C2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnterEnd"; using Fn = Fn_OnEnterEnd; };
    ::System::Void OnEnterEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_ONENTEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_ONENTEREND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DNDDLHHOIEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNDDLHHOIEO { static constexpr ::std::uintptr_t rva = 0x1771C330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DNDDLHHOIEO"; using Fn = Fn_DNDDLHHOIEO; };
    ::System::Void DNDDLHHOIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_DNDDLHHOIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_DNDDLHHOIEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DNDDLHHOIEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransitionEnd { static constexpr ::std::uintptr_t rva = 0x1771C370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionEnd"; using Fn = Fn_OnTransitionEnd; };
    ::System::Void OnTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFACHPPOANI_ONTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFACHPPOANI_ONTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFACHPPOANI) == 0x10, "HFACHPPOANI size mismatch");
UNITYSDK_DIAG_POP
