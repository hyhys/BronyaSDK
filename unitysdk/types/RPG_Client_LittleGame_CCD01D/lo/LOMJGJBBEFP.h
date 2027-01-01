#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LOMJGJBBEFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91B3B0)
#define LOMJGJBBEFP_MCEIAMOGCMD_OFFSET UNITYSDK_OFFSET(0x1E91B3C0)
#define LOMJGJBBEFP_NLHBIEJONKP_OFFSET UNITYSDK_OFFSET(0x1E91B510)
#define LOMJGJBBEFP_LDAIKFPEMDF_OFFSET UNITYSDK_OFFSET(0x1E91B590)
#define LOMJGJBBEFP_GJFICGPJDGE_OFFSET UNITYSDK_OFFSET(0x1E91B8C0)
#define LOMJGJBBEFP_EOCFCNLFMGP_OFFSET UNITYSDK_OFFSET(0x1E91BA70)
#define LOMJGJBBEFP_BNCENEHDOHD_OFFSET UNITYSDK_OFFSET(0x1E91BC00)
#define LOMJGJBBEFP_AMENPDLCODD_OFFSET UNITYSDK_OFFSET(0x1E91BD20)
#define LOMJGJBBEFP_PLOINPGENBH_OFFSET UNITYSDK_OFFSET(0x1E91BFD0)
#define LOMJGJBBEFP_OIFJEILKKCE_OFFSET UNITYSDK_OFFSET(0x1E91C2B0)
#define LOMJGJBBEFP_ACAKMBKLJCK_OFFSET UNITYSDK_OFFSET(0x1E91C560)
#define LOMJGJBBEFP_HEDCKGHLOMK_OFFSET UNITYSDK_OFFSET(0x1E91C820)
#define LOMJGJBBEFP_DDLNDHMHIPM_OFFSET UNITYSDK_OFFSET(0x1E91CA90)
#define LOMJGJBBEFP_EEAKGJKJDML_OFFSET UNITYSDK_OFFSET(0x1E91CD00)
#define LOMJGJBBEFP_BKDCJPNKMAB_OFFSET UNITYSDK_OFFSET(0x1E91CF50)
#define LOMJGJBBEFP_NLGMNCOJJIM_OFFSET UNITYSDK_OFFSET(0x1E91D2E0)
#define LOMJGJBBEFP_LIMGNIKGJJH_OFFSET UNITYSDK_OFFSET(0x1E91D8C0)

