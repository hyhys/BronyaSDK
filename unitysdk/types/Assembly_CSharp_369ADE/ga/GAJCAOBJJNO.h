#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GAJCAOBJJNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1736FF50)
#define GAJCAOBJJNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1736FF90)
#define GAJCAOBJJNO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1736FFC0)
#define GAJCAOBJJNO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1736FFE0)
#define GAJCAOBJJNO_TICK_OFFSET UNITYSDK_OFFSET(0x17370000)
#define GAJCAOBJJNO_DJNNLPKCFPL_OFFSET UNITYSDK_OFFSET(0x17370020)
#define GAJCAOBJJNO_BPKPPDLJPAP_OFFSET UNITYSDK_OFFSET(0x17370030)

namespace offsets {
struct GAJCAOBJJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57083u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANJMMCICKPI = 0x18u;
    static constexpr ::std::size_t kField_DOCBCODGIEH = 0x20u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736FF50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1736FF90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1736FFC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1736FFE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17370000u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DJNNLPKCFPL = 0x17370020u;
    static constexpr ::std::uintptr_t kRva_BPKPPDLJPAP = 0x17370030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAJCAOBJJNO_TypeDefinitionIndex = 57083u;
#pragma pack(push, 1)
class GAJCAOBJJNO : public ::GELIALJDFBL {
public:
    ::IEGCAOHNGCC* ANJMMCICKPI; // 0x18
    ::RPG::GameCore::TaskConfig* DOCBCODGIEH; // 0x20
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, ::IEGCAOHNGCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TaskConfig* a2, ::IEGCAOHNGCC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, ::IEGCAOHNGCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1736FF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1736FFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1736FFE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17370000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DJNNLPKCFPL = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_DJNNLPKCFPL { static constexpr ::std::uintptr_t rva = 0x17370020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNNLPKCFPL"; using Fn = Fn_DJNNLPKCFPL; };
    ::RPG::GameCore::TaskState DJNNLPKCFPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_DJNNLPKCFPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_DJNNLPKCFPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPKPPDLJPAP = ::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*);
    struct Hook_BPKPPDLJPAP { static constexpr ::std::uintptr_t rva = 0x17370030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKPPDLJPAP"; using Fn = Fn_BPKPPDLJPAP; };
    ::System::Void BPKPPDLJPAP(::RPG::GameCore::TaskState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCAOBJJNO_BPKPPDLJPAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCAOBJJNO_BPKPPDLJPAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAJCAOBJJNO) == 0x30, "GAJCAOBJJNO size mismatch");
static_assert(offsetof(GAJCAOBJJNO, ANJMMCICKPI) == 0x18, "GAJCAOBJJNO.ANJMMCICKPI offset mismatch");
static_assert(offsetof(GAJCAOBJJNO, DOCBCODGIEH) == 0x20, "GAJCAOBJJNO.DOCBCODGIEH offset mismatch");
static_assert(offsetof(GAJCAOBJJNO, GPKCGOLOJKC) == 0x28, "GAJCAOBJJNO.GPKCGOLOJKC offset mismatch");
UNITYSDK_DIAG_POP
