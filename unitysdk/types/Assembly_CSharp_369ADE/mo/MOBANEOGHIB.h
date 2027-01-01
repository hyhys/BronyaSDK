#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOBANEOGHIB__EatingState.h"

#define MOBANEOGHIB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA71FE0)
#define MOBANEOGHIB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA72000)
#define MOBANEOGHIB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA72D10)
#define MOBANEOGHIB_TICK_OFFSET UNITYSDK_OFFSET(0xCA72D60)
#define MOBANEOGHIB_GNGDGPFALAP_OFFSET UNITYSDK_OFFSET(0xCA75EF0)
#define MOBANEOGHIB_BLDJALMDFBF_OFFSET UNITYSDK_OFFSET(0xCA733F0)
#define MOBANEOGHIB_HKIIMHCBFJB_OFFSET UNITYSDK_OFFSET(0xCA75600)
#define MOBANEOGHIB_AEJOPFOKMBP_OFFSET UNITYSDK_OFFSET(0xCA73D90)
#define MOBANEOGHIB_PNFHGBJFEMN_OFFSET UNITYSDK_OFFSET(0xCA74210)
#define MOBANEOGHIB_EHFLGAHEFDA_OFFSET UNITYSDK_OFFSET(0xCA74690)
#define MOBANEOGHIB_LLFBCOHMCDC_OFFSET UNITYSDK_OFFSET(0xCA74B10)
#define MOBANEOGHIB_AJMLMFCGGBM_OFFSET UNITYSDK_OFFSET(0xCA758B0)
#define MOBANEOGHIB_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xCA75B60)
#define MOBANEOGHIB_GFOJELLAPGL_OFFSET UNITYSDK_OFFSET(0xCA76A30)
#define MOBANEOGHIB_JMJIJKPDCMB_OFFSET UNITYSDK_OFFSET(0xCA764A0)
#define MOBANEOGHIB_GOGHINHCBEP_OFFSET UNITYSDK_OFFSET(0xCA75180)
#define MOBANEOGHIB_GNAMMECEMCD_OFFSET UNITYSDK_OFFSET(0xCA77310)
#define MOBANEOGHIB_DIFEGHLFAGN_OFFSET UNITYSDK_OFFSET(0xCA76020)
#define MOBANEOGHIB_TICK_B_3_0_OFFSET UNITYSDK_OFFSET(0xCA778C0)
#define MOBANEOGHIB_ONCOMPLETEEATING_B_5_0_OFFSET UNITYSDK_OFFSET(0xCA77950)
#define MOBANEOGHIB_ONPAYING_B_11_0_OFFSET UNITYSDK_OFFSET(0xCA779E0)
#define MOBANEOGHIB_ONPAYING_B_11_1_OFFSET UNITYSDK_OFFSET(0xCA77A70)

