#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fg/FGIAPIJFCFN__TimelineControllerState.h"

#define FGIAPIJFCFN_CTOR_OFFSET UNITYSDK_OFFSET(0x171B0670)
#define FGIAPIJFCFN_FKGJJAHNCLA_OFFSET UNITYSDK_OFFSET(0x171B06F0)
#define FGIAPIJFCFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B0750)
#define FGIAPIJFCFN_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x171B0890)
#define FGIAPIJFCFN_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x171B07B0)
#define FGIAPIJFCFN_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x171B15E0)
#define FGIAPIJFCFN_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x171B11B0)
#define FGIAPIJFCFN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171B17B0)
#define FGIAPIJFCFN_EBEGDPPAJDJ_OFFSET UNITYSDK_OFFSET(0x171B1910)
#define FGIAPIJFCFN_NOJCAGEDEKO_OFFSET UNITYSDK_OFFSET(0x171B1680)
#define FGIAPIJFCFN_FAFPBEDEGNH_OFFSET UNITYSDK_OFFSET(0x171B09F0)
#define FGIAPIJFCFN_LAIHABBGKKK_OFFSET UNITYSDK_OFFSET(0x171B1250)
#define FGIAPIJFCFN_MDPCLECCNBJ_OFFSET UNITYSDK_OFFSET(0x171B0C50)
#define FGIAPIJFCFN_FCEEMALKLBO_OFFSET UNITYSDK_OFFSET(0x171B1390)
#define FGIAPIJFCFN_KDFFCKAFMPJ_OFFSET UNITYSDK_OFFSET(0x171B1850)
#define FGIAPIJFCFN_AABLEFMMHNM_OFFSET UNITYSDK_OFFSET(0x171B1030)
#define FGIAPIJFCFN_JEJEMAPNLBO_OFFSET UNITYSDK_OFFSET(0x171B1AB0)
#define FGIAPIJFCFN_BEJLMNCPPGG_OFFSET UNITYSDK_OFFSET(0x171B1A50)
#define FGIAPIJFCFN_DIDMMOFOGEG_OFFSET UNITYSDK_OFFSET(0x171B1B30)