namespace offsets {
struct LOMJGJBBEFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44085u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E91B3B0u;
    static constexpr ::std::uintptr_t kRva_MCEIAMOGCMD = 0x1E91B3C0u;
    static constexpr ::std::uintptr_t kRva_NLHBIEJONKP = 0x1E91B510u;
    static constexpr ::std::uintptr_t kRva_LDAIKFPEMDF = 0x1E91B590u;
    static constexpr ::std::uintptr_t kRva_GJFICGPJDGE = 0x1E91B8C0u;
    static constexpr ::std::uintptr_t kRva_EOCFCNLFMGP = 0x1E91BA70u;
    static constexpr ::std::uintptr_t kRva_BNCENEHDOHD = 0x1E91BC00u;
    static constexpr ::std::uintptr_t kRva_AMENPDLCODD = 0x1E91BD20u;
    static constexpr ::std::uintptr_t kRva_PLOINPGENBH = 0x1E91BFD0u;
    static constexpr ::std::uintptr_t kRva_OIFJEILKKCE = 0x1E91C2B0u;
    static constexpr ::std::uintptr_t kRva_ACAKMBKLJCK = 0x1E91C560u;
    static constexpr ::std::uintptr_t kRva_HEDCKGHLOMK = 0x1E91C820u;
    static constexpr ::std::uintptr_t kRva_DDLNDHMHIPM = 0x1E91CA90u;
    static constexpr ::std::uintptr_t kRva_EEAKGJKJDML = 0x1E91CD00u;
    static constexpr ::std::uintptr_t kRva_BKDCJPNKMAB = 0x1E91CF50u;
    static constexpr ::std::uintptr_t kRva_NLGMNCOJJIM = 0x1E91D2E0u;
    static constexpr ::std::uintptr_t kRva_LIMGNIKGJJH = 0x1E91D8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOMJGJBBEFP_TypeDefinitionIndex = 44085u;
#pragma pack(push, 1)
class LOMJGJBBEFP : public ::HLFHMKMJNPK {
public:
    ::PEMFMPIPNJN* PDENFEFCAGN; // 0x18
    ::FDPALAEIHPB* FKINCGODJEP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E91B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::PEMFMPIPNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCEIAMOGCMD = ::BOGCBDLBHFK* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MCEIAMOGCMD { static constexpr ::std::uintptr_t rva = 0x1E91B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEIAMOGCMD"; using Fn = Fn_MCEIAMOGCMD; };
    ::BOGCBDLBHFK* MCEIAMOGCMD(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_MCEIAMOGCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_MCEIAMOGCMD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NLHBIEJONKP = ::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*);
    struct Hook_NLHBIEJONKP { static constexpr ::std::uintptr_t rva = 0x1E91B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHBIEJONKP"; using Fn = Fn_NLHBIEJONKP; };
    ::System::Void NLHBIEJONKP(::BOGCBDLBHFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_NLHBIEJONKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_NLHBIEJONKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAIKFPEMDF = ::System::Void (*)(void*, ::RPG::GameCore::TimeRelayFlameGameConfig*, ::RPG::GameCore::LittleGameLevelConfig*, ::LOCJFBNILGD*, const ::MethodInfo*);
    struct Hook_LDAIKFPEMDF { static constexpr ::std::uintptr_t rva = 0x1E91B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAIKFPEMDF"; using Fn = Fn_LDAIKFPEMDF; };
    ::System::Void LDAIKFPEMDF(::RPG::GameCore::TimeRelayFlameGameConfig* a1, ::RPG::GameCore::LittleGameLevelConfig* a2, ::LOCJFBNILGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_LDAIKFPEMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRelayFlameGameConfig*, ::RPG::GameCore::LittleGameLevelConfig*, ::LOCJFBNILGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_LDAIKFPEMDF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJFICGPJDGE = ::BOGCBDLBHFK* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GJFICGPJDGE { static constexpr ::std::uintptr_t rva = 0x1E91B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFICGPJDGE"; using Fn = Fn_GJFICGPJDGE; };
    ::BOGCBDLBHFK* GJFICGPJDGE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_GJFICGPJDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_GJFICGPJDGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOCFCNLFMGP = ::BOGCBDLBHFK* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EOCFCNLFMGP { static constexpr ::std::uintptr_t rva = 0x1E91BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCFCNLFMGP"; using Fn = Fn_EOCFCNLFMGP; };
    ::BOGCBDLBHFK* EOCFCNLFMGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_EOCFCNLFMGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_EOCFCNLFMGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNCENEHDOHD = ::BOGCBDLBHFK* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BNCENEHDOHD { static constexpr ::std::uintptr_t rva = 0x1E91BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCENEHDOHD"; using Fn = Fn_BNCENEHDOHD; };
    ::BOGCBDLBHFK* BNCENEHDOHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_BNCENEHDOHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_BNCENEHDOHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMENPDLCODD = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_AMENPDLCODD { static constexpr ::std::uintptr_t rva = 0x1E91BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMENPDLCODD"; using Fn = Fn_AMENPDLCODD; };
    ::BOGCBDLBHFK* AMENPDLCODD(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_AMENPDLCODD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_AMENPDLCODD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLOINPGENBH = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_PLOINPGENBH { static constexpr ::std::uintptr_t rva = 0x1E91BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOINPGENBH"; using Fn = Fn_PLOINPGENBH; };
    ::BOGCBDLBHFK* PLOINPGENBH(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_PLOINPGENBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_PLOINPGENBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIFJEILKKCE = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_OIFJEILKKCE { static constexpr ::std::uintptr_t rva = 0x1E91C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFJEILKKCE"; using Fn = Fn_OIFJEILKKCE; };
    ::BOGCBDLBHFK* OIFJEILKKCE(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_OIFJEILKKCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_OIFJEILKKCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACAKMBKLJCK = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_ACAKMBKLJCK { static constexpr ::std::uintptr_t rva = 0x1E91C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAKMBKLJCK"; using Fn = Fn_ACAKMBKLJCK; };
    ::BOGCBDLBHFK* ACAKMBKLJCK(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_ACAKMBKLJCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_ACAKMBKLJCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEDCKGHLOMK = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_HEDCKGHLOMK { static constexpr ::std::uintptr_t rva = 0x1E91C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEDCKGHLOMK"; using Fn = Fn_HEDCKGHLOMK; };
    ::BOGCBDLBHFK* HEDCKGHLOMK(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_HEDCKGHLOMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_HEDCKGHLOMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDLNDHMHIPM = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_DDLNDHMHIPM { static constexpr ::std::uintptr_t rva = 0x1E91CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLNDHMHIPM"; using Fn = Fn_DDLNDHMHIPM; };
    ::BOGCBDLBHFK* DDLNDHMHIPM(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_DDLNDHMHIPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_DDLNDHMHIPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEAKGJKJDML = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::TRFCameraComponentConfig*, ::LOCJFBNILGD*, const ::MethodInfo*);
    struct Hook_EEAKGJKJDML { static constexpr ::std::uintptr_t rva = 0x1E91CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEAKGJKJDML"; using Fn = Fn_EEAKGJKJDML; };
    ::BOGCBDLBHFK* EEAKGJKJDML(::RPG::GameCore::TRFCameraComponentConfig* a1, ::LOCJFBNILGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_EEAKGJKJDML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::TRFCameraComponentConfig*, ::LOCJFBNILGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_EEAKGJKJDML_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKDCJPNKMAB = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_BKDCJPNKMAB { static constexpr ::std::uintptr_t rva = 0x1E91CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDCJPNKMAB"; using Fn = Fn_BKDCJPNKMAB; };
    ::BOGCBDLBHFK* BKDCJPNKMAB(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_BKDCJPNKMAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_BKDCJPNKMAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLGMNCOJJIM = ::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::TimeRelayFlameGameConfig*, ::RPG::GameCore::LittleGameEntityConfig*, ::Il2CppDictionary<::System::UInt32, ::BOGCBDLBHFK*>*, ::LOCJFBNILGD*, const ::MethodInfo*);
    struct Hook_NLGMNCOJJIM { static constexpr ::std::uintptr_t rva = 0x1E91D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGMNCOJJIM"; using Fn = Fn_NLGMNCOJJIM; };
    ::BOGCBDLBHFK* NLGMNCOJJIM(::RPG::GameCore::TimeRelayFlameGameConfig* a1, ::RPG::GameCore::LittleGameEntityConfig* a2, ::Il2CppDictionary<::System::UInt32, ::BOGCBDLBHFK*>* a3, ::LOCJFBNILGD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_NLGMNCOJJIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, ::RPG::GameCore::TimeRelayFlameGameConfig*, ::RPG::GameCore::LittleGameEntityConfig*, ::Il2CppDictionary<::System::UInt32, ::BOGCBDLBHFK*>*, ::LOCJFBNILGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_NLGMNCOJJIM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LIMGNIKGJJH = ::BOGCBDLBHFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LIMGNIKGJJH { static constexpr ::std::uintptr_t rva = 0x1E91D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMGNIKGJJH"; using Fn = Fn_LIMGNIKGJJH; };
    ::BOGCBDLBHFK* LIMGNIKGJJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMJGJBBEFP_LIMGNIKGJJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGCBDLBHFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMJGJBBEFP_LIMGNIKGJJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOMJGJBBEFP) == 0x28, "LOMJGJBBEFP size mismatch");
static_assert(offsetof(LOMJGJBBEFP, PDENFEFCAGN) == 0x18, "LOMJGJBBEFP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LOMJGJBBEFP, FKINCGODJEP) == 0x20, "LOMJGJBBEFP.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
