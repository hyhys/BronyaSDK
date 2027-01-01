#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DOGEBGAAIHF_CTOR_OFFSET UNITYSDK_OFFSET(0x13E98B30)
#define DOGEBGAAIHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E98C20)
#define DOGEBGAAIHF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E98D80)
#define DOGEBGAAIHF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x13E99140)
#define DOGEBGAAIHF_TICK_OFFSET UNITYSDK_OFFSET(0x13E99220)
#define DOGEBGAAIHF_OEHALFNPHHA_OFFSET UNITYSDK_OFFSET(0x13E98F80)
#define DOGEBGAAIHF_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0x13E99060)

namespace offsets {
struct DOGEBGAAIHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60386u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBHLMPCBOII = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_LMNNMNBEMKC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E98B30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E98C20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E98D80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x13E99140u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x13E99220u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OEHALFNPHHA = 0x13E98F80u;
    static constexpr ::std::uintptr_t kRva_ONGFFOMPEIH = 0x13E99060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOGEBGAAIHF_TypeDefinitionIndex = 60386u;
#pragma pack(push, 1)
class DOGEBGAAIHF : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* JBHLMPCBOII; // 0x18
    ::RPG::GameCore::CheckIsMagicRogueAutoDressOpen* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* LMNNMNBEMKC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CheckIsMagicRogueAutoDressOpen*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E98B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CheckIsMagicRogueAutoDressOpen* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CheckIsMagicRogueAutoDressOpen*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E98C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E98D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x13E99140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x13E99220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OEHALFNPHHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEHALFNPHHA { static constexpr ::std::uintptr_t rva = 0x13E98F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHALFNPHHA"; using Fn = Fn_OEHALFNPHHA; };
    ::System::Void OEHALFNPHHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_OEHALFNPHHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_OEHALFNPHHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONGFFOMPEIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONGFFOMPEIH { static constexpr ::std::uintptr_t rva = 0x13E99060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGFFOMPEIH"; using Fn = Fn_ONGFFOMPEIH; };
    ::System::Void ONGFFOMPEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOGEBGAAIHF_ONGFFOMPEIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOGEBGAAIHF_ONGFFOMPEIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOGEBGAAIHF) == 0x38, "DOGEBGAAIHF size mismatch");
static_assert(offsetof(DOGEBGAAIHF, JBHLMPCBOII) == 0x18, "DOGEBGAAIHF.JBHLMPCBOII offset mismatch");
static_assert(offsetof(DOGEBGAAIHF, OFKGLJOAMLD) == 0x20, "DOGEBGAAIHF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DOGEBGAAIHF, DDDNLILNMKA) == 0x28, "DOGEBGAAIHF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DOGEBGAAIHF, LMNNMNBEMKC) == 0x30, "DOGEBGAAIHF.LMNNMNBEMKC offset mismatch");
UNITYSDK_DIAG_POP