namespace offsets {
struct FGIAPIJFCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63302u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBKPIFBDEDF = 0x10u;
    static constexpr ::std::size_t kField_EAJFHBDCFFO = 0x18u;
    static constexpr ::std::size_t kField_NHMKMMGGMFI = 0x20u;
    static constexpr ::std::size_t kField_JOPCGEFEJAM = 0x28u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x30u;
    static constexpr ::std::size_t kField_MLNKKEDOHMF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B0670u;
    static constexpr ::std::uintptr_t kRva_FKGJJAHNCLA = 0x171B06F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B0750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x171B0890u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x171B07B0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x171B15E0u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0x171B11B0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x171B17B0u;
    static constexpr ::std::uintptr_t kRva_EBEGDPPAJDJ = 0x171B1910u;
    static constexpr ::std::uintptr_t kRva_NOJCAGEDEKO = 0x171B1680u;
    static constexpr ::std::uintptr_t kRva_FAFPBEDEGNH = 0x171B09F0u;
    static constexpr ::std::uintptr_t kRva_LAIHABBGKKK = 0x171B1250u;
    static constexpr ::std::uintptr_t kRva_MDPCLECCNBJ = 0x171B0C50u;
    static constexpr ::std::uintptr_t kRva_FCEEMALKLBO = 0x171B1390u;
    static constexpr ::std::uintptr_t kRva_KDFFCKAFMPJ = 0x171B1850u;
    static constexpr ::std::uintptr_t kRva_AABLEFMMHNM = 0x171B1030u;
    static constexpr ::std::uintptr_t kRva_JEJEMAPNLBO = 0x171B1AB0u;
    static constexpr ::std::uintptr_t kRva_BEJLMNCPPGG = 0x171B1A50u;
    static constexpr ::std::uintptr_t kRva_DIDMMOFOGEG = 0x171B1B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGIAPIJFCFN_TypeDefinitionIndex = 63302u;
#pragma pack(push, 1)
class FGIAPIJFCFN : public ::Il2CppObject {
public:
    using TimelineControllerState = ::FGIAPIJFCFN__TimelineControllerState;
    using u_u_c = ::FGIAPIJFCFN__u_u_c;
    ::RPG::Client::TimelinePrefabController* CBKPIFBDEDF; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* EAJFHBDCFFO; // 0x18
    ::Il2CppList<::OOAFFEKMMDL*>* NHMKMMGGMFI; // 0x20
    ::UnityEngine::Playables::PlayableDirector* JOPCGEFEJAM; // 0x28
    ::FGIAPIJFCFN__TimelineControllerState DLNIGFGLPLJ; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Double MLNKKEDOHMF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TimelinePrefabController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TimelinePrefabController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TimelinePrefabController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKGJJAHNCLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKGJJAHNCLA { static constexpr ::std::uintptr_t rva = 0x171B06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGJJAHNCLA"; using Fn = Fn_FKGJJAHNCLA; };
    ::System::Boolean FKGJJAHNCLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_FKGJJAHNCLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_FKGJJAHNCLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B0750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JDAGFHEPMHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x171B0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Boolean JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_JDAGFHEPMHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_JDAGFHEPMHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x171B07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x171B15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0x171B11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x171B17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBEGDPPAJDJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBEGDPPAJDJ { static constexpr ::std::uintptr_t rva = 0x171B1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBEGDPPAJDJ"; using Fn = Fn_EBEGDPPAJDJ; };
    ::System::Boolean EBEGDPPAJDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_EBEGDPPAJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_EBEGDPPAJDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOJCAGEDEKO = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_NOJCAGEDEKO { static constexpr ::std::uintptr_t rva = 0x171B1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJCAGEDEKO"; using Fn = Fn_NOJCAGEDEKO; };
    ::System::Void NOJCAGEDEKO(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_NOJCAGEDEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_NOJCAGEDEKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAFPBEDEGNH = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_FAFPBEDEGNH { static constexpr ::std::uintptr_t rva = 0x171B09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFPBEDEGNH"; using Fn = Fn_FAFPBEDEGNH; };
    ::System::Void FAFPBEDEGNH(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_FAFPBEDEGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_FAFPBEDEGNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAIHABBGKKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAIHABBGKKK { static constexpr ::std::uintptr_t rva = 0x171B1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIHABBGKKK"; using Fn = Fn_LAIHABBGKKK; };
    ::System::Void LAIHABBGKKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_LAIHABBGKKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_LAIHABBGKKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPCLECCNBJ = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_MDPCLECCNBJ { static constexpr ::std::uintptr_t rva = 0x171B0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPCLECCNBJ"; using Fn = Fn_MDPCLECCNBJ; };
    ::System::Void MDPCLECCNBJ(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_MDPCLECCNBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_MDPCLECCNBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCEEMALKLBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCEEMALKLBO { static constexpr ::std::uintptr_t rva = 0x171B1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCEEMALKLBO"; using Fn = Fn_FCEEMALKLBO; };
    ::System::Void FCEEMALKLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_FCEEMALKLBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_FCEEMALKLBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDFFCKAFMPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDFFCKAFMPJ { static constexpr ::std::uintptr_t rva = 0x171B1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDFFCKAFMPJ"; using Fn = Fn_KDFFCKAFMPJ; };
    ::System::Void KDFFCKAFMPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_KDFFCKAFMPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_KDFFCKAFMPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AABLEFMMHNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AABLEFMMHNM { static constexpr ::std::uintptr_t rva = 0x171B1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABLEFMMHNM"; using Fn = Fn_AABLEFMMHNM; };
    ::System::Void AABLEFMMHNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_AABLEFMMHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_AABLEFMMHNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJEMAPNLBO = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_JEJEMAPNLBO { static constexpr ::std::uintptr_t rva = 0x171B1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJEMAPNLBO"; using Fn = Fn_JEJEMAPNLBO; };
    ::System::Double JEJEMAPNLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_JEJEMAPNLBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_JEJEMAPNLBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJLMNCPPGG = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_BEJLMNCPPGG { static constexpr ::std::uintptr_t rva = 0x171B1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJLMNCPPGG"; using Fn = Fn_BEJLMNCPPGG; };
    ::System::Double BEJLMNCPPGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_BEJLMNCPPGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_BEJLMNCPPGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIDMMOFOGEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIDMMOFOGEG { static constexpr ::std::uintptr_t rva = 0x171B1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIDMMOFOGEG"; using Fn = Fn_DIDMMOFOGEG; };
    ::System::Boolean DIDMMOFOGEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIAPIJFCFN_DIDMMOFOGEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIAPIJFCFN_DIDMMOFOGEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGIAPIJFCFN) == 0x40, "FGIAPIJFCFN size mismatch");
static_assert(offsetof(FGIAPIJFCFN, CBKPIFBDEDF) == 0x10, "FGIAPIJFCFN.CBKPIFBDEDF offset mismatch");
static_assert(offsetof(FGIAPIJFCFN, EAJFHBDCFFO) == 0x18, "FGIAPIJFCFN.EAJFHBDCFFO offset mismatch");
static_assert(offsetof(FGIAPIJFCFN, NHMKMMGGMFI) == 0x20, "FGIAPIJFCFN.NHMKMMGGMFI offset mismatch");
static_assert(offsetof(FGIAPIJFCFN, JOPCGEFEJAM) == 0x28, "FGIAPIJFCFN.JOPCGEFEJAM offset mismatch");
static_assert(offsetof(FGIAPIJFCFN, DLNIGFGLPLJ) == 0x30, "FGIAPIJFCFN.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(FGIAPIJFCFN, MLNKKEDOHMF) == 0x38, "FGIAPIJFCFN.MLNKKEDOHMF offset mismatch");
UNITYSDK_DIAG_POP
