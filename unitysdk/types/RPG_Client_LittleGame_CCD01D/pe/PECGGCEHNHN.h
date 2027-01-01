#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define PECGGCEHNHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C7DC0)
#define PECGGCEHNHN_HKGKOLOBJJE_OFFSET UNITYSDK_OFFSET(0x1E9C7030)
#define PECGGCEHNHN_AHEFNINOKGB_OFFSET UNITYSDK_OFFSET(0x1E9C7110)
#define PECGGCEHNHN_NHPGHNHDKNK_OFFSET UNITYSDK_OFFSET(0x1E9C7170)
#define PECGGCEHNHN_CDNANGGOCBM_OFFSET UNITYSDK_OFFSET(0x1E9C7190)
#define PECGGCEHNHN_BHOBBEBMNJB_OFFSET UNITYSDK_OFFSET(0x1E9C7340)
#define PECGGCEHNHN_NDOGDDANMIE_OFFSET UNITYSDK_OFFSET(0x1E9C7480)
#define PECGGCEHNHN_JGLAJFOPNOM_OFFSET UNITYSDK_OFFSET(0x1E9C74E0)
#define PECGGCEHNHN_ODNNMEKFEDP_OFFSET UNITYSDK_OFFSET(0x1E9C75C0)
#define PECGGCEHNHN_FHPBIGAJBHA_OFFSET UNITYSDK_OFFSET(0x1E9C7620)
#define PECGGCEHNHN_AJPHKJMCPIH_OFFSET UNITYSDK_OFFSET(0x1E9C7640)
#define PECGGCEHNHN_IHMNJECCJLA_OFFSET UNITYSDK_OFFSET(0x1E9C7860)
#define PECGGCEHNHN_MJJNKKMEMPA_OFFSET UNITYSDK_OFFSET(0x1E9C7A10)
#define PECGGCEHNHN_DKBLGBEBKAP_OFFSET UNITYSDK_OFFSET(0x1E9C7A70)
#define PECGGCEHNHN_INCGCFBOMLB_OFFSET UNITYSDK_OFFSET(0x1E9C7B50)
#define PECGGCEHNHN_COMEODKCKPE_OFFSET UNITYSDK_OFFSET(0x1E9C7BB0)
#define PECGGCEHNHN_HMJOEMMJENB_OFFSET UNITYSDK_OFFSET(0x1E9C7BD0)
#define PECGGCEHNHN_IODCDIHFEPD_OFFSET UNITYSDK_OFFSET(0x1E9C7CE0)
#define PECGGCEHNHN_CGBBKHODECM_OFFSET UNITYSDK_OFFSET(0x1E9C7D60)

