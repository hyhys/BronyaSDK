#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NKMBADFLNJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCF6D0)
#define NKMBADFLNJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCCF6E0)
#define NKMBADFLNJD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCCF7B0)
#define NKMBADFLNJD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCCCF8C0)
#define NKMBADFLNJD_TICK_OFFSET UNITYSDK_OFFSET(0xCCCF910)
#define NKMBADFLNJD_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0xCCCF970)
#define NKMBADFLNJD_EFJBOJBPPAB_OFFSET UNITYSDK_OFFSET(0xCCCF800)
#define NKMBADFLNJD_MBCDDDEGNDE_OFFSET UNITYSDK_OFFSET(0xCCCF9C0)

namespace offsets {
struct NKMBADFLNJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61262u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCF6D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCCF6E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCCCF7B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCCCF8C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCCF910u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0xCCCF970u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_EFJBOJBPPAB = 0xCCCF800u;
    static constexpr ::std::uintptr_t kRva_MBCDDDEGNDE = 0xCCCF9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKMBADFLNJD_TypeDefinitionIndex = 61262u;
#pragma pack(push, 1)
class NKMBADFLNJD : public ::GELIALJDFBL {
public:
    using NotifyValueEnum = ::NKMBADFLNJD__NotifyValueEnum;
    ::RPG::GameCore::WaitAutoTriggerRogueEntrancePropInteract* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAutoTriggerRogueEntrancePropInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAutoTriggerRogueEntrancePropInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAutoTriggerRogueEntrancePropInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCCF6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCCCF7B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCCCF8C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCCF910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0xCCCF970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EFJBOJBPPAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFJBOJBPPAB { static constexpr ::std::uintptr_t rva = 0xCCCF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJBOJBPPAB"; using Fn = Fn_EFJBOJBPPAB; };
    ::System::Void EFJBOJBPPAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_EFJBOJBPPAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_EFJBOJBPPAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBCDDDEGNDE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBCDDDEGNDE { static constexpr ::std::uintptr_t rva = 0xCCCF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCDDDEGNDE"; using Fn = Fn_MBCDDDEGNDE; };
    ::System::Void MBCDDDEGNDE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMBADFLNJD_MBCDDDEGNDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMBADFLNJD_MBCDDDEGNDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKMBADFLNJD) == 0x30, "NKMBADFLNJD size mismatch");
static_assert(offsetof(NKMBADFLNJD, OFKGLJOAMLD) == 0x18, "NKMBADFLNJD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NKMBADFLNJD, DDDNLILNMKA) == 0x20, "NKMBADFLNJD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NKMBADFLNJD, JLMAKNFAEBH) == 0x28, "NKMBADFLNJD.JLMAKNFAEBH offset mismatch");
UNITYSDK_DIAG_POP
