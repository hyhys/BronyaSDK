#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityPropertyChangeReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameCoreParamFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEvent.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LPNPMKNMMOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC84AF40)
#define LPNPMKNMMOK_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xC849F60)
#define LPNPMKNMMOK_DODDGHFGAHJ_OFFSET UNITYSDK_OFFSET(0xC84A230)
#define LPNPMKNMMOK_EOMHLNEBJOE_OFFSET UNITYSDK_OFFSET(0xC84A280)
#define LPNPMKNMMOK_MMCKHNBPIAB_OFFSET UNITYSDK_OFFSET(0xC84A2D0)
#define LPNPMKNMMOK_LDIIOMOOGGN_OFFSET UNITYSDK_OFFSET(0xC84A320)
#define LPNPMKNMMOK_DGFFENKFJPP_OFFSET UNITYSDK_OFFSET(0xC84A3A0)
#define LPNPMKNMMOK_ECHAMBBHCGE_OFFSET UNITYSDK_OFFSET(0xC84A4C0)
#define LPNPMKNMMOK_GMMGJBCFEOB_OFFSET UNITYSDK_OFFSET(0xC84A540)
#define LPNPMKNMMOK_DEJMLAJKECN_OFFSET UNITYSDK_OFFSET(0xC84A5B0)
#define LPNPMKNMMOK_FCPIFDFOEEO_OFFSET UNITYSDK_OFFSET(0xC84A630)
#define LPNPMKNMMOK_AJBGLLIFIOD_OFFSET UNITYSDK_OFFSET(0xC84A740)
#define LPNPMKNMMOK_MFGAIBPLFJJ_OFFSET UNITYSDK_OFFSET(0xC84A7B0)
#define LPNPMKNMMOK_BALMONPGAPD_OFFSET UNITYSDK_OFFSET(0xC84A800)
#define LPNPMKNMMOK_HHCNLAECFMH_OFFSET UNITYSDK_OFFSET(0xC84A850)
#define LPNPMKNMMOK_HHCNLAECFMH_OFFSET_2 UNITYSDK_OFFSET(0xC84A8A0)
#define LPNPMKNMMOK_FIKDHODBMIG_OFFSET UNITYSDK_OFFSET(0xC84A8F0)
#define LPNPMKNMMOK_FIKDHODBMIG_OFFSET_2 UNITYSDK_OFFSET(0xC84A940)
#define LPNPMKNMMOK_AFNAFKFOKKO_OFFSET UNITYSDK_OFFSET(0xC84A990)
#define LPNPMKNMMOK_AFNAFKFOKKO_OFFSET_2 UNITYSDK_OFFSET(0xC84A9E0)
#define LPNPMKNMMOK_JGDMJCGOIJJ_OFFSET UNITYSDK_OFFSET(0xC84AA30)
#define LPNPMKNMMOK_GFENPJHNMNI_OFFSET UNITYSDK_OFFSET(0xC84AA80)
#define LPNPMKNMMOK_OMAAOOHOOOA_OFFSET UNITYSDK_OFFSET(0xC84AB50)
#define LPNPMKNMMOK_GACGMKDHBKH_OFFSET UNITYSDK_OFFSET(0xC84ABA0)
#define LPNPMKNMMOK_GACGMKDHBKH_OFFSET_2 UNITYSDK_OFFSET(0xC84ABF0)
#define LPNPMKNMMOK_BPBDPHHDDJH_OFFSET UNITYSDK_OFFSET(0xC84AC40)
#define LPNPMKNMMOK_JDNJFANBHEH_OFFSET UNITYSDK_OFFSET(0xC84AC90)
#define LPNPMKNMMOK_CLEAR_OFFSET UNITYSDK_OFFSET(0xC84ACE0)

