#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MMBGPMCLKJO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA0AC70)
#define MMBGPMCLKJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA0AED0)
#define MMBGPMCLKJO_TICK_OFFSET UNITYSDK_OFFSET(0xCA0B210)
#define MMBGPMCLKJO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA0B270)
#define MMBGPMCLKJO_GFJECHFJGMC_OFFSET UNITYSDK_OFFSET(0xCA0B7B0)
#define MMBGPMCLKJO_IPEDLNHOEGI_OFFSET UNITYSDK_OFFSET(0xCA0BBB0)
#define MMBGPMCLKJO_HMHNPDIFGFC_OFFSET UNITYSDK_OFFSET(0xCA0B3A0)
#define MMBGPMCLKJO_EHGGEDNFBJO_OFFSET UNITYSDK_OFFSET(0xCA0B4C0)
#define MMBGPMCLKJO_MAHCMDJILMG_OFFSET UNITYSDK_OFFSET(0xCA0AF20)
#define MMBGPMCLKJO_AHKHHIOFACB_OFFSET UNITYSDK_OFFSET(0xCA0BDF0)
#define MMBGPMCLKJO_AONFDEMLFAC_OFFSET UNITYSDK_OFFSET(0xCA0BF60)
#define MMBGPMCLKJO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA0C240)
#define MMBGPMCLKJO_DHKNDMPPJLJ_OFFSET UNITYSDK_OFFSET(0xCA0C280)
#define MMBGPMCLKJO_MGHCNBHDNFG_OFFSET UNITYSDK_OFFSET(0xCA0C560)
#define MMBGPMCLKJO_GJMEFMDMPGG_OFFSET UNITYSDK_OFFSET(0xCA0C3F0)
#define MMBGPMCLKJO_DGGMOMIOAKO_OFFSET UNITYSDK_OFFSET(0xCA0CAB0)
#define MMBGPMCLKJO_FDDDGDGPIBG_OFFSET UNITYSDK_OFFSET(0xCA0CD10)
#define MMBGPMCLKJO_PGPIPEFDBLO_OFFSET UNITYSDK_OFFSET(0xCA0C050)
#define MMBGPMCLKJO_HJCEALPDAEF_OFFSET UNITYSDK_OFFSET(0xCA0BF10)

