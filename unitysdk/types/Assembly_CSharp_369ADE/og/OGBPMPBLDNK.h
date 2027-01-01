#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OGBPMPBLDNK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF31DC0)
#define OGBPMPBLDNK_LFMIMNGALID_OFFSET UNITYSDK_OFFSET(0xCF30890)
#define OGBPMPBLDNK_ACANHBHDLCF_OFFSET UNITYSDK_OFFSET(0xCF30E40)
#define OGBPMPBLDNK_IAAPEHELMHK_OFFSET UNITYSDK_OFFSET(0xCF31040)
#define OGBPMPBLDNK_JMLJNLBMHKM_OFFSET UNITYSDK_OFFSET(0xCF310C0)
#define OGBPMPBLDNK_DCDJFENHLKE_OFFSET UNITYSDK_OFFSET(0xCF31150)
#define OGBPMPBLDNK_FCGPPFGOFPE_OFFSET UNITYSDK_OFFSET(0xCF31190)
#define OGBPMPBLDNK_JGJFEPPABOP_OFFSET UNITYSDK_OFFSET(0xCF309A0)
#define OGBPMPBLDNK_NOELJCEPAPE_OFFSET UNITYSDK_OFFSET(0xCF30B50)
#define OGBPMPBLDNK_AFGHLIMKEAC_OFFSET UNITYSDK_OFFSET(0xCF30CD0)
#define OGBPMPBLDNK_CONECKKGNJM_OFFSET UNITYSDK_OFFSET(0xCF311D0)
#define OGBPMPBLDNK_JKGFAGBNLAC_OFFSET UNITYSDK_OFFSET(0xCF31430)
#define OGBPMPBLDNK_EAMEBOCOFDA_OFFSET UNITYSDK_OFFSET(0xCF31990)
#define OGBPMPBLDNK_PDDANNNEDAL_OFFSET UNITYSDK_OFFSET(0xCF31890)
#define OGBPMPBLDNK_HLNLBFKMBDC_OFFSET UNITYSDK_OFFSET(0xCF31360)
#define OGBPMPBLDNK_MGAJCJPEKGL_OFFSET UNITYSDK_OFFSET(0xCF31B70)
#define OGBPMPBLDNK_AIEFNNDECKO_OFFSET UNITYSDK_OFFSET(0xCF30F70)
#define OGBPMPBLDNK_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xCF30FE0)

