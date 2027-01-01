#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define GJFPLCFBHPF_CTOR_OFFSET UNITYSDK_OFFSET(0x174FC100)
#define GJFPLCFBHPF_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0x174FC110)
#define GJFPLCFBHPF_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0x174FC300)
#define GJFPLCFBHPF_HKDNHLPLDDG_OFFSET UNITYSDK_OFFSET(0x174FC1E0)
#define GJFPLCFBHPF_DBIABJEIINF_OFFSET UNITYSDK_OFFSET(0x174FC350)

namespace offsets {
struct GJFPLCFBHPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76471u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNPJEGLBBJC = 0x10u;
    static constexpr ::std::size_t kField_JNADKPFJLPM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174FC100u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0x174FC110u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnTransitionEnd = 0x174FC300u;
    static constexpr int kSlot_OnTransitionEnd = 9;
    static constexpr ::std::uintptr_t kRva_HKDNHLPLDDG = 0x174FC1E0u;
    static constexpr ::std::uintptr_t kRva_DBIABJEIINF = 0x174FC350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJFPLCFBHPF_TypeDefinitionIndex = 76471u;
#pragma pack(push, 1)
class GJFPLCFBHPF : public ::HFACHPPOANI {
public:
    ::RPG::Client::UIController* GNPJEGLBBJC; // 0x10
    ::System::UInt32 JNADKPFJLPM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174FC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFPLCFBHPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFPLCFBHPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0x174FC110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFPLCFBHPF_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFPLCFBHPF_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransitionEnd { static constexpr ::std::uintptr_t rva = 0x174FC300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionEnd"; using Fn = Fn_OnTransitionEnd; };
    ::System::Void OnTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFPLCFBHPF_ONTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFPLCFBHPF_ONTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HKDNHLPLDDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKDNHLPLDDG { static constexpr ::std::uintptr_t rva = 0x174FC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDNHLPLDDG"; using Fn = Fn_HKDNHLPLDDG; };
    ::System::Void HKDNHLPLDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFPLCFBHPF_HKDNHLPLDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFPLCFBHPF_HKDNHLPLDDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBIABJEIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBIABJEIINF { static constexpr ::std::uintptr_t rva = 0x174FC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIABJEIINF"; using Fn = Fn_DBIABJEIINF; };
    ::System::Void DBIABJEIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFPLCFBHPF_DBIABJEIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFPLCFBHPF_DBIABJEIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJFPLCFBHPF) == 0x20, "GJFPLCFBHPF size mismatch");
static_assert(offsetof(GJFPLCFBHPF, GNPJEGLBBJC) == 0x10, "GJFPLCFBHPF.GNPJEGLBBJC offset mismatch");
static_assert(offsetof(GJFPLCFBHPF, JNADKPFJLPM) == 0x18, "GJFPLCFBHPF.JNADKPFJLPM offset mismatch");
UNITYSDK_DIAG_POP
