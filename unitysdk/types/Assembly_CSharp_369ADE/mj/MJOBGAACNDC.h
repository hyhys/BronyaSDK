#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNavNodeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MJOBGAACNDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C0630)
#define MJOBGAACNDC_GET_ID_OFFSET UNITYSDK_OFFSET(0xC9C04D0)
#define MJOBGAACNDC_SET_ID_OFFSET UNITYSDK_OFFSET(0xC9C04E0)
#define MJOBGAACNDC_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xC9C04F0)
#define MJOBGAACNDC_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC9C0530)
#define MJOBGAACNDC_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC9C0540)
#define MJOBGAACNDC_AJEOJCKBJPL_OFFSET UNITYSDK_OFFSET(0xC9C0550)
#define MJOBGAACNDC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9C0590)
#define MJOBGAACNDC_HJFPHCNMANL_OFFSET UNITYSDK_OFFSET(0xC9C0840)
#define MJOBGAACNDC_GMIKIGIODJD_OFFSET UNITYSDK_OFFSET(0xC9C0A30)
#define MJOBGAACNDC_GIEADBDDCDM_OFFSET UNITYSDK_OFFSET(0xC9C1300)
#define MJOBGAACNDC_CALGAPBGDLK_OFFSET UNITYSDK_OFFSET(0xC9C17E0)
#define MJOBGAACNDC_BJBBBPKGDIF_OFFSET UNITYSDK_OFFSET(0xC9C1970)
#define MJOBGAACNDC_LHFPDLIIFAJ_OFFSET UNITYSDK_OFFSET(0xC9C10E0)
#define MJOBGAACNDC_IFLBALDDCEE_OFFSET UNITYSDK_OFFSET(0xC9C2510)
#define MJOBGAACNDC_MFJFPNEIIBN_OFFSET UNITYSDK_OFFSET(0xC9C1B10)
#define MJOBGAACNDC_GFPHIJLLILO_OFFSET UNITYSDK_OFFSET(0xC9C25D0)
#define MJOBGAACNDC_NDLKIBLKMEP_OFFSET UNITYSDK_OFFSET(0xC9C15E0)
#define MJOBGAACNDC_ACJDOFKJHKO_OFFSET UNITYSDK_OFFSET(0xC9C2730)
#define MJOBGAACNDC_BCGHEJPLIEP_OFFSET UNITYSDK_OFFSET(0xC9C2840)
#define MJOBGAACNDC_ENEFIPEFEEE_OFFSET UNITYSDK_OFFSET(0xC9C29B0)
#define MJOBGAACNDC_HDIEGOBDOBF_OFFSET UNITYSDK_OFFSET(0xC9C2A20)
#define MJOBGAACNDC_HDIEGOBDOBF_OFFSET_2 UNITYSDK_OFFSET(0xC9C2B60)
#define MJOBGAACNDC_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC9C37F0)