namespace offsets {
struct MMBGPMCLKJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55352u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_DMIJAIJDKNP = 0x28u;
    static constexpr ::std::size_t kField_DAAMLCOEBNG = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_INMLIMFILPE = 0x40u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x44u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x48u;
    static constexpr ::std::size_t kField_EDGCMJOLMHL = 0x4Cu;
    static constexpr ::std::size_t kField_BJIMNGNKDGD = 0x4Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA0AC70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA0AED0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA0B210u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA0B270u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GFJECHFJGMC = 0xCA0B7B0u;
    static constexpr ::std::uintptr_t kRva_IPEDLNHOEGI = 0xCA0BBB0u;
    static constexpr ::std::uintptr_t kRva_HMHNPDIFGFC = 0xCA0B3A0u;
    static constexpr ::std::uintptr_t kRva_EHGGEDNFBJO = 0xCA0B4C0u;
    static constexpr ::std::uintptr_t kRva_MAHCMDJILMG = 0xCA0AF20u;
    static constexpr ::std::uintptr_t kRva_AHKHHIOFACB = 0xCA0BDF0u;
    static constexpr ::std::uintptr_t kRva_AONFDEMLFAC = 0xCA0BF60u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA0C240u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DHKNDMPPJLJ = 0xCA0C280u;
    static constexpr ::std::uintptr_t kRva_MGHCNBHDNFG = 0xCA0C560u;
    static constexpr ::std::uintptr_t kRva_GJMEFMDMPGG = 0xCA0C3F0u;
    static constexpr ::std::uintptr_t kRva_DGGMOMIOAKO = 0xCA0CAB0u;
    static constexpr ::std::uintptr_t kRva_FDDDGDGPIBG = 0xCA0CD10u;
    static constexpr ::std::uintptr_t kRva_PGPIPEFDBLO = 0xCA0C050u;
    static constexpr ::std::uintptr_t kRva_HJCEALPDAEF = 0xCA0BF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMBGPMCLKJO_TypeDefinitionIndex = 55352u;
#pragma pack(push, 1)
class MMBGPMCLKJO : public ::GELIALJDFBL {
public:
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::RPG::GameCore::RuntimeGroupInfo* DMIJAIJDKNP; // 0x28
    ::Il2CppList<::CPFFEHHFKGE*>* DAAMLCOEBNG; // 0x30
    ::RPG::GameCore::PeiPeiChallengeControllerInit* IGHAHBNLIJA; // 0x38
    ::System::Int32 INMLIMFILPE; // 0x40
    ::System::UInt32 PEEFHNHDBMF; // 0x44
    ::System::Int32 KBDPMBDJIOF; // 0x48
    ::System::Boolean EDGCMJOLMHL; // 0x4C
    ::System::Boolean BJIMNGNKDGD; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PeiPeiChallengeControllerInit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA0AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PeiPeiChallengeControllerInit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PeiPeiChallengeControllerInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA0AED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA0B210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA0B270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GFJECHFJGMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFJECHFJGMC { static constexpr ::std::uintptr_t rva = 0xCA0B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJECHFJGMC"; using Fn = Fn_GFJECHFJGMC; };
    ::System::Void GFJECHFJGMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_GFJECHFJGMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_GFJECHFJGMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPEDLNHOEGI = ::System::Void (*)(void*, ::RPG::GameCore::PeiPeiChallengeCheckPoint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPEDLNHOEGI { static constexpr ::std::uintptr_t rva = 0xCA0BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPEDLNHOEGI"; using Fn = Fn_IPEDLNHOEGI; };
    ::System::Void IPEDLNHOEGI(::RPG::GameCore::PeiPeiChallengeCheckPoint* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_IPEDLNHOEGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PeiPeiChallengeCheckPoint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_IPEDLNHOEGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMHNPDIFGFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMHNPDIFGFC { static constexpr ::std::uintptr_t rva = 0xCA0B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHNPDIFGFC"; using Fn = Fn_HMHNPDIFGFC; };
    ::System::Void HMHNPDIFGFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_HMHNPDIFGFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_HMHNPDIFGFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHGGEDNFBJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHGGEDNFBJO { static constexpr ::std::uintptr_t rva = 0xCA0B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGGEDNFBJO"; using Fn = Fn_EHGGEDNFBJO; };
    ::System::Void EHGGEDNFBJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_EHGGEDNFBJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_EHGGEDNFBJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAHCMDJILMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAHCMDJILMG { static constexpr ::std::uintptr_t rva = 0xCA0AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHCMDJILMG"; using Fn = Fn_MAHCMDJILMG; };
    ::System::Void MAHCMDJILMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_MAHCMDJILMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_MAHCMDJILMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHKHHIOFACB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AHKHHIOFACB { static constexpr ::std::uintptr_t rva = 0xCA0BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHKHHIOFACB"; using Fn = Fn_AHKHHIOFACB; };
    ::System::Void AHKHHIOFACB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_AHKHHIOFACB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_AHKHHIOFACB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AONFDEMLFAC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AONFDEMLFAC { static constexpr ::std::uintptr_t rva = 0xCA0BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONFDEMLFAC"; using Fn = Fn_AONFDEMLFAC; };
    ::System::Void AONFDEMLFAC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_AONFDEMLFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_AONFDEMLFAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA0C240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DHKNDMPPJLJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHKNDMPPJLJ { static constexpr ::std::uintptr_t rva = 0xCA0C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKNDMPPJLJ"; using Fn = Fn_DHKNDMPPJLJ; };
    ::System::Void DHKNDMPPJLJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_DHKNDMPPJLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_DHKNDMPPJLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHCNBHDNFG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MGHCNBHDNFG { static constexpr ::std::uintptr_t rva = 0xCA0C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHCNBHDNFG"; using Fn = Fn_MGHCNBHDNFG; };
    ::System::Void MGHCNBHDNFG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_MGHCNBHDNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_MGHCNBHDNFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJMEFMDMPGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJMEFMDMPGG { static constexpr ::std::uintptr_t rva = 0xCA0C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMEFMDMPGG"; using Fn = Fn_GJMEFMDMPGG; };
    ::System::Void GJMEFMDMPGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_GJMEFMDMPGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_GJMEFMDMPGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGGMOMIOAKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGGMOMIOAKO { static constexpr ::std::uintptr_t rva = 0xCA0CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGMOMIOAKO"; using Fn = Fn_DGGMOMIOAKO; };
    ::System::Void DGGMOMIOAKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_DGGMOMIOAKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_DGGMOMIOAKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDDDGDGPIBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDDDGDGPIBG { static constexpr ::std::uintptr_t rva = 0xCA0CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDDGDGPIBG"; using Fn = Fn_FDDDGDGPIBG; };
    ::System::Void FDDDGDGPIBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_FDDDGDGPIBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_FDDDGDGPIBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGPIPEFDBLO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGPIPEFDBLO { static constexpr ::std::uintptr_t rva = 0xCA0C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPIPEFDBLO"; using Fn = Fn_PGPIPEFDBLO; };
    ::System::Void PGPIPEFDBLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_PGPIPEFDBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_PGPIPEFDBLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJCEALPDAEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJCEALPDAEF { static constexpr ::std::uintptr_t rva = 0xCA0BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCEALPDAEF"; using Fn = Fn_HJCEALPDAEF; };
    ::System::Void HJCEALPDAEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBGPMCLKJO_HJCEALPDAEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBGPMCLKJO_HJCEALPDAEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMBGPMCLKJO) == 0x50, "MMBGPMCLKJO size mismatch");
static_assert(offsetof(MMBGPMCLKJO, BLAFNEBDBCH) == 0x18, "MMBGPMCLKJO.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, EEFMDEHLLFI) == 0x20, "MMBGPMCLKJO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, DMIJAIJDKNP) == 0x28, "MMBGPMCLKJO.DMIJAIJDKNP offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, DAAMLCOEBNG) == 0x30, "MMBGPMCLKJO.DAAMLCOEBNG offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, IGHAHBNLIJA) == 0x38, "MMBGPMCLKJO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, INMLIMFILPE) == 0x40, "MMBGPMCLKJO.INMLIMFILPE offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, PEEFHNHDBMF) == 0x44, "MMBGPMCLKJO.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, KBDPMBDJIOF) == 0x48, "MMBGPMCLKJO.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, EDGCMJOLMHL) == 0x4C, "MMBGPMCLKJO.EDGCMJOLMHL offset mismatch");
static_assert(offsetof(MMBGPMCLKJO, BJIMNGNKDGD) == 0x4D, "MMBGPMCLKJO.BJIMNGNKDGD offset mismatch");
UNITYSDK_DIAG_POP
