#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCBMADADMDJ.h"

#define KGAJNLAOFEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3485E0)
#define KGAJNLAOFEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3486A0)
#define KGAJNLAOFEJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3487B0)
#define KGAJNLAOFEJ_TICK_OFFSET UNITYSDK_OFFSET(0xC348D30)
#define KGAJNLAOFEJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC348FD0)
#define KGAJNLAOFEJ_INAGMNKGMDE_OFFSET UNITYSDK_OFFSET(0xC349070)
#define KGAJNLAOFEJ_ABFEBBHDLFI_OFFSET UNITYSDK_OFFSET(0xC349180)

namespace offsets {
struct KGAJNLAOFEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54736u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_PJLGDHFHFLO = 0x38u;
    static constexpr ::std::size_t kField_DFMOOFNKPOG = 0x40u;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x48u;
    static constexpr ::std::size_t kField_FNEJMBKLEIP = 0x50u;
    static constexpr ::std::size_t kField_LCJDAMMJLEI = 0x54u;
    static constexpr ::std::size_t kField_OHICNFCJKCM = 0x58u;
    static constexpr ::std::size_t kField_MMILCBFLPDJ = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3485E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3486A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC3487B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC348D30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC348FD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_INAGMNKGMDE = 0xC349070u;
    static constexpr int kSlot_INAGMNKGMDE = 10;
    static constexpr ::std::uintptr_t kRva_ABFEBBHDLFI = 0xC349180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGAJNLAOFEJ_TypeDefinitionIndex = 54736u;
#pragma pack(push, 1)
class KGAJNLAOFEJ : public ::GCBMADADMDJ {
public:
    ::RPG::GameCore::AdvTriggerAIPlaySmartObject* OFKGLJOAMLD; // 0x30
    ::BACCOPOCMPC* PJLGDHFHFLO; // 0x38
    ::CEGJADNLKED* DFMOOFNKPOG; // 0x40
    ::KFELGAIGHAP* BJLJAHMLKIO; // 0x48
    ::System::Boolean FNEJMBKLEIP; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 LCJDAMMJLEI; // 0x54
    ::System::UInt64 OHICNFCJKCM; // 0x58
    ::System::UInt32 MMILCBFLPDJ; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvTriggerAIPlaySmartObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3485E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvTriggerAIPlaySmartObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvTriggerAIPlaySmartObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3486A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC3487B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC348D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC348FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_INAGMNKGMDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INAGMNKGMDE { static constexpr ::std::uintptr_t rva = 0xC349070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INAGMNKGMDE"; using Fn = Fn_INAGMNKGMDE; };
    ::System::Void INAGMNKGMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_INAGMNKGMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_INAGMNKGMDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INAGMNKGMDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ABFEBBHDLFI = ::System::Void (*)(void*, ::RPG::GameCore::SOFinishReason, const ::MethodInfo*);
    struct Hook_ABFEBBHDLFI { static constexpr ::std::uintptr_t rva = 0xC349180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFEBBHDLFI"; using Fn = Fn_ABFEBBHDLFI; };
    ::System::Void ABFEBBHDLFI(::RPG::GameCore::SOFinishReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAJNLAOFEJ_ABFEBBHDLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SOFinishReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAJNLAOFEJ_ABFEBBHDLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGAJNLAOFEJ) == 0x68, "KGAJNLAOFEJ size mismatch");
static_assert(offsetof(KGAJNLAOFEJ, OFKGLJOAMLD) == 0x30, "KGAJNLAOFEJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, PJLGDHFHFLO) == 0x38, "KGAJNLAOFEJ.PJLGDHFHFLO offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, DFMOOFNKPOG) == 0x40, "KGAJNLAOFEJ.DFMOOFNKPOG offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, BJLJAHMLKIO) == 0x48, "KGAJNLAOFEJ.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, FNEJMBKLEIP) == 0x50, "KGAJNLAOFEJ.FNEJMBKLEIP offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, LCJDAMMJLEI) == 0x54, "KGAJNLAOFEJ.LCJDAMMJLEI offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, OHICNFCJKCM) == 0x58, "KGAJNLAOFEJ.OHICNFCJKCM offset mismatch");
static_assert(offsetof(KGAJNLAOFEJ, MMILCBFLPDJ) == 0x60, "KGAJNLAOFEJ.MMILCBFLPDJ offset mismatch");
UNITYSDK_DIAG_POP
