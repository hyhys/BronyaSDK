#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MKJNDJCPAOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E4AD0)
#define MKJNDJCPAOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E4BD0)
#define MKJNDJCPAOB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9E4C80)
#define MKJNDJCPAOB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9E5AE0)
#define MKJNDJCPAOB_TICK_OFFSET UNITYSDK_OFFSET(0xC9E5B30)

namespace offsets {
struct MKJNDJCPAOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57308u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FABICEFOKHC = 0x18u;
    static constexpr ::std::size_t kField_BNLAOKGEFLK = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E4AD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9E4BD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9E4C80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9E5AE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9E5B30u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKJNDJCPAOB_TypeDefinitionIndex = 57308u;
#pragma pack(push, 1)
class MKJNDJCPAOB : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* FABICEFOKHC; // 0x18
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* BNLAOKGEFLK; // 0x20
    ::RPG::GameCore::DispelStatus* OFKGLJOAMLD; // 0x28
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DispelStatus*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DispelStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJNDJCPAOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DispelStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJNDJCPAOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9E4BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJNDJCPAOB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJNDJCPAOB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9E4C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJNDJCPAOB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJNDJCPAOB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9E5AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJNDJCPAOB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJNDJCPAOB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9E5B30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJNDJCPAOB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJNDJCPAOB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKJNDJCPAOB) == 0x40, "MKJNDJCPAOB size mismatch");
static_assert(offsetof(MKJNDJCPAOB, FABICEFOKHC) == 0x18, "MKJNDJCPAOB.FABICEFOKHC offset mismatch");
static_assert(offsetof(MKJNDJCPAOB, BNLAOKGEFLK) == 0x20, "MKJNDJCPAOB.BNLAOKGEFLK offset mismatch");
static_assert(offsetof(MKJNDJCPAOB, OFKGLJOAMLD) == 0x28, "MKJNDJCPAOB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MKJNDJCPAOB, LLHKOFLJFCH) == 0x30, "MKJNDJCPAOB.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(MKJNDJCPAOB, DDDNLILNMKA) == 0x38, "MKJNDJCPAOB.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