namespace offsets {
struct OGBPMPBLDNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49954u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIMHBBGGADG = 0x10u;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x18u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x20u;
    static constexpr ::std::size_t kField_BJCBMNHOAGO = 0x28u;
    static constexpr ::std::size_t kField_NCPNKDBIINJ = 0x30u;
    static constexpr ::std::size_t kField_ACNOFONLALP = 0x38u;
    static constexpr ::std::size_t kField_PGNKDKLMBJJ = 0x40u;
    static constexpr ::std::size_t kField_ICFIFHFPCJB = 0x48u;
    static constexpr ::std::size_t kField_HJBEGIDAMBP = 0x50u;
    static constexpr ::std::size_t kField_CDIMAMFFGMM = 0x58u;
    static constexpr ::std::size_t kField_HEOAJBPIPAH = 0x60u;
    static constexpr ::std::size_t kField_BJFMJCJELPC = 0x64u;
    static constexpr ::std::size_t kField_LJDEHCKDLHF = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF31DC0u;
    static constexpr ::std::uintptr_t kRva_LFMIMNGALID = 0xCF30890u;
    static constexpr ::std::uintptr_t kRva_ACANHBHDLCF = 0xCF30E40u;
    static constexpr ::std::uintptr_t kRva_IAAPEHELMHK = 0xCF31040u;
    static constexpr ::std::uintptr_t kRva_JMLJNLBMHKM = 0xCF310C0u;
    static constexpr ::std::uintptr_t kRva_DCDJFENHLKE = 0xCF31150u;
    static constexpr int kSlot_DCDJFENHLKE = 4;
    static constexpr ::std::uintptr_t kRva_FCGPPFGOFPE = 0xCF31190u;
    static constexpr int kSlot_FCGPPFGOFPE = 5;
    static constexpr ::std::uintptr_t kRva_JGJFEPPABOP = 0xCF309A0u;
    static constexpr ::std::uintptr_t kRva_NOELJCEPAPE = 0xCF30B50u;
    static constexpr ::std::uintptr_t kRva_AFGHLIMKEAC = 0xCF30CD0u;
    static constexpr ::std::uintptr_t kRva_CONECKKGNJM = 0xCF311D0u;
    static constexpr ::std::uintptr_t kRva_JKGFAGBNLAC = 0xCF31430u;
    static constexpr ::std::uintptr_t kRva_EAMEBOCOFDA = 0xCF31990u;
    static constexpr ::std::uintptr_t kRva_PDDANNNEDAL = 0xCF31890u;
    static constexpr ::std::uintptr_t kRva_HLNLBFKMBDC = 0xCF31360u;
    static constexpr ::std::uintptr_t kRva_MGAJCJPEKGL = 0xCF31B70u;
    static constexpr ::std::uintptr_t kRva_AIEFNNDECKO = 0xCF30F70u;
    static constexpr ::std::uintptr_t kRva_GBAHDJFPPBC = 0xCF30FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGBPMPBLDNK_TypeDefinitionIndex = 49954u;
#pragma pack(push, 1)
class OGBPMPBLDNK : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* CIMHBBGGADG; // 0x10
    ::System::String* CDEEHGCEOKN; // 0x18
    ::System::String* GFNAPNFFGPJ; // 0x20
    ::System::String* BJCBMNHOAGO; // 0x28
    ::UnityEngine::Object* NCPNKDBIINJ; // 0x30
    ::UnityEngine::Transform* ACNOFONLALP; // 0x38
    ::DGDCNMMBMKA* PGNKDKLMBJJ; // 0x40
    ::RPGTools::MonoTimelineEffect* ICFIFHFPCJB; // 0x48
    ::RPG::Client::MonoEffect* HJBEGIDAMBP; // 0x50
    ::RPG::Client::MonoEffectPluginFollow* CDIMAMFFGMM; // 0x58
    ::System::Boolean HEOAJBPIPAH; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Vector3 BJFMJCJELPC; // 0x64
    ::UnityEngine::Vector3 LJDEHCKDLHF; // 0x70
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF31DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFMIMNGALID = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_LFMIMNGALID { static constexpr ::std::uintptr_t rva = 0xCF30890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMIMNGALID"; using Fn = Fn_LFMIMNGALID; };
    ::System::Void LFMIMNGALID(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_LFMIMNGALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_LFMIMNGALID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACANHBHDLCF = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_ACANHBHDLCF { static constexpr ::std::uintptr_t rva = 0xCF30E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACANHBHDLCF"; using Fn = Fn_ACANHBHDLCF; };
    ::System::Void ACANHBHDLCF(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_ACANHBHDLCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_ACANHBHDLCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAAPEHELMHK = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_IAAPEHELMHK { static constexpr ::std::uintptr_t rva = 0xCF31040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAPEHELMHK"; using Fn = Fn_IAAPEHELMHK; };
    ::System::Void IAAPEHELMHK(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_IAAPEHELMHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_IAAPEHELMHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMLJNLBMHKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMLJNLBMHKM { static constexpr ::std::uintptr_t rva = 0xCF310C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLJNLBMHKM"; using Fn = Fn_JMLJNLBMHKM; };
    ::System::Boolean JMLJNLBMHKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_JMLJNLBMHKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_JMLJNLBMHKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCDJFENHLKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDJFENHLKE { static constexpr ::std::uintptr_t rva = 0xCF31150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCDJFENHLKE"; using Fn = Fn_DCDJFENHLKE; };
    ::System::Void DCDJFENHLKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_DCDJFENHLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_DCDJFENHLKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCDJFENHLKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FCGPPFGOFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCGPPFGOFPE { static constexpr ::std::uintptr_t rva = 0xCF31190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCGPPFGOFPE"; using Fn = Fn_FCGPPFGOFPE; };
    ::System::Void FCGPPFGOFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_FCGPPFGOFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_FCGPPFGOFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FCGPPFGOFPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JGJFEPPABOP = ::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_JGJFEPPABOP { static constexpr ::std::uintptr_t rva = 0xCF309A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJFEPPABOP"; using Fn = Fn_JGJFEPPABOP; };
    ::DGDCNMMBMKA* JGJFEPPABOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_JGJFEPPABOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_JGJFEPPABOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOELJCEPAPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NOELJCEPAPE { static constexpr ::std::uintptr_t rva = 0xCF30B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOELJCEPAPE"; using Fn = Fn_NOELJCEPAPE; };
    ::System::Boolean NOELJCEPAPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_NOELJCEPAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_NOELJCEPAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGHLIMKEAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFGHLIMKEAC { static constexpr ::std::uintptr_t rva = 0xCF30CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGHLIMKEAC"; using Fn = Fn_AFGHLIMKEAC; };
    ::System::Void AFGHLIMKEAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_AFGHLIMKEAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_AFGHLIMKEAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONECKKGNJM = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CONECKKGNJM { static constexpr ::std::uintptr_t rva = 0xCF311D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONECKKGNJM"; using Fn = Fn_CONECKKGNJM; };
    ::UnityEngine::GameObject* CONECKKGNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_CONECKKGNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_CONECKKGNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKGFAGBNLAC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JKGFAGBNLAC { static constexpr ::std::uintptr_t rva = 0xCF31430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGFAGBNLAC"; using Fn = Fn_JKGFAGBNLAC; };
    ::System::Void JKGFAGBNLAC(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_JKGFAGBNLAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_JKGFAGBNLAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAMEBOCOFDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAMEBOCOFDA { static constexpr ::std::uintptr_t rva = 0xCF31990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMEBOCOFDA"; using Fn = Fn_EAMEBOCOFDA; };
    ::System::Void EAMEBOCOFDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_EAMEBOCOFDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_EAMEBOCOFDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDDANNNEDAL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PDDANNNEDAL { static constexpr ::std::uintptr_t rva = 0xCF31890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDANNNEDAL"; using Fn = Fn_PDDANNNEDAL; };
    ::System::Void PDDANNNEDAL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_PDDANNNEDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_PDDANNNEDAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLNLBFKMBDC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HLNLBFKMBDC { static constexpr ::std::uintptr_t rva = 0xCF31360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNLBFKMBDC"; using Fn = Fn_HLNLBFKMBDC; };
    ::System::Void HLNLBFKMBDC(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_HLNLBFKMBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_HLNLBFKMBDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGAJCJPEKGL = ::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_MGAJCJPEKGL { static constexpr ::std::uintptr_t rva = 0xCF31B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGAJCJPEKGL"; using Fn = Fn_MGAJCJPEKGL; };
    ::System::Boolean MGAJCJPEKGL(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_MGAJCJPEKGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_MGAJCJPEKGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEFNNDECKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEFNNDECKO { static constexpr ::std::uintptr_t rva = 0xCF30F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEFNNDECKO"; using Fn = Fn_AIEFNNDECKO; };
    ::System::Void AIEFNNDECKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_AIEFNNDECKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_AIEFNNDECKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAHDJFPPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAHDJFPPBC { static constexpr ::std::uintptr_t rva = 0xCF30FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAHDJFPPBC"; using Fn = Fn_GBAHDJFPPBC; };
    ::System::Void GBAHDJFPPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBPMPBLDNK_GBAHDJFPPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBPMPBLDNK_GBAHDJFPPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGBPMPBLDNK) == 0x80, "OGBPMPBLDNK size mismatch");
static_assert(offsetof(OGBPMPBLDNK, CIMHBBGGADG) == 0x10, "OGBPMPBLDNK.CIMHBBGGADG offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, CDEEHGCEOKN) == 0x18, "OGBPMPBLDNK.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, GFNAPNFFGPJ) == 0x20, "OGBPMPBLDNK.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, BJCBMNHOAGO) == 0x28, "OGBPMPBLDNK.BJCBMNHOAGO offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, NCPNKDBIINJ) == 0x30, "OGBPMPBLDNK.NCPNKDBIINJ offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, ACNOFONLALP) == 0x38, "OGBPMPBLDNK.ACNOFONLALP offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, PGNKDKLMBJJ) == 0x40, "OGBPMPBLDNK.PGNKDKLMBJJ offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, ICFIFHFPCJB) == 0x48, "OGBPMPBLDNK.ICFIFHFPCJB offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, HJBEGIDAMBP) == 0x50, "OGBPMPBLDNK.HJBEGIDAMBP offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, CDIMAMFFGMM) == 0x58, "OGBPMPBLDNK.CDIMAMFFGMM offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, HEOAJBPIPAH) == 0x60, "OGBPMPBLDNK.HEOAJBPIPAH offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, BJFMJCJELPC) == 0x64, "OGBPMPBLDNK.BJFMJCJELPC offset mismatch");
static_assert(offsetof(OGBPMPBLDNK, LJDEHCKDLHF) == 0x70, "OGBPMPBLDNK.LJDEHCKDLHF offset mismatch");
UNITYSDK_DIAG_POP