namespace offsets {
struct PECGGCEHNHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C7DC0u;
    static constexpr ::std::uintptr_t kRva_HKGKOLOBJJE = 0x1E9C7030u;
    static constexpr ::std::uintptr_t kRva_AHEFNINOKGB = 0x1E9C7110u;
    static constexpr ::std::uintptr_t kRva_NHPGHNHDKNK = 0x1E9C7170u;
    static constexpr ::std::uintptr_t kRva_CDNANGGOCBM = 0x1E9C7190u;
    static constexpr ::std::uintptr_t kRva_BHOBBEBMNJB = 0x1E9C7340u;
    static constexpr ::std::uintptr_t kRva_NDOGDDANMIE = 0x1E9C7480u;
    static constexpr ::std::uintptr_t kRva_JGLAJFOPNOM = 0x1E9C74E0u;
    static constexpr ::std::uintptr_t kRva_ODNNMEKFEDP = 0x1E9C75C0u;
    static constexpr ::std::uintptr_t kRva_FHPBIGAJBHA = 0x1E9C7620u;
    static constexpr ::std::uintptr_t kRva_AJPHKJMCPIH = 0x1E9C7640u;
    static constexpr ::std::uintptr_t kRva_IHMNJECCJLA = 0x1E9C7860u;
    static constexpr ::std::uintptr_t kRva_MJJNKKMEMPA = 0x1E9C7A10u;
    static constexpr ::std::uintptr_t kRva_DKBLGBEBKAP = 0x1E9C7A70u;
    static constexpr ::std::uintptr_t kRva_INCGCFBOMLB = 0x1E9C7B50u;
    static constexpr ::std::uintptr_t kRva_COMEODKCKPE = 0x1E9C7BB0u;
    static constexpr ::std::uintptr_t kRva_HMJOEMMJENB = 0x1E9C7BD0u;
    static constexpr ::std::uintptr_t kRva_IODCDIHFEPD = 0x1E9C7CE0u;
    static constexpr ::std::uintptr_t kRva_CGBBKHODECM = 0x1E9C7D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PECGGCEHNHN_TypeDefinitionIndex = 44257u;
#pragma pack(push, 1)
class PECGGCEHNHN : public ::Il2CppObject {
public:
    using u_u_c = ::PECGGCEHNHN__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKGKOLOBJJE = ::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*);
    struct Hook_HKGKOLOBJJE { static constexpr ::std::uintptr_t rva = 0x1E9C7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGKOLOBJJE"; using Fn = Fn_HKGKOLOBJJE; };
    ::HPCKCJDCNFM* HKGKOLOBJJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_HKGKOLOBJJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_HKGKOLOBJJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHEFNINOKGB = ::GNAONAKKPDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AHEFNINOKGB { static constexpr ::std::uintptr_t rva = 0x1E9C7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHEFNINOKGB"; using Fn = Fn_AHEFNINOKGB; };
    ::GNAONAKKPDJ* AHEFNINOKGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_AHEFNINOKGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNAONAKKPDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_AHEFNINOKGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPGHNHDKNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHPGHNHDKNK { static constexpr ::std::uintptr_t rva = 0x1E9C7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPGHNHDKNK"; using Fn = Fn_NHPGHNHDKNK; };
    ::System::Boolean NHPGHNHDKNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_NHPGHNHDKNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_NHPGHNHDKNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDNANGGOCBM = ::HPCKCJDCNFM* (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDNANGGOCBM { static constexpr ::std::uintptr_t rva = 0x1E9C7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDNANGGOCBM"; using Fn = Fn_CDNANGGOCBM; };
    ::HPCKCJDCNFM* CDNANGGOCBM(::UnityEngine::Vector3Int a1, ::HPCKCJDCNFM* a2, ::UnityEngine::Transform* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_CDNANGGOCBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_CDNANGGOCBM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BHOBBEBMNJB = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHOBBEBMNJB { static constexpr ::std::uintptr_t rva = 0x1E9C7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOBBEBMNJB"; using Fn = Fn_BHOBBEBMNJB; };
    ::System::Void BHOBBEBMNJB(::UnityEngine::Vector3Int a1, ::HPCKCJDCNFM* a2, ::UnityEngine::Transform* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_BHOBBEBMNJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::HPCKCJDCNFM*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_BHOBBEBMNJB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NDOGDDANMIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDOGDDANMIE { static constexpr ::std::uintptr_t rva = 0x1E9C7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOGDDANMIE"; using Fn = Fn_NDOGDDANMIE; };
    ::System::Void NDOGDDANMIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_NDOGDDANMIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_NDOGDDANMIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGLAJFOPNOM = ::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*);
    struct Hook_JGLAJFOPNOM { static constexpr ::std::uintptr_t rva = 0x1E9C74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLAJFOPNOM"; using Fn = Fn_JGLAJFOPNOM; };
    ::HPCKCJDCNFM* JGLAJFOPNOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_JGLAJFOPNOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_JGLAJFOPNOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODNNMEKFEDP = ::ILILKFMOKEB* (*)(void*, const ::MethodInfo*);
    struct Hook_ODNNMEKFEDP { static constexpr ::std::uintptr_t rva = 0x1E9C75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNNMEKFEDP"; using Fn = Fn_ODNNMEKFEDP; };
    ::ILILKFMOKEB* ODNNMEKFEDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_ODNNMEKFEDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILILKFMOKEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_ODNNMEKFEDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPBIGAJBHA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHPBIGAJBHA { static constexpr ::std::uintptr_t rva = 0x1E9C7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPBIGAJBHA"; using Fn = Fn_FHPBIGAJBHA; };
    ::System::Boolean FHPBIGAJBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_FHPBIGAJBHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_FHPBIGAJBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJPHKJMCPIH = ::HPCKCJDCNFM* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJPHKJMCPIH { static constexpr ::std::uintptr_t rva = 0x1E9C7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJPHKJMCPIH"; using Fn = Fn_AJPHKJMCPIH; };
    ::HPCKCJDCNFM* AJPHKJMCPIH(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode a8, ::DMANKEBECAE* a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_AJPHKJMCPIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_AJPHKJMCPIH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_IHMNJECCJLA = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHMNJECCJLA { static constexpr ::std::uintptr_t rva = 0x1E9C7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMNJECCJLA"; using Fn = Fn_IHMNJECCJLA; };
    ::System::Void IHMNJECCJLA(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode a8, ::DMANKEBECAE* a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_IHMNJECCJLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::ETimelineControlGamePlayMode, ::DMANKEBECAE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_IHMNJECCJLA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_MJJNKKMEMPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJNKKMEMPA { static constexpr ::std::uintptr_t rva = 0x1E9C7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJNKKMEMPA"; using Fn = Fn_MJJNKKMEMPA; };
    ::System::Void MJJNKKMEMPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_MJJNKKMEMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_MJJNKKMEMPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKBLGBEBKAP = ::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*);
    struct Hook_DKBLGBEBKAP { static constexpr ::std::uintptr_t rva = 0x1E9C7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBLGBEBKAP"; using Fn = Fn_DKBLGBEBKAP; };
    ::HPCKCJDCNFM* DKBLGBEBKAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_DKBLGBEBKAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_DKBLGBEBKAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INCGCFBOMLB = ::HIJCLHOPOHK* (*)(void*, const ::MethodInfo*);
    struct Hook_INCGCFBOMLB { static constexpr ::std::uintptr_t rva = 0x1E9C7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCGCFBOMLB"; using Fn = Fn_INCGCFBOMLB; };
    ::HIJCLHOPOHK* INCGCFBOMLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_INCGCFBOMLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJCLHOPOHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_INCGCFBOMLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COMEODKCKPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COMEODKCKPE { static constexpr ::std::uintptr_t rva = 0x1E9C7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMEODKCKPE"; using Fn = Fn_COMEODKCKPE; };
    ::System::Boolean COMEODKCKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_COMEODKCKPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_COMEODKCKPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJOEMMJENB = ::HPCKCJDCNFM* (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*);
    struct Hook_HMJOEMMJENB { static constexpr ::std::uintptr_t rva = 0x1E9C7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJOEMMJENB"; using Fn = Fn_HMJOEMMJENB; };
    ::HPCKCJDCNFM* HMJOEMMJENB(::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a1, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_HMJOEMMJENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_HMJOEMMJENB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IODCDIHFEPD = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*);
    struct Hook_IODCDIHFEPD { static constexpr ::std::uintptr_t rva = 0x1E9C7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODCDIHFEPD"; using Fn = Fn_IODCDIHFEPD; };
    ::System::Void IODCDIHFEPD(::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a1, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_IODCDIHFEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_IODCDIHFEPD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGBBKHODECM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGBBKHODECM { static constexpr ::std::uintptr_t rva = 0x1E9C7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBBKHODECM"; using Fn = Fn_CGBBKHODECM; };
    ::System::Void CGBBKHODECM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECGGCEHNHN_CGBBKHODECM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECGGCEHNHN_CGBBKHODECM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
