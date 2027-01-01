#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoomRobotGameplayState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EMNAFCDNBPK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F692D0)
#define EMNAFCDNBPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F69420)
#define EMNAFCDNBPK_TICK_OFFSET UNITYSDK_OFFSET(0x16F69850)
#define EMNAFCDNBPK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F698B0)
#define EMNAFCDNBPK_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0x16F6A5F0)
#define EMNAFCDNBPK_GAEOMMDNKPI_OFFSET UNITYSDK_OFFSET(0x16F69470)
#define EMNAFCDNBPK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F6AB90)
#define EMNAFCDNBPK_MLIFLNEBGKG_OFFSET UNITYSDK_OFFSET(0x16F69920)
#define EMNAFCDNBPK_ELBDLENHILO_OFFSET UNITYSDK_OFFSET(0x16F6ABD0)
#define EMNAFCDNBPK_AIILICPLJJB_OFFSET UNITYSDK_OFFSET(0x16F6AFB0)
#define EMNAFCDNBPK_GEMLFMOLOLM_OFFSET UNITYSDK_OFFSET(0x16F6A9D0)
#define EMNAFCDNBPK_KFOGACHBOEH_OFFSET UNITYSDK_OFFSET(0x16F6B190)
#define EMNAFCDNBPK_DEIMGIGLHLK_OFFSET UNITYSDK_OFFSET(0x16F6B250)
#define EMNAFCDNBPK_NOHPBBKFAHC_OFFSET UNITYSDK_OFFSET(0x16F6B540)
#define EMNAFCDNBPK_MADJHLGJPGB_OFFSET UNITYSDK_OFFSET(0x16F6B640)
#define EMNAFCDNBPK_KBKBEFKHJMA_OFFSET UNITYSDK_OFFSET(0x16F6B6F0)
#define EMNAFCDNBPK_HEMONJOFKBC_OFFSET UNITYSDK_OFFSET(0x16F6B950)
#define EMNAFCDNBPK_OPNBBEDNLPB_OFFSET UNITYSDK_OFFSET(0x16F6BD40)
#define EMNAFCDNBPK_LMBFCIHNBGF_OFFSET UNITYSDK_OFFSET(0x16F6BDE0)
#define EMNAFCDNBPK_HKFGBGHPEHM_OFFSET UNITYSDK_OFFSET(0x16F6BEA0)
#define EMNAFCDNBPK_NMAENDHFHEH_OFFSET UNITYSDK_OFFSET(0x16F6CCD0)
#define EMNAFCDNBPK_MGBKIFHGCIL_OFFSET UNITYSDK_OFFSET(0x16F6CD80)
#define EMNAFCDNBPK_DHKNDMPPJLJ_OFFSET UNITYSDK_OFFSET(0x16F6CE90)
#define EMNAFCDNBPK_EAPGHLDDHAB_OFFSET UNITYSDK_OFFSET(0x16F6CF70)
#define EMNAFCDNBPK_EMGBNEHAAEM_OFFSET UNITYSDK_OFFSET(0x16F6D4B0)
#define EMNAFCDNBPK_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0x16F6D500)
#define EMNAFCDNBPK_CHOOMNGLJHI_OFFSET UNITYSDK_OFFSET(0x16F6C250)
#define EMNAFCDNBPK_ALCDILEBJNL_OFFSET UNITYSDK_OFFSET(0x16F6D750)
#define EMNAFCDNBPK_HMGJMOGJOIO_OFFSET UNITYSDK_OFFSET(0x16F6C790)
#define EMNAFCDNBPK_KDACKHDGFKK_OFFSET UNITYSDK_OFFSET(0x16F6D7B0)
#define EMNAFCDNBPK_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0x16F6D800)

