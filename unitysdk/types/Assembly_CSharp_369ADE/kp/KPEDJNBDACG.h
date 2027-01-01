#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillType.h"

#define KPEDJNBDACG_CTOR_OFFSET UNITYSDK_OFFSET(0xC573750)
#define KPEDJNBDACG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5738D0)
#define KPEDJNBDACG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC573D60)
#define KPEDJNBDACG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC574090)
#define KPEDJNBDACG_TICK_OFFSET UNITYSDK_OFFSET(0xC5740F0)
#define KPEDJNBDACG_DBLKBKDCKIG_OFFSET UNITYSDK_OFFSET(0xC574780)
#define KPEDJNBDACG_DBLKBKDCKIG_OFFSET_2 UNITYSDK_OFFSET(0xC5742E0)
#define KPEDJNBDACG_NIDABEMHCDI_OFFSET UNITYSDK_OFFSET(0xC574DD0)
#define KPEDJNBDACG_EIIFHCFPGDN_OFFSET UNITYSDK_OFFSET(0xC573E10)
#define KPEDJNBDACG_PAPLKANKKPC_OFFSET UNITYSDK_OFFSET(0xC573AE0)
#define KPEDJNBDACG_IIDJBGGGNFG_OFFSET UNITYSDK_OFFSET(0xC5749E0)

namespace offsets {
struct KPEDJNBDACG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61337u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEBALENPILJ = 0x18u;
    static constexpr ::std::size_t kField_DJHFAMBKLND = 0x20u;
    static constexpr ::std::size_t kField_INIMDAHODMJ = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_BJIMNGNKDGD = 0x40u;
    static constexpr ::std::size_t kField_EFKCJMFANEB = 0x44u;
    static constexpr ::std::size_t kField_NFPKMFGMCIC = 0x48u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC573750u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5738D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC573D60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC574090u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5740F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DBLKBKDCKIG = 0xC574780u;
    static constexpr ::std::uintptr_t kRva_DBLKBKDCKIG_2 = 0xC5742E0u;
    static constexpr ::std::uintptr_t kRva_NIDABEMHCDI = 0xC574DD0u;
    static constexpr ::std::uintptr_t kRva_EIIFHCFPGDN = 0xC573E10u;
    static constexpr ::std::uintptr_t kRva_PAPLKANKKPC = 0xC573AE0u;
    static constexpr ::std::uintptr_t kRva_IIDJBGGGNFG = 0xC5749E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPEDJNBDACG_TypeDefinitionIndex = 61337u;
#pragma pack(push, 1)
class KPEDJNBDACG : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* MEBALENPILJ; // 0x18
    ::KFELGAIGHAP* DJHFAMBKLND; // 0x20
    ::KFELGAIGHAP* INIMDAHODMJ; // 0x28
    ::RPG::GameCore::WaitSkillInput* OFKGLJOAMLD; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::System::Boolean BJIMNGNKDGD; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single EFKCJMFANEB; // 0x44
    ::RPG::GameCore::AdventureSkillType NFPKMFGMCIC; // 0x48
    ::System::Single DKOFFPPGEFI; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitSkillInput*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC573750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitSkillInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitSkillInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5738D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC573D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC574090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5740F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DBLKBKDCKIG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBLKBKDCKIG { static constexpr ::std::uintptr_t rva = 0xC574780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLKBKDCKIG"; using Fn = Fn_DBLKBKDCKIG; };
    ::System::Void DBLKBKDCKIG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_DBLKBKDCKIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_DBLKBKDCKIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBLKBKDCKIG_2 = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*);
    struct Hook_DBLKBKDCKIG_2 { static constexpr ::std::uintptr_t rva = 0xC5742E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLKBKDCKIG"; using Fn = Fn_DBLKBKDCKIG_2; };
    ::System::Void DBLKBKDCKIG_2(::RPG::GameCore::AdventureSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_DBLKBKDCKIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_DBLKBKDCKIG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIDABEMHCDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NIDABEMHCDI { static constexpr ::std::uintptr_t rva = 0xC574DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDABEMHCDI"; using Fn = Fn_NIDABEMHCDI; };
    ::System::Void NIDABEMHCDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_NIDABEMHCDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_NIDABEMHCDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIIFHCFPGDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIIFHCFPGDN { static constexpr ::std::uintptr_t rva = 0xC573E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIFHCFPGDN"; using Fn = Fn_EIIFHCFPGDN; };
    ::System::Void EIIFHCFPGDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_EIIFHCFPGDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_EIIFHCFPGDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAPLKANKKPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAPLKANKKPC { static constexpr ::std::uintptr_t rva = 0xC573AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPLKANKKPC"; using Fn = Fn_PAPLKANKKPC; };
    ::System::Void PAPLKANKKPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_PAPLKANKKPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_PAPLKANKKPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIDJBGGGNFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIDJBGGGNFG { static constexpr ::std::uintptr_t rva = 0xC5749E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDJBGGGNFG"; using Fn = Fn_IIDJBGGGNFG; };
    ::System::Boolean IIDJBGGGNFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEDJNBDACG_IIDJBGGGNFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEDJNBDACG_IIDJBGGGNFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPEDJNBDACG) == 0x50, "KPEDJNBDACG size mismatch");
static_assert(offsetof(KPEDJNBDACG, MEBALENPILJ) == 0x18, "KPEDJNBDACG.MEBALENPILJ offset mismatch");
static_assert(offsetof(KPEDJNBDACG, DJHFAMBKLND) == 0x20, "KPEDJNBDACG.DJHFAMBKLND offset mismatch");
static_assert(offsetof(KPEDJNBDACG, INIMDAHODMJ) == 0x28, "KPEDJNBDACG.INIMDAHODMJ offset mismatch");
static_assert(offsetof(KPEDJNBDACG, OFKGLJOAMLD) == 0x30, "KPEDJNBDACG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KPEDJNBDACG, DDDNLILNMKA) == 0x38, "KPEDJNBDACG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KPEDJNBDACG, BJIMNGNKDGD) == 0x40, "KPEDJNBDACG.BJIMNGNKDGD offset mismatch");
static_assert(offsetof(KPEDJNBDACG, EFKCJMFANEB) == 0x44, "KPEDJNBDACG.EFKCJMFANEB offset mismatch");
static_assert(offsetof(KPEDJNBDACG, NFPKMFGMCIC) == 0x48, "KPEDJNBDACG.NFPKMFGMCIC offset mismatch");
static_assert(offsetof(KPEDJNBDACG, DKOFFPPGEFI) == 0x4C, "KPEDJNBDACG.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