namespace offsets {
struct MOBANEOGHIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54370u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCPOJALEGGF = 0x28u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x30u;
    static constexpr ::std::size_t kField_CCPIFEPGOEN = 0x38u;
    static constexpr ::std::size_t kField_LNMEAAGLLCI = 0x40u;
    static constexpr ::std::size_t kField_FLGMFBBOKNN = 0x44u;
    static constexpr ::std::size_t kField_EAHDKCILFIK = 0x48u;
    static constexpr ::std::size_t kField_FLHLHHLDAGI = 0x4Cu;
    static constexpr ::std::size_t kField_PBICLKEMBJL = 0x4Du;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x50u;
    static constexpr ::std::size_t kField_JLEHFEKALDB = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA71FE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA72000u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA72D10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA72D60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GNGDGPFALAP = 0xCA75EF0u;
    static constexpr ::std::uintptr_t kRva_BLDJALMDFBF = 0xCA733F0u;
    static constexpr ::std::uintptr_t kRva_HKIIMHCBFJB = 0xCA75600u;
    static constexpr ::std::uintptr_t kRva_AEJOPFOKMBP = 0xCA73D90u;
    static constexpr ::std::uintptr_t kRva_PNFHGBJFEMN = 0xCA74210u;
    static constexpr ::std::uintptr_t kRva_EHFLGAHEFDA = 0xCA74690u;
    static constexpr ::std::uintptr_t kRva_LLFBCOHMCDC = 0xCA74B10u;
    static constexpr ::std::uintptr_t kRva_AJMLMFCGGBM = 0xCA758B0u;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xCA75B60u;
    static constexpr ::std::uintptr_t kRva_GFOJELLAPGL = 0xCA76A30u;
    static constexpr ::std::uintptr_t kRva_JMJIJKPDCMB = 0xCA764A0u;
    static constexpr ::std::uintptr_t kRva_GOGHINHCBEP = 0xCA75180u;
    static constexpr ::std::uintptr_t kRva_GNAMMECEMCD = 0xCA77310u;
    static constexpr ::std::uintptr_t kRva_DIFEGHLFAGN = 0xCA76020u;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_3_0 = 0xCA778C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCompleteEating_b_u_5_0 = 0xCA77950u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPaying_b_u_11_0 = 0xCA779E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPaying_b_u_11_1 = 0xCA77A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOBANEOGHIB_TypeDefinitionIndex = 54370u;
#pragma pack(push, 1)
class MOBANEOGHIB : public ::Il2CppObject {
public:
    using EatingState = ::MOBANEOGHIB__EatingState;
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PCPOJALEGGF; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x30
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* CCPIFEPGOEN; // 0x38
    ::System::Single LNMEAAGLLCI; // 0x40
    ::System::Single FLGMFBBOKNN; // 0x44
    ::MOBANEOGHIB__EatingState EAHDKCILFIK; // 0x48
    ::System::Boolean FLHLHHLDAGI; // 0x4C
    ::System::Boolean PBICLKEMBJL; // 0x4D
    ::std::uint8_t _pad_0x4E[0x2];
    ::System::Single PGMIOKKLHIE; // 0x50
    ::System::Single JLEHFEKALDB; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerEating*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA71FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfCustomerEating* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerEating*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA72000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA72D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA72D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GNGDGPFALAP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNGDGPFALAP { static constexpr ::std::uintptr_t rva = 0xCA75EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGDGPFALAP"; using Fn = Fn_GNGDGPFALAP; };
    ::System::Void GNGDGPFALAP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_GNGDGPFALAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_GNGDGPFALAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLDJALMDFBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BLDJALMDFBF { static constexpr ::std::uintptr_t rva = 0xCA733F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDJALMDFBF"; using Fn = Fn_BLDJALMDFBF; };
    ::System::Boolean BLDJALMDFBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_BLDJALMDFBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_BLDJALMDFBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKIIMHCBFJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKIIMHCBFJB { static constexpr ::std::uintptr_t rva = 0xCA75600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIIMHCBFJB"; using Fn = Fn_HKIIMHCBFJB; };
    ::System::Void HKIIMHCBFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_HKIIMHCBFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_HKIIMHCBFJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEJOPFOKMBP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEJOPFOKMBP { static constexpr ::std::uintptr_t rva = 0xCA73D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJOPFOKMBP"; using Fn = Fn_AEJOPFOKMBP; };
    ::System::Boolean AEJOPFOKMBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_AEJOPFOKMBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_AEJOPFOKMBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFHGBJFEMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNFHGBJFEMN { static constexpr ::std::uintptr_t rva = 0xCA74210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFHGBJFEMN"; using Fn = Fn_PNFHGBJFEMN; };
    ::System::Boolean PNFHGBJFEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_PNFHGBJFEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_PNFHGBJFEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFLGAHEFDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EHFLGAHEFDA { static constexpr ::std::uintptr_t rva = 0xCA74690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLGAHEFDA"; using Fn = Fn_EHFLGAHEFDA; };
    ::System::Boolean EHFLGAHEFDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_EHFLGAHEFDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_EHFLGAHEFDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFBCOHMCDC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLFBCOHMCDC { static constexpr ::std::uintptr_t rva = 0xCA74B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFBCOHMCDC"; using Fn = Fn_LLFBCOHMCDC; };
    ::System::Boolean LLFBCOHMCDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_LLFBCOHMCDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_LLFBCOHMCDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJMLMFCGGBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJMLMFCGGBM { static constexpr ::std::uintptr_t rva = 0xCA758B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMLMFCGGBM"; using Fn = Fn_AJMLMFCGGBM; };
    ::System::Void AJMLMFCGGBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_AJMLMFCGGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_AJMLMFCGGBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xCA75B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_HHGNECAGCCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFOJELLAPGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFOJELLAPGL { static constexpr ::std::uintptr_t rva = 0xCA76A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOJELLAPGL"; using Fn = Fn_GFOJELLAPGL; };
    ::System::Boolean GFOJELLAPGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_GFOJELLAPGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_GFOJELLAPGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJIJKPDCMB = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_JMJIJKPDCMB { static constexpr ::std::uintptr_t rva = 0xCA764A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJIJKPDCMB"; using Fn = Fn_JMJIJKPDCMB; };
    ::System::Int32 JMJIJKPDCMB(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_JMJIJKPDCMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_JMJIJKPDCMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOGHINHCBEP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOGHINHCBEP { static constexpr ::std::uintptr_t rva = 0xCA75180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGHINHCBEP"; using Fn = Fn_GOGHINHCBEP; };
    ::System::Void GOGHINHCBEP(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_GOGHINHCBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_GOGHINHCBEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNAMMECEMCD = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_GNAMMECEMCD { static constexpr ::std::uintptr_t rva = 0xCA77310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAMMECEMCD"; using Fn = Fn_GNAMMECEMCD; };
    ::System::Void GNAMMECEMCD(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_GNAMMECEMCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_GNAMMECEMCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIFEGHLFAGN = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Int32, ::RPG::GameCore::LittleGameSmartObjectSlotGroup, const ::MethodInfo*);
    struct Hook_DIFEGHLFAGN { static constexpr ::std::uintptr_t rva = 0xCA76020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFEGHLFAGN"; using Fn = Fn_DIFEGHLFAGN; };
    ::System::Void DIFEGHLFAGN(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::System::Int32 a2, ::RPG::GameCore::LittleGameSmartObjectSlotGroup a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_DIFEGHLFAGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Int32, ::RPG::GameCore::LittleGameSmartObjectSlotGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_DIFEGHLFAGN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Tick_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCA778C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__3_0"; using Fn = Fn_m_Tick_b_u_3_0; };
    ::System::Void m_Tick_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_TICK_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_TICK_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCompleteEating_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnCompleteEating_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCA77950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCompleteEating>b__5_0"; using Fn = Fn_u_u_OnCompleteEating_b_u_5_0; };
    ::System::Void u_u_OnCompleteEating_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_ONCOMPLETEEATING_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_ONCOMPLETEEATING_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPaying_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPaying_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xCA779E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPaying>b__11_0"; using Fn = Fn_u_u_OnPaying_b_u_11_0; };
    ::System::Void u_u_OnPaying_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_ONPAYING_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_ONPAYING_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPaying_b_u_11_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPaying_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0xCA77A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPaying>b__11_1"; using Fn = Fn_u_u_OnPaying_b_u_11_1; };
    ::System::Void u_u_OnPaying_b_u_11_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBANEOGHIB_ONPAYING_B_11_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBANEOGHIB_ONPAYING_B_11_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOBANEOGHIB) == 0x58, "MOBANEOGHIB size mismatch");
static_assert(offsetof(MOBANEOGHIB, PCPOJALEGGF) == 0x28, "MOBANEOGHIB.PCPOJALEGGF offset mismatch");
static_assert(offsetof(MOBANEOGHIB, MIJMIIENKAK) == 0x30, "MOBANEOGHIB.MIJMIIENKAK offset mismatch");
static_assert(offsetof(MOBANEOGHIB, CCPIFEPGOEN) == 0x38, "MOBANEOGHIB.CCPIFEPGOEN offset mismatch");
static_assert(offsetof(MOBANEOGHIB, LNMEAAGLLCI) == 0x40, "MOBANEOGHIB.LNMEAAGLLCI offset mismatch");
static_assert(offsetof(MOBANEOGHIB, FLGMFBBOKNN) == 0x44, "MOBANEOGHIB.FLGMFBBOKNN offset mismatch");
static_assert(offsetof(MOBANEOGHIB, EAHDKCILFIK) == 0x48, "MOBANEOGHIB.EAHDKCILFIK offset mismatch");
static_assert(offsetof(MOBANEOGHIB, FLHLHHLDAGI) == 0x4C, "MOBANEOGHIB.FLHLHHLDAGI offset mismatch");
static_assert(offsetof(MOBANEOGHIB, PBICLKEMBJL) == 0x4D, "MOBANEOGHIB.PBICLKEMBJL offset mismatch");
static_assert(offsetof(MOBANEOGHIB, PGMIOKKLHIE) == 0x50, "MOBANEOGHIB.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(MOBANEOGHIB, JLEHFEKALDB) == 0x54, "MOBANEOGHIB.JLEHFEKALDB offset mismatch");
UNITYSDK_DIAG_POP