namespace offsets {
struct MJOBGAACNDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77996u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x10u;
    static constexpr ::std::size_t kField_CBEFJBCGPJK = 0x18u;
    static constexpr ::std::size_t kField_MFPDFIHEKLN = 0x20u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C0630u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC9C04D0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC9C04E0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xC9C04F0u;
    static constexpr int kSlot_JBIOGKPHKKC = 5;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xC9C0530u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xC9C0540u;
    static constexpr ::std::uintptr_t kRva_AJEOJCKBJPL = 0xC9C0550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9C0590u;
    static constexpr ::std::uintptr_t kRva_HJFPHCNMANL = 0xC9C0840u;
    static constexpr ::std::uintptr_t kRva_GMIKIGIODJD = 0xC9C0A30u;
    static constexpr ::std::uintptr_t kRva_GIEADBDDCDM = 0xC9C1300u;
    static constexpr ::std::uintptr_t kRva_CALGAPBGDLK = 0xC9C17E0u;
    static constexpr ::std::uintptr_t kRva_BJBBBPKGDIF = 0xC9C1970u;
    static constexpr ::std::uintptr_t kRva_LHFPDLIIFAJ = 0xC9C10E0u;
    static constexpr int kSlot_LHFPDLIIFAJ = 6;
    static constexpr ::std::uintptr_t kRva_IFLBALDDCEE = 0xC9C2510u;
    static constexpr int kSlot_IFLBALDDCEE = 7;
    static constexpr ::std::uintptr_t kRva_MFJFPNEIIBN = 0xC9C1B10u;
    static constexpr ::std::uintptr_t kRva_GFPHIJLLILO = 0xC9C25D0u;
    static constexpr ::std::uintptr_t kRva_NDLKIBLKMEP = 0xC9C15E0u;
    static constexpr ::std::uintptr_t kRva_ACJDOFKJHKO = 0xC9C2730u;
    static constexpr ::std::uintptr_t kRva_BCGHEJPLIEP = 0xC9C2840u;
    static constexpr ::std::uintptr_t kRva_ENEFIPEFEEE = 0xC9C29B0u;
    static constexpr ::std::uintptr_t kRva_HDIEGOBDOBF = 0xC9C2A20u;
    static constexpr ::std::uintptr_t kRva_HDIEGOBDOBF_2 = 0xC9C2B60u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC9C37F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJOBGAACNDC_TypeDefinitionIndex = 77996u;
#pragma pack(push, 1)
class MJOBGAACNDC : public ::Il2CppObject {
public:
    ::FFCGHKGDAJF* DCOPELFHOLO; // 0x10
    ::Il2CppList<::System::UInt32>* CBEFJBCGPJK; // 0x18
    ::Il2CppList<::DJJFECDBGIK*>* MFPDFIHEKLN; // 0x20
    ::System::UInt32 m_Priority_k_u_BackingField; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFCGHKGDAJF*, ::DJJFECDBGIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFCGHKGDAJF* a1, ::DJJFECDBGIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFCGHKGDAJF*, ::DJJFECDBGIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC9C04D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC9C04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::NavMap::NavAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xC9C04F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::NavMap::NavAreaType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::NavAreaType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::NavAreaType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xC9C0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xC9C0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJEOJCKBJPL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AJEOJCKBJPL { static constexpr ::std::uintptr_t rva = 0xC9C0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEOJCKBJPL"; using Fn = Fn_AJEOJCKBJPL; };
    ::Il2CppObject* AJEOJCKBJPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_AJEOJCKBJPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_AJEOJCKBJPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MJOBGAACNDC* (*)(::FFCGHKGDAJF*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9C0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MJOBGAACNDC* BPLPBPMEODA(::FFCGHKGDAJF* a1, ::RPG::GameCore::LevelNavNodeInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJOBGAACNDC* (*)(::FFCGHKGDAJF*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJFPHCNMANL = ::System::Void (*)(void*, ::MJOBGAACNDC*, const ::MethodInfo*);
    struct Hook_HJFPHCNMANL { static constexpr ::std::uintptr_t rva = 0xC9C0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFPHCNMANL"; using Fn = Fn_HJFPHCNMANL; };
    ::System::Void HJFPHCNMANL(::MJOBGAACNDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_HJFPHCNMANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJOBGAACNDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_HJFPHCNMANL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMIKIGIODJD = ::GIJPBMMNJKO* (*)(void*, ::FAKLBEIDKMD*, const ::MethodInfo*);
    struct Hook_GMIKIGIODJD { static constexpr ::std::uintptr_t rva = 0xC9C0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIKIGIODJD"; using Fn = Fn_GMIKIGIODJD; };
    ::GIJPBMMNJKO* GMIKIGIODJD(::FAKLBEIDKMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_GMIKIGIODJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJPBMMNJKO* (*)(void*, ::FAKLBEIDKMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_GMIKIGIODJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIEADBDDCDM = ::GIJPBMMNJKO* (*)(void*, ::FAKLBEIDKMD*, const ::MethodInfo*);
    struct Hook_GIEADBDDCDM { static constexpr ::std::uintptr_t rva = 0xC9C1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIEADBDDCDM"; using Fn = Fn_GIEADBDDCDM; };
    ::GIJPBMMNJKO* GIEADBDDCDM(::FAKLBEIDKMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_GIEADBDDCDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJPBMMNJKO* (*)(void*, ::FAKLBEIDKMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_GIEADBDDCDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CALGAPBGDLK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CALGAPBGDLK { static constexpr ::std::uintptr_t rva = 0xC9C17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALGAPBGDLK"; using Fn = Fn_CALGAPBGDLK; };
    ::System::Void CALGAPBGDLK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_CALGAPBGDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_CALGAPBGDLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJBBBPKGDIF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJBBBPKGDIF { static constexpr ::std::uintptr_t rva = 0xC9C1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBBBPKGDIF"; using Fn = Fn_BJBBBPKGDIF; };
    ::Il2CppObject* BJBBBPKGDIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_BJBBBPKGDIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_BJBBBPKGDIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFPDLIIFAJ = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LHFPDLIIFAJ { static constexpr ::std::uintptr_t rva = 0xC9C10E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LHFPDLIIFAJ"; using Fn = Fn_LHFPDLIIFAJ; };
    ::Il2CppObject* LHFPDLIIFAJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_LHFPDLIIFAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_LHFPDLIIFAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LHFPDLIIFAJ(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IFLBALDDCEE = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IFLBALDDCEE { static constexpr ::std::uintptr_t rva = 0xC9C2510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IFLBALDDCEE"; using Fn = Fn_IFLBALDDCEE; };
    ::System::Single IFLBALDDCEE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_IFLBALDDCEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_IFLBALDDCEE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_IFLBALDDCEE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_MFJFPNEIIBN = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MFJFPNEIIBN { static constexpr ::std::uintptr_t rva = 0xC9C1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFJFPNEIIBN"; using Fn = Fn_MFJFPNEIIBN; };
    ::Il2CppObject* MFJFPNEIIBN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_MFJFPNEIIBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_MFJFPNEIIBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFPHIJLLILO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GFPHIJLLILO { static constexpr ::std::uintptr_t rva = 0xC9C25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPHIJLLILO"; using Fn = Fn_GFPHIJLLILO; };
    ::System::Boolean GFPHIJLLILO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_GFPHIJLLILO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_GFPHIJLLILO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDLKIBLKMEP = ::DJJFECDBGIK* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NDLKIBLKMEP { static constexpr ::std::uintptr_t rva = 0xC9C15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLKIBLKMEP"; using Fn = Fn_NDLKIBLKMEP; };
    ::DJJFECDBGIK* NDLKIBLKMEP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_NDLKIBLKMEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJJFECDBGIK* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_NDLKIBLKMEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACJDOFKJHKO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ACJDOFKJHKO { static constexpr ::std::uintptr_t rva = 0xC9C2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJDOFKJHKO"; using Fn = Fn_ACJDOFKJHKO; };
    ::Il2CppObject* ACJDOFKJHKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_ACJDOFKJHKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_ACJDOFKJHKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCGHEJPLIEP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BCGHEJPLIEP { static constexpr ::std::uintptr_t rva = 0xC9C2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGHEJPLIEP"; using Fn = Fn_BCGHEJPLIEP; };
    ::Il2CppObject* BCGHEJPLIEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_BCGHEJPLIEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_BCGHEJPLIEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENEFIPEFEEE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ENEFIPEFEEE { static constexpr ::std::uintptr_t rva = 0xC9C29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEFIPEFEEE"; using Fn = Fn_ENEFIPEFEEE; };
    ::Il2CppObject* ENEFIPEFEEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_ENEFIPEFEEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_ENEFIPEFEEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDIEGOBDOBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDIEGOBDOBF { static constexpr ::std::uintptr_t rva = 0xC9C2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIEGOBDOBF"; using Fn = Fn_HDIEGOBDOBF; };
    ::System::Void HDIEGOBDOBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_HDIEGOBDOBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_HDIEGOBDOBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDIEGOBDOBF_2 = ::Il2CppObject* (*)(void*, ::DJJFECDBGIK*, ::DJJFECDBGIK*, const ::MethodInfo*);
    struct Hook_HDIEGOBDOBF_2 { static constexpr ::std::uintptr_t rva = 0xC9C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIEGOBDOBF"; using Fn = Fn_HDIEGOBDOBF_2; };
    ::Il2CppObject* HDIEGOBDOBF_2(::DJJFECDBGIK* a1, ::DJJFECDBGIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_HDIEGOBDOBF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DJJFECDBGIK*, ::DJJFECDBGIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_HDIEGOBDOBF_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC9C37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOBGAACNDC_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOBGAACNDC_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJOBGAACNDC) == 0x30, "MJOBGAACNDC size mismatch");
static_assert(offsetof(MJOBGAACNDC, DCOPELFHOLO) == 0x10, "MJOBGAACNDC.DCOPELFHOLO offset mismatch");
static_assert(offsetof(MJOBGAACNDC, CBEFJBCGPJK) == 0x18, "MJOBGAACNDC.CBEFJBCGPJK offset mismatch");
static_assert(offsetof(MJOBGAACNDC, MFPDFIHEKLN) == 0x20, "MJOBGAACNDC.MFPDFIHEKLN offset mismatch");
static_assert(offsetof(MJOBGAACNDC, m_Priority_k_u_BackingField) == 0x28, "MJOBGAACNDC.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(MJOBGAACNDC, m_ID_k_u_BackingField) == 0x2C, "MJOBGAACNDC.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
