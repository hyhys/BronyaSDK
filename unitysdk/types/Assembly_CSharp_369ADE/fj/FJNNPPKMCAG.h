#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FJNNPPKMCAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1723C1E0)
#define FJNNPPKMCAG_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0x1723C1F0)
#define FJNNPPKMCAG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1723C240)
#define FJNNPPKMCAG_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0x1723C840)
#define FJNNPPKMCAG_IPACMBDGMBD_OFFSET UNITYSDK_OFFSET(0x1723C680)
#define FJNNPPKMCAG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1723C930)
#define FJNNPPKMCAG_TICK_OFFSET UNITYSDK_OFFSET(0x1723C980)
#define FJNNPPKMCAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1723C9E0)

namespace offsets {
struct FJNNPPKMCAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60534u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723C1E0u;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0x1723C1F0u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1723C240u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0x1723C840u;
    static constexpr ::std::uintptr_t kRva_IPACMBDGMBD = 0x1723C680u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1723C930u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1723C980u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1723C9E0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJNNPPKMCAG_TypeDefinitionIndex = 60534u;
#pragma pack(push, 1)
class FJNNPPKMCAG : public ::GELIALJDFBL {
public:
    ::HCEAOCCCDIB* OFKGLJOAMLD; // 0x18
    ::BNBOAMEBAOE* JLMAKNFAEBH; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCEAOCCCDIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HCEAOCCCDIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCEAOCCCDIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0x1723C1F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1723C240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0x1723C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPACMBDGMBD = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_IPACMBDGMBD { static constexpr ::std::uintptr_t rva = 0x1723C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPACMBDGMBD"; using Fn = Fn_IPACMBDGMBD; };
    static ::Il2CppList<::System::UInt32>* IPACMBDGMBD(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_IPACMBDGMBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_IPACMBDGMBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1723C930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1723C980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1723C9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNNPPKMCAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNNPPKMCAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJNNPPKMCAG) == 0x30, "FJNNPPKMCAG size mismatch");
static_assert(offsetof(FJNNPPKMCAG, OFKGLJOAMLD) == 0x18, "FJNNPPKMCAG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FJNNPPKMCAG, JLMAKNFAEBH) == 0x20, "FJNNPPKMCAG.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(FJNNPPKMCAG, DDDNLILNMKA) == 0x28, "FJNNPPKMCAG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