namespace offsets {
struct EMNAFCDNBPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54778u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEENCFDOGL = 0x18u;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x20u;
    static constexpr ::std::size_t kField_DBBFCHFFHEP = 0x28u;
    static constexpr ::std::size_t kField_PGMEPMHEJMF = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::size_t kField_BHMEKKOGNPB = 0x40u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x48u;
    static constexpr ::std::size_t kField_NNCDGIJFDOD = 0x50u;
    static constexpr ::std::size_t kField_MBLHEAMLAIG = 0x58u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x60u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x68u;
    static constexpr ::std::size_t kField_ONINEDJAPIK = 0x6Cu;
    static constexpr ::std::size_t kField_ICIDBBHOAMF = 0x70u;
    static constexpr ::std::size_t kField_NJEMCPDFAOK = 0x74u;
    static constexpr ::std::size_t kField_BOIJPCEMFLK = 0x75u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F692D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F69420u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F69850u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F698B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BNLPMEMODPH = 0x16F6A5F0u;
    static constexpr ::std::uintptr_t kRva_GAEOMMDNKPI = 0x16F69470u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F6AB90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MLIFLNEBGKG = 0x16F69920u;
    static constexpr ::std::uintptr_t kRva_ELBDLENHILO = 0x16F6ABD0u;
    static constexpr ::std::uintptr_t kRva_AIILICPLJJB = 0x16F6AFB0u;
    static constexpr ::std::uintptr_t kRva_GEMLFMOLOLM = 0x16F6A9D0u;
    static constexpr ::std::uintptr_t kRva_KFOGACHBOEH = 0x16F6B190u;
    static constexpr ::std::uintptr_t kRva_DEIMGIGLHLK = 0x16F6B250u;
    static constexpr ::std::uintptr_t kRva_NOHPBBKFAHC = 0x16F6B540u;
    static constexpr ::std::uintptr_t kRva_MADJHLGJPGB = 0x16F6B640u;
    static constexpr ::std::uintptr_t kRva_KBKBEFKHJMA = 0x16F6B6F0u;
    static constexpr ::std::uintptr_t kRva_HEMONJOFKBC = 0x16F6B950u;
    static constexpr ::std::uintptr_t kRva_OPNBBEDNLPB = 0x16F6BD40u;
    static constexpr ::std::uintptr_t kRva_LMBFCIHNBGF = 0x16F6BDE0u;
    static constexpr ::std::uintptr_t kRva_HKFGBGHPEHM = 0x16F6BEA0u;
    static constexpr ::std::uintptr_t kRva_NMAENDHFHEH = 0x16F6CCD0u;
    static constexpr ::std::uintptr_t kRva_MGBKIFHGCIL = 0x16F6CD80u;
    static constexpr ::std::uintptr_t kRva_DHKNDMPPJLJ = 0x16F6CE90u;
    static constexpr ::std::uintptr_t kRva_EAPGHLDDHAB = 0x16F6CF70u;
    static constexpr ::std::uintptr_t kRva_EMGBNEHAAEM = 0x16F6D4B0u;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0x16F6D500u;
    static constexpr ::std::uintptr_t kRva_CHOOMNGLJHI = 0x16F6C250u;
    static constexpr ::std::uintptr_t kRva_ALCDILEBJNL = 0x16F6D750u;
    static constexpr ::std::uintptr_t kRva_HMGJMOGJOIO = 0x16F6C790u;
    static constexpr ::std::uintptr_t kRva_KDACKHDGFKK = 0x16F6D7B0u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0x16F6D800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMNAFCDNBPK_TypeDefinitionIndex = 54778u;
#pragma pack(push, 1)
class EMNAFCDNBPK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::GameEntity* PEEENCFDOGL; // 0x18
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x20
    ::RPG::GameCore::GameEntity* DBBFCHFFHEP; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* PGMEPMHEJMF; // 0x30
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x38
    ::RPG::GameCore::GameEntity* BHMEKKOGNPB; // 0x40
    ::RPG::GameCore::BoomRobotGameplayControllerInitialize* IGHAHBNLIJA; // 0x48
    ::Il2CppList<::RPG::GameCore::GameEntity*>* NNCDGIJFDOD; // 0x50
    ::RPG::GameCore::GameEntity* MBLHEAMLAIG; // 0x58
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x60
    ::System::Int32 KBDPMBDJIOF; // 0x68
    ::RPG::GameCore::BoomRobotGameplayState ONINEDJAPIK; // 0x6C
    ::System::Int32 ICIDBBHOAMF; // 0x70
    ::System::Boolean NJEMCPDFAOK; // 0x74
    ::System::Boolean BOIJPCEMFLK; // 0x75
    ::std::uint8_t _tail_pad_0x76[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BoomRobotGameplayControllerInitialize*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F692D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::BoomRobotGameplayControllerInitialize* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BoomRobotGameplayControllerInitialize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F69420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F69850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F698B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BNLPMEMODPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLPMEMODPH { static constexpr ::std::uintptr_t rva = 0x16F6A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLPMEMODPH"; using Fn = Fn_BNLPMEMODPH; };
    ::System::Void BNLPMEMODPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_BNLPMEMODPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_BNLPMEMODPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAEOMMDNKPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAEOMMDNKPI { static constexpr ::std::uintptr_t rva = 0x16F69470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEOMMDNKPI"; using Fn = Fn_GAEOMMDNKPI; };
    ::System::Void GAEOMMDNKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_GAEOMMDNKPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_GAEOMMDNKPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F6AB90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MLIFLNEBGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLIFLNEBGKG { static constexpr ::std::uintptr_t rva = 0x16F69920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIFLNEBGKG"; using Fn = Fn_MLIFLNEBGKG; };
    ::System::Void MLIFLNEBGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_MLIFLNEBGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_MLIFLNEBGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELBDLENHILO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELBDLENHILO { static constexpr ::std::uintptr_t rva = 0x16F6ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBDLENHILO"; using Fn = Fn_ELBDLENHILO; };
    ::System::Void ELBDLENHILO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_ELBDLENHILO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_ELBDLENHILO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIILICPLJJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIILICPLJJB { static constexpr ::std::uintptr_t rva = 0x16F6AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIILICPLJJB"; using Fn = Fn_AIILICPLJJB; };
    ::System::Void AIILICPLJJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_AIILICPLJJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_AIILICPLJJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEMLFMOLOLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEMLFMOLOLM { static constexpr ::std::uintptr_t rva = 0x16F6A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMLFMOLOLM"; using Fn = Fn_GEMLFMOLOLM; };
    ::System::Void GEMLFMOLOLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_GEMLFMOLOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_GEMLFMOLOLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFOGACHBOEH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KFOGACHBOEH { static constexpr ::std::uintptr_t rva = 0x16F6B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOGACHBOEH"; using Fn = Fn_KFOGACHBOEH; };
    ::System::Void KFOGACHBOEH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_KFOGACHBOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_KFOGACHBOEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEIMGIGLHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEIMGIGLHLK { static constexpr ::std::uintptr_t rva = 0x16F6B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIMGIGLHLK"; using Fn = Fn_DEIMGIGLHLK; };
    ::System::Void DEIMGIGLHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_DEIMGIGLHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_DEIMGIGLHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOHPBBKFAHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOHPBBKFAHC { static constexpr ::std::uintptr_t rva = 0x16F6B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHPBBKFAHC"; using Fn = Fn_NOHPBBKFAHC; };
    ::System::Void NOHPBBKFAHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_NOHPBBKFAHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_NOHPBBKFAHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MADJHLGJPGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MADJHLGJPGB { static constexpr ::std::uintptr_t rva = 0x16F6B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADJHLGJPGB"; using Fn = Fn_MADJHLGJPGB; };
    ::System::Void MADJHLGJPGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_MADJHLGJPGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_MADJHLGJPGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBKBEFKHJMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBKBEFKHJMA { static constexpr ::std::uintptr_t rva = 0x16F6B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKBEFKHJMA"; using Fn = Fn_KBKBEFKHJMA; };
    ::System::Void KBKBEFKHJMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_KBKBEFKHJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_KBKBEFKHJMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEMONJOFKBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEMONJOFKBC { static constexpr ::std::uintptr_t rva = 0x16F6B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEMONJOFKBC"; using Fn = Fn_HEMONJOFKBC; };
    ::System::Void HEMONJOFKBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_HEMONJOFKBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_HEMONJOFKBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPNBBEDNLPB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OPNBBEDNLPB { static constexpr ::std::uintptr_t rva = 0x16F6BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPNBBEDNLPB"; using Fn = Fn_OPNBBEDNLPB; };
    ::System::Void OPNBBEDNLPB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_OPNBBEDNLPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_OPNBBEDNLPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMBFCIHNBGF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LMBFCIHNBGF { static constexpr ::std::uintptr_t rva = 0x16F6BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBFCIHNBGF"; using Fn = Fn_LMBFCIHNBGF; };
    ::System::Void LMBFCIHNBGF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_LMBFCIHNBGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_LMBFCIHNBGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKFGBGHPEHM = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HKFGBGHPEHM { static constexpr ::std::uintptr_t rva = 0x16F6BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKFGBGHPEHM"; using Fn = Fn_HKFGBGHPEHM; };
    ::System::Void HKFGBGHPEHM(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_HKFGBGHPEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_HKFGBGHPEHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMAENDHFHEH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NMAENDHFHEH { static constexpr ::std::uintptr_t rva = 0x16F6CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMAENDHFHEH"; using Fn = Fn_NMAENDHFHEH; };
    ::System::Void NMAENDHFHEH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_NMAENDHFHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_NMAENDHFHEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGBKIFHGCIL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MGBKIFHGCIL { static constexpr ::std::uintptr_t rva = 0x16F6CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGBKIFHGCIL"; using Fn = Fn_MGBKIFHGCIL; };
    ::System::Boolean MGBKIFHGCIL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_MGBKIFHGCIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_MGBKIFHGCIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHKNDMPPJLJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHKNDMPPJLJ { static constexpr ::std::uintptr_t rva = 0x16F6CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKNDMPPJLJ"; using Fn = Fn_DHKNDMPPJLJ; };
    ::System::Void DHKNDMPPJLJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_DHKNDMPPJLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_DHKNDMPPJLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAPGHLDDHAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAPGHLDDHAB { static constexpr ::std::uintptr_t rva = 0x16F6CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAPGHLDDHAB"; using Fn = Fn_EAPGHLDDHAB; };
    ::System::Void EAPGHLDDHAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_EAPGHLDDHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_EAPGHLDDHAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMGBNEHAAEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMGBNEHAAEM { static constexpr ::std::uintptr_t rva = 0x16F6D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGBNEHAAEM"; using Fn = Fn_EMGBNEHAAEM; };
    ::System::Void EMGBNEHAAEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_EMGBNEHAAEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_EMGBNEHAAEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0x16F6D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHOOMNGLJHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHOOMNGLJHI { static constexpr ::std::uintptr_t rva = 0x16F6C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOOMNGLJHI"; using Fn = Fn_CHOOMNGLJHI; };
    ::System::Void CHOOMNGLJHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_CHOOMNGLJHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_CHOOMNGLJHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALCDILEBJNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALCDILEBJNL { static constexpr ::std::uintptr_t rva = 0x16F6D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCDILEBJNL"; using Fn = Fn_ALCDILEBJNL; };
    ::System::Void ALCDILEBJNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_ALCDILEBJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_ALCDILEBJNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMGJMOGJOIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMGJMOGJOIO { static constexpr ::std::uintptr_t rva = 0x16F6C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGJMOGJOIO"; using Fn = Fn_HMGJMOGJOIO; };
    ::System::Void HMGJMOGJOIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_HMGJMOGJOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_HMGJMOGJOIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDACKHDGFKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDACKHDGFKK { static constexpr ::std::uintptr_t rva = 0x16F6D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDACKHDGFKK"; using Fn = Fn_KDACKHDGFKK; };
    ::System::Void KDACKHDGFKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_KDACKHDGFKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_KDACKHDGFKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0x16F6D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNAFCDNBPK_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNAFCDNBPK_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMNAFCDNBPK) == 0x78, "EMNAFCDNBPK size mismatch");
static_assert(offsetof(EMNAFCDNBPK, PEEENCFDOGL) == 0x18, "EMNAFCDNBPK.PEEENCFDOGL offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, BLAFNEBDBCH) == 0x20, "EMNAFCDNBPK.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, DBBFCHFFHEP) == 0x28, "EMNAFCDNBPK.DBBFCHFFHEP offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, PGMEPMHEJMF) == 0x30, "EMNAFCDNBPK.PGMEPMHEJMF offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, EEFMDEHLLFI) == 0x38, "EMNAFCDNBPK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, BHMEKKOGNPB) == 0x40, "EMNAFCDNBPK.BHMEKKOGNPB offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, IGHAHBNLIJA) == 0x48, "EMNAFCDNBPK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, NNCDGIJFDOD) == 0x50, "EMNAFCDNBPK.NNCDGIJFDOD offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, MBLHEAMLAIG) == 0x58, "EMNAFCDNBPK.MBLHEAMLAIG offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, KDCJFIMPKLP) == 0x60, "EMNAFCDNBPK.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, KBDPMBDJIOF) == 0x68, "EMNAFCDNBPK.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, ONINEDJAPIK) == 0x6C, "EMNAFCDNBPK.ONINEDJAPIK offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, ICIDBBHOAMF) == 0x70, "EMNAFCDNBPK.ICIDBBHOAMF offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, NJEMCPDFAOK) == 0x74, "EMNAFCDNBPK.NJEMCPDFAOK offset mismatch");
static_assert(offsetof(EMNAFCDNBPK, BOIJPCEMFLK) == 0x75, "EMNAFCDNBPK.BOIJPCEMFLK offset mismatch");
UNITYSDK_DIAG_POP
