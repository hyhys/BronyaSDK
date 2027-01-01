#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define GPOBDDKIHKC_CTOR_OFFSET UNITYSDK_OFFSET(0x176132E0)
#define GPOBDDKIHKC_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0x176132F0)
#define GPOBDDKIHKC_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0x17613430)
#define GPOBDDKIHKC_DNDDLHHOIEO_OFFSET UNITYSDK_OFFSET(0x17613570)
#define GPOBDDKIHKC_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0x176135F0)

namespace offsets {
struct GPOBDDKIHKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x10u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176132E0u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0x176132F0u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0x17613430u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_DNDDLHHOIEO = 0x17613570u;
    static constexpr int kSlot_DNDDLHHOIEO = 8;
    static constexpr ::std::uintptr_t kRva_OnTransitionEnd = 0x176135F0u;
    static constexpr int kSlot_OnTransitionEnd = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPOBDDKIHKC_TypeDefinitionIndex = 76468u;
#pragma pack(push, 1)
class GPOBDDKIHKC : public ::HFACHPPOANI {
public:
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x10
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176132E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOBDDKIHKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOBDDKIHKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0x176132F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOBDDKIHKC_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOBDDKIHKC_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0x17613430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOBDDKIHKC_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOBDDKIHKC_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DNDDLHHOIEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNDDLHHOIEO { static constexpr ::std::uintptr_t rva = 0x17613570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DNDDLHHOIEO"; using Fn = Fn_DNDDLHHOIEO; };
    ::System::Void DNDDLHHOIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOBDDKIHKC_DNDDLHHOIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOBDDKIHKC_DNDDLHHOIEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DNDDLHHOIEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransitionEnd { static constexpr ::std::uintptr_t rva = 0x176135F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionEnd"; using Fn = Fn_OnTransitionEnd; };
    ::System::Void OnTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOBDDKIHKC_ONTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOBDDKIHKC_ONTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPOBDDKIHKC) == 0x20, "GPOBDDKIHKC size mismatch");
static_assert(offsetof(GPOBDDKIHKC, HKJLKMCDMGB) == 0x10, "GPOBDDKIHKC.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(GPOBDDKIHKC, IBLBKLNHKLL) == 0x18, "GPOBDDKIHKC.IBLBKLNHKLL offset mismatch");
UNITYSDK_DIAG_POP