namespace offsets {
struct LPNPMKNMMOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58526u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFJPIGNGAJA = 0x10u;
    static constexpr ::std::size_t kField_MGOHJJNKGNJ = 0x18u;
    static constexpr ::std::size_t kField_FLKDNJGEJFA = 0x20u;
    static constexpr ::std::size_t kField_OMBAHHMBKIH = 0x28u;
    static constexpr ::std::size_t kField_ANEGIMPIEHL = 0x30u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x38u;
    static constexpr ::std::size_t kField_FBMGIKMPCBF = 0x40u;
    static constexpr ::std::size_t kField_LPPHAHOKNHM = 0x48u;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x50u;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x58u;
    static constexpr ::std::size_t kField_EJCOCNJPBEF = 0x60u;
    static constexpr ::std::size_t kField_HCFICKADJCO = 0x68u;
    static constexpr ::std::size_t kField_OAIGGIPGADI = 0x70u;
    static constexpr ::std::size_t kField_HKEKPENGDHO = 0x78u;
    static constexpr ::std::size_t kField_ONNHLHJHLDP = 0x80u;
    static constexpr ::std::size_t kField_BCBBPMNBGEI = 0x88u;
    static constexpr ::std::size_t kField_IFLBAAABKAI = 0x90u;
    static constexpr ::std::size_t kField_GNHAPABLMDF = 0x98u;
    static constexpr ::std::size_t kField_HBIINKOCBLO = 0xA0u;
    static constexpr ::std::size_t kField_NLANBNCCJKI = 0xA4u;
    static constexpr ::std::size_t kField_JPCHBAPJPOE = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84AF40u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xC849F60u;
    static constexpr ::std::uintptr_t kRva_DODDGHFGAHJ = 0xC84A230u;
    static constexpr ::std::uintptr_t kRva_EOMHLNEBJOE = 0xC84A280u;
    static constexpr ::std::uintptr_t kRva_MMCKHNBPIAB = 0xC84A2D0u;
    static constexpr ::std::uintptr_t kRva_LDIIOMOOGGN = 0xC84A320u;
    static constexpr ::std::uintptr_t kRva_DGFFENKFJPP = 0xC84A3A0u;
    static constexpr ::std::uintptr_t kRva_ECHAMBBHCGE = 0xC84A4C0u;
    static constexpr ::std::uintptr_t kRva_GMMGJBCFEOB = 0xC84A540u;
    static constexpr ::std::uintptr_t kRva_DEJMLAJKECN = 0xC84A5B0u;
    static constexpr ::std::uintptr_t kRva_FCPIFDFOEEO = 0xC84A630u;
    static constexpr ::std::uintptr_t kRva_AJBGLLIFIOD = 0xC84A740u;
    static constexpr ::std::uintptr_t kRva_MFGAIBPLFJJ = 0xC84A7B0u;
    static constexpr ::std::uintptr_t kRva_BALMONPGAPD = 0xC84A800u;
    static constexpr ::std::uintptr_t kRva_HHCNLAECFMH = 0xC84A850u;
    static constexpr ::std::uintptr_t kRva_HHCNLAECFMH_2 = 0xC84A8A0u;
    static constexpr ::std::uintptr_t kRva_FIKDHODBMIG = 0xC84A8F0u;
    static constexpr ::std::uintptr_t kRva_FIKDHODBMIG_2 = 0xC84A940u;
    static constexpr ::std::uintptr_t kRva_AFNAFKFOKKO = 0xC84A990u;
    static constexpr ::std::uintptr_t kRva_AFNAFKFOKKO_2 = 0xC84A9E0u;
    static constexpr ::std::uintptr_t kRva_JGDMJCGOIJJ = 0xC84AA30u;
    static constexpr ::std::uintptr_t kRva_GFENPJHNMNI = 0xC84AA80u;
    static constexpr ::std::uintptr_t kRva_OMAAOOHOOOA = 0xC84AB50u;
    static constexpr ::std::uintptr_t kRva_GACGMKDHBKH = 0xC84ABA0u;
    static constexpr ::std::uintptr_t kRva_GACGMKDHBKH_2 = 0xC84ABF0u;
    static constexpr ::std::uintptr_t kRva_BPBDPHHDDJH = 0xC84AC40u;
    static constexpr ::std::uintptr_t kRva_JDNJFANBHEH = 0xC84AC90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC84ACE0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPNPMKNMMOK_TypeDefinitionIndex = 58526u;
#pragma pack(push, 1)
class LPNPMKNMMOK : public ::Il2CppObject {
public:
    ::KADNINAMKGA* MFJPIGNGAJA; // 0x10
    ::CLHNNJKABAO* MGOHJJNKGNJ; // 0x18
    ::GGDONPKFEDJ* FLKDNJGEJFA; // 0x20
    ::RPG::GameCore::JsonEnum* OMBAHHMBKIH; // 0x28
    ::Il2CppArray<::System::String*>* ANEGIMPIEHL; // 0x30
    ::ENEIHJJPNPI* FMCJJBALBEN; // 0x38
    ::CBMNFKJDDCL* FBMGIKMPCBF; // 0x40
    ::OEFEDLLLAEL* LPPHAHOKNHM; // 0x48
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CGNJAJMEKOI; // 0x50
    ::HIOAMIPNLIN* EAEJGPLLGMI; // 0x58
    ::RPG::GameCore::GameEntity* EJCOCNJPBEF; // 0x60
    ::DGBEPKNAJBM* HCFICKADJCO; // 0x68
    ::ENLBMCKHJOG* OAIGGIPGADI; // 0x70
    ::System::Array* HKEKPENGDHO; // 0x78
    ::PKJOIDJMKDC* ONNHLHJHLDP; // 0x80
    ::RPG::GameCore::GameEntity* BCBBPMNBGEI; // 0x88
    ::Il2CppArray<::RPG::GameCore::FixPoint>* IFLBAAABKAI; // 0x90
    ::NCJILFFNINI* GNHAPABLMDF; // 0x98
    ::RPG::GameCore::GameCoreParamFlag HBIINKOCBLO; // 0xA0
    ::RPG::GameCore::AbilityPropertyChangeReason NLANBNCCJKI; // 0xA4
    ::RPG::GameCore::TurnBasedModifierEvent JPCHBAPJPOE; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::LPNPMKNMMOK* (*)(void*, ::LPNPMKNMMOK*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xC849F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::LPNPMKNMMOK* PPEGOIODAKI(::LPNPMKNMMOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_PPEGOIODAKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::LPNPMKNMMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_PPEGOIODAKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DODDGHFGAHJ = ::LPNPMKNMMOK* (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_DODDGHFGAHJ { static constexpr ::std::uintptr_t rva = 0xC84A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DODDGHFGAHJ"; using Fn = Fn_DODDGHFGAHJ; };
    ::LPNPMKNMMOK* DODDGHFGAHJ(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_DODDGHFGAHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_DODDGHFGAHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOMHLNEBJOE = ::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EOMHLNEBJOE { static constexpr ::std::uintptr_t rva = 0xC84A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMHLNEBJOE"; using Fn = Fn_EOMHLNEBJOE; };
    ::LPNPMKNMMOK* EOMHLNEBJOE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_EOMHLNEBJOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_EOMHLNEBJOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMCKHNBPIAB = ::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MMCKHNBPIAB { static constexpr ::std::uintptr_t rva = 0xC84A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCKHNBPIAB"; using Fn = Fn_MMCKHNBPIAB; };
    ::LPNPMKNMMOK* MMCKHNBPIAB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_MMCKHNBPIAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_MMCKHNBPIAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDIIOMOOGGN = ::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDIIOMOOGGN { static constexpr ::std::uintptr_t rva = 0xC84A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIIOMOOGGN"; using Fn = Fn_LDIIOMOOGGN; };
    ::LPNPMKNMMOK* LDIIOMOOGGN(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_LDIIOMOOGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_LDIIOMOOGGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGFFENKFJPP = ::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*);
    struct Hook_DGFFENKFJPP { static constexpr ::std::uintptr_t rva = 0xC84A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFFENKFJPP"; using Fn = Fn_DGFFENKFJPP; };
    ::ENEIHJJPNPI* DGFFENKFJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_DGFFENKFJPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_DGFFENKFJPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECHAMBBHCGE = ::ENEIHJJPNPI* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_ECHAMBBHCGE { static constexpr ::std::uintptr_t rva = 0xC84A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHAMBBHCGE"; using Fn = Fn_ECHAMBBHCGE; };
    ::ENEIHJJPNPI* ECHAMBBHCGE(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_ECHAMBBHCGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_ECHAMBBHCGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMMGJBCFEOB = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GMMGJBCFEOB { static constexpr ::std::uintptr_t rva = 0xC84A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMGJBCFEOB"; using Fn = Fn_GMMGJBCFEOB; };
    ::RPG::GameCore::FixPoint GMMGJBCFEOB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_GMMGJBCFEOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_GMMGJBCFEOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEJMLAJKECN = ::LPNPMKNMMOK* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DEJMLAJKECN { static constexpr ::std::uintptr_t rva = 0xC84A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJMLAJKECN"; using Fn = Fn_DEJMLAJKECN; };
    ::LPNPMKNMMOK* DEJMLAJKECN(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_DEJMLAJKECN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_DEJMLAJKECN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCPIFDFOEEO = ::LPNPMKNMMOK* (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_FCPIFDFOEEO { static constexpr ::std::uintptr_t rva = 0xC84A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPIFDFOEEO"; using Fn = Fn_FCPIFDFOEEO; };
    ::LPNPMKNMMOK* FCPIFDFOEEO(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_FCPIFDFOEEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_FCPIFDFOEEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJBGLLIFIOD = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AJBGLLIFIOD { static constexpr ::std::uintptr_t rva = 0xC84A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBGLLIFIOD"; using Fn = Fn_AJBGLLIFIOD; };
    ::System::String* AJBGLLIFIOD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_AJBGLLIFIOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_AJBGLLIFIOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFGAIBPLFJJ = ::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::AbilityPropertyChangeReason, const ::MethodInfo*);
    struct Hook_MFGAIBPLFJJ { static constexpr ::std::uintptr_t rva = 0xC84A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFGAIBPLFJJ"; using Fn = Fn_MFGAIBPLFJJ; };
    ::LPNPMKNMMOK* MFGAIBPLFJJ(::RPG::GameCore::AbilityPropertyChangeReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_MFGAIBPLFJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::AbilityPropertyChangeReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_MFGAIBPLFJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BALMONPGAPD = ::RPG::GameCore::AbilityPropertyChangeReason (*)(void*, const ::MethodInfo*);
    struct Hook_BALMONPGAPD { static constexpr ::std::uintptr_t rva = 0xC84A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALMONPGAPD"; using Fn = Fn_BALMONPGAPD; };
    ::RPG::GameCore::AbilityPropertyChangeReason BALMONPGAPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_BALMONPGAPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityPropertyChangeReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_BALMONPGAPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHCNLAECFMH = ::LPNPMKNMMOK* (*)(void*, ::NCJILFFNINI*, const ::MethodInfo*);
    struct Hook_HHCNLAECFMH { static constexpr ::std::uintptr_t rva = 0xC84A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCNLAECFMH"; using Fn = Fn_HHCNLAECFMH; };
    ::LPNPMKNMMOK* HHCNLAECFMH(::NCJILFFNINI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_HHCNLAECFMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::NCJILFFNINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_HHCNLAECFMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHCNLAECFMH_2 = ::LPNPMKNMMOK* (*)(void*, ::KADNINAMKGA*, const ::MethodInfo*);
    struct Hook_HHCNLAECFMH_2 { static constexpr ::std::uintptr_t rva = 0xC84A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCNLAECFMH"; using Fn = Fn_HHCNLAECFMH_2; };
    ::LPNPMKNMMOK* HHCNLAECFMH_2(::KADNINAMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_HHCNLAECFMH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::KADNINAMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_HHCNLAECFMH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIKDHODBMIG = ::LPNPMKNMMOK* (*)(void*, ::CLHNNJKABAO*, const ::MethodInfo*);
    struct Hook_FIKDHODBMIG { static constexpr ::std::uintptr_t rva = 0xC84A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKDHODBMIG"; using Fn = Fn_FIKDHODBMIG; };
    ::LPNPMKNMMOK* FIKDHODBMIG(::CLHNNJKABAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_FIKDHODBMIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::CLHNNJKABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_FIKDHODBMIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIKDHODBMIG_2 = ::LPNPMKNMMOK* (*)(void*, ::ENLBMCKHJOG*, const ::MethodInfo*);
    struct Hook_FIKDHODBMIG_2 { static constexpr ::std::uintptr_t rva = 0xC84A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKDHODBMIG"; using Fn = Fn_FIKDHODBMIG_2; };
    ::LPNPMKNMMOK* FIKDHODBMIG_2(::ENLBMCKHJOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_FIKDHODBMIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::ENLBMCKHJOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_FIKDHODBMIG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFNAFKFOKKO = ::LPNPMKNMMOK* (*)(void*, ::DGBEPKNAJBM*, const ::MethodInfo*);
    struct Hook_AFNAFKFOKKO { static constexpr ::std::uintptr_t rva = 0xC84A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNAFKFOKKO"; using Fn = Fn_AFNAFKFOKKO; };
    ::LPNPMKNMMOK* AFNAFKFOKKO(::DGBEPKNAJBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_AFNAFKFOKKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::DGBEPKNAJBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_AFNAFKFOKKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFNAFKFOKKO_2 = ::LPNPMKNMMOK* (*)(void*, ::OEFEDLLLAEL*, const ::MethodInfo*);
    struct Hook_AFNAFKFOKKO_2 { static constexpr ::std::uintptr_t rva = 0xC84A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNAFKFOKKO"; using Fn = Fn_AFNAFKFOKKO_2; };
    ::LPNPMKNMMOK* AFNAFKFOKKO_2(::OEFEDLLLAEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_AFNAFKFOKKO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::OEFEDLLLAEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_AFNAFKFOKKO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGDMJCGOIJJ = ::LPNPMKNMMOK* (*)(void*, ::PKJOIDJMKDC*, const ::MethodInfo*);
    struct Hook_JGDMJCGOIJJ { static constexpr ::std::uintptr_t rva = 0xC84AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDMJCGOIJJ"; using Fn = Fn_JGDMJCGOIJJ; };
    ::LPNPMKNMMOK* JGDMJCGOIJJ(::PKJOIDJMKDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_JGDMJCGOIJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::PKJOIDJMKDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_JGDMJCGOIJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFENPJHNMNI = ::LPNPMKNMMOK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFENPJHNMNI { static constexpr ::std::uintptr_t rva = 0xC84AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFENPJHNMNI"; using Fn = Fn_GFENPJHNMNI; };
    ::LPNPMKNMMOK* GFENPJHNMNI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_GFENPJHNMNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_GFENPJHNMNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMAAOOHOOOA = ::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::GameCoreParamFlag, const ::MethodInfo*);
    struct Hook_OMAAOOHOOOA { static constexpr ::std::uintptr_t rva = 0xC84AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAAOOHOOOA"; using Fn = Fn_OMAAOOHOOOA; };
    ::LPNPMKNMMOK* OMAAOOHOOOA(::RPG::GameCore::GameCoreParamFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_OMAAOOHOOOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::GameCoreParamFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_OMAAOOHOOOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GACGMKDHBKH = ::LPNPMKNMMOK* (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_GACGMKDHBKH { static constexpr ::std::uintptr_t rva = 0xC84ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACGMKDHBKH"; using Fn = Fn_GACGMKDHBKH; };
    ::LPNPMKNMMOK* GACGMKDHBKH(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_GACGMKDHBKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_GACGMKDHBKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GACGMKDHBKH_2 = ::LPNPMKNMMOK* (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_GACGMKDHBKH_2 { static constexpr ::std::uintptr_t rva = 0xC84ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACGMKDHBKH"; using Fn = Fn_GACGMKDHBKH_2; };
    ::LPNPMKNMMOK* GACGMKDHBKH_2(::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_GACGMKDHBKH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_GACGMKDHBKH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPBDPHHDDJH = ::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_BPBDPHHDDJH { static constexpr ::std::uintptr_t rva = 0xC84AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBDPHHDDJH"; using Fn = Fn_BPBDPHHDDJH; };
    ::LPNPMKNMMOK* BPBDPHHDDJH(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_BPBDPHHDDJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_BPBDPHHDDJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDNJFANBHEH = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_JDNJFANBHEH { static constexpr ::std::uintptr_t rva = 0xC84AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDNJFANBHEH"; using Fn = Fn_JDNJFANBHEH; };
    ::System::Void JDNJFANBHEH(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_JDNJFANBHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_JDNJFANBHEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC84ACE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNPMKNMMOK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNPMKNMMOK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPNPMKNMMOK) == 0xB0, "LPNPMKNMMOK size mismatch");
static_assert(offsetof(LPNPMKNMMOK, MFJPIGNGAJA) == 0x10, "LPNPMKNMMOK.MFJPIGNGAJA offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, MGOHJJNKGNJ) == 0x18, "LPNPMKNMMOK.MGOHJJNKGNJ offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, FLKDNJGEJFA) == 0x20, "LPNPMKNMMOK.FLKDNJGEJFA offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, OMBAHHMBKIH) == 0x28, "LPNPMKNMMOK.OMBAHHMBKIH offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, ANEGIMPIEHL) == 0x30, "LPNPMKNMMOK.ANEGIMPIEHL offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, FMCJJBALBEN) == 0x38, "LPNPMKNMMOK.FMCJJBALBEN offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, FBMGIKMPCBF) == 0x40, "LPNPMKNMMOK.FBMGIKMPCBF offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, LPPHAHOKNHM) == 0x48, "LPNPMKNMMOK.LPPHAHOKNHM offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, CGNJAJMEKOI) == 0x50, "LPNPMKNMMOK.CGNJAJMEKOI offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, EAEJGPLLGMI) == 0x58, "LPNPMKNMMOK.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, EJCOCNJPBEF) == 0x60, "LPNPMKNMMOK.EJCOCNJPBEF offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, HCFICKADJCO) == 0x68, "LPNPMKNMMOK.HCFICKADJCO offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, OAIGGIPGADI) == 0x70, "LPNPMKNMMOK.OAIGGIPGADI offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, HKEKPENGDHO) == 0x78, "LPNPMKNMMOK.HKEKPENGDHO offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, ONNHLHJHLDP) == 0x80, "LPNPMKNMMOK.ONNHLHJHLDP offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, BCBBPMNBGEI) == 0x88, "LPNPMKNMMOK.BCBBPMNBGEI offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, IFLBAAABKAI) == 0x90, "LPNPMKNMMOK.IFLBAAABKAI offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, GNHAPABLMDF) == 0x98, "LPNPMKNMMOK.GNHAPABLMDF offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, HBIINKOCBLO) == 0xA0, "LPNPMKNMMOK.HBIINKOCBLO offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, NLANBNCCJKI) == 0xA4, "LPNPMKNMMOK.NLANBNCCJKI offset mismatch");
static_assert(offsetof(LPNPMKNMMOK, JPCHBAPJPOE) == 0xA8, "LPNPMKNMMOK.JPCHBAPJPOE offset mismatch");
UNITYSDK_DIAG_POP
