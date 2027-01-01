#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_PREVIEWPPFS_CTOR_OFFSET UNITYSDK_OFFSET(0xF954680)
#define RPG_CUSTOMRP_PREVIEWPPFS_START_OFFSET UNITYSDK_OFFSET(0xF94D230)
#define RPG_CUSTOMRP_PREVIEWPPFS_UPDATE_OFFSET UNITYSDK_OFFSET(0xF94D2B0)
#define RPG_CUSTOMRP_PREVIEWPPFS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF953DF0)
#define RPG_CUSTOMRP_PREVIEWPPFS_OKBFHIBJNEF_OFFSET UNITYSDK_OFFSET(0xF94D440)
#define RPG_CUSTOMRP_PREVIEWPPFS_BCCLNEPHAPD_OFFSET UNITYSDK_OFFSET(0xF94F390)
#define RPG_CUSTOMRP_PREVIEWPPFS_JNFHEIHEEIJ_OFFSET UNITYSDK_OFFSET(0xF94FDC0)
#define RPG_CUSTOMRP_PREVIEWPPFS_AOFGAPNECHH_OFFSET UNITYSDK_OFFSET(0xF94E720)
#define RPG_CUSTOMRP_PREVIEWPPFS_GGEBPMABHBI_OFFSET UNITYSDK_OFFSET(0xF94EB20)
#define RPG_CUSTOMRP_PREVIEWPPFS_LHPJDLCGIIL_OFFSET UNITYSDK_OFFSET(0xF952E80)
#define RPG_CUSTOMRP_PREVIEWPPFS_JIFEEIHEJKF_OFFSET UNITYSDK_OFFSET(0xF950190)
#define RPG_CUSTOMRP_PREVIEWPPFS_IJCJPMAJONN_OFFSET UNITYSDK_OFFSET(0xF952640)

namespace RPG::CustomRP {
namespace offsets {
struct previewPPFS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54065u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ppf = 0x18u;
    static constexpr ::std::size_t kField_rate = 0x20u;
    static constexpr ::std::size_t kField_ppfpath = 0x28u;
    static constexpr ::std::size_t kField_LKDKHHMECAG = 0x30u;
    static constexpr ::std::size_t kField_POMGLACAHDI = 0x38u;
    static constexpr ::std::size_t kField_LHPICBOLAFO = 0x40u;
    static constexpr ::std::size_t kField_BCFEKNAMPPP = 0x48u;
    static constexpr ::std::size_t kField_MOIHNDMLBPP = 0x50u;
    static constexpr ::std::size_t kField_PMCFCEMADNP = 0x58u;
    static constexpr ::std::size_t kField_JKPIJFGCNOP = 0x60u;
    static constexpr ::std::size_t kField_MMODKOPKKCK = 0x68u;
    static constexpr ::std::size_t kField_IDEHNOEPNIJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF954680u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF94D230u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF94D2B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF953DF0u;
    static constexpr ::std::uintptr_t kRva_OKBFHIBJNEF = 0xF94D440u;
    static constexpr ::std::uintptr_t kRva_BCCLNEPHAPD = 0xF94F390u;
    static constexpr ::std::uintptr_t kRva_JNFHEIHEEIJ = 0xF94FDC0u;
    static constexpr ::std::uintptr_t kRva_AOFGAPNECHH = 0xF94E720u;
    static constexpr ::std::uintptr_t kRva_GGEBPMABHBI = 0xF94EB20u;
    static constexpr ::std::uintptr_t kRva_LHPJDLCGIIL = 0xF952E80u;
    static constexpr ::std::uintptr_t kRva_JIFEEIHEJKF = 0xF950190u;
    static constexpr ::std::uintptr_t kRva_IJCJPMAJONN = 0xF952640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t previewPPFS_TypeDefinitionIndex = 54065u;
#pragma pack(push, 1)
class previewPPFS : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::CustomRP::PPFilterStack* ppf; // 0x18
    ::System::Single rate; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* ppfpath; // 0x28
    ::RPG::Client::EnvironmentSystem* LKDKHHMECAG; // 0x30
    ::RPG::CustomRP::RPGColorGrading* POMGLACAHDI; // 0x38
    ::RPG::CustomRP::RPGRadialBlur* LHPICBOLAFO; // 0x40
    ::RPG::CustomRP::RPGVignette* BCFEKNAMPPP; // 0x48
    ::RPG::CustomRP::RPGChromaticAberration* MOIHNDMLBPP; // 0x50
    ::RPG::CustomRP::RPGGaussianBlur* PMCFCEMADNP; // 0x58
    ::RPG::CustomRP::RPGBlink* JKPIJFGCNOP; // 0x60
    ::RPG::CustomRP::RPGPPPattern* MMODKOPKKCK; // 0x68
    ::RPG::CustomRP::RPGLensGlitch2* IDEHNOEPNIJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF954680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF94D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF94D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF953DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKBFHIBJNEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKBFHIBJNEF { static constexpr ::std::uintptr_t rva = 0xF94D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBFHIBJNEF"; using Fn = Fn_OKBFHIBJNEF; };
    ::System::Void OKBFHIBJNEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_OKBFHIBJNEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_OKBFHIBJNEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCCLNEPHAPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCCLNEPHAPD { static constexpr ::std::uintptr_t rva = 0xF94F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCCLNEPHAPD"; using Fn = Fn_BCCLNEPHAPD; };
    ::System::Void BCCLNEPHAPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_BCCLNEPHAPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_BCCLNEPHAPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNFHEIHEEIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNFHEIHEEIJ { static constexpr ::std::uintptr_t rva = 0xF94FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFHEIHEEIJ"; using Fn = Fn_JNFHEIHEEIJ; };
    ::System::Void JNFHEIHEEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_JNFHEIHEEIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_JNFHEIHEEIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFGAPNECHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOFGAPNECHH { static constexpr ::std::uintptr_t rva = 0xF94E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFGAPNECHH"; using Fn = Fn_AOFGAPNECHH; };
    ::System::Void AOFGAPNECHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_AOFGAPNECHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_AOFGAPNECHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGEBPMABHBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGEBPMABHBI { static constexpr ::std::uintptr_t rva = 0xF94EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEBPMABHBI"; using Fn = Fn_GGEBPMABHBI; };
    ::System::Void GGEBPMABHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_GGEBPMABHBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_GGEBPMABHBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHPJDLCGIIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHPJDLCGIIL { static constexpr ::std::uintptr_t rva = 0xF952E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPJDLCGIIL"; using Fn = Fn_LHPJDLCGIIL; };
    ::System::Void LHPJDLCGIIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_LHPJDLCGIIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_LHPJDLCGIIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFEEIHEJKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIFEEIHEJKF { static constexpr ::std::uintptr_t rva = 0xF950190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFEEIHEJKF"; using Fn = Fn_JIFEEIHEJKF; };
    ::System::Void JIFEEIHEJKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_JIFEEIHEJKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_JIFEEIHEJKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCJPMAJONN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJCJPMAJONN { static constexpr ::std::uintptr_t rva = 0xF952640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCJPMAJONN"; using Fn = Fn_IJCJPMAJONN; };
    ::System::Void IJCJPMAJONN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PREVIEWPPFS_IJCJPMAJONN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PREVIEWPPFS_IJCJPMAJONN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(previewPPFS) == 0x78, "previewPPFS size mismatch");
static_assert(offsetof(previewPPFS, ppf) == 0x18, "previewPPFS.ppf offset mismatch");
static_assert(offsetof(previewPPFS, rate) == 0x20, "previewPPFS.rate offset mismatch");
static_assert(offsetof(previewPPFS, ppfpath) == 0x28, "previewPPFS.ppfpath offset mismatch");
static_assert(offsetof(previewPPFS, LKDKHHMECAG) == 0x30, "previewPPFS.LKDKHHMECAG offset mismatch");
static_assert(offsetof(previewPPFS, POMGLACAHDI) == 0x38, "previewPPFS.POMGLACAHDI offset mismatch");
static_assert(offsetof(previewPPFS, LHPICBOLAFO) == 0x40, "previewPPFS.LHPICBOLAFO offset mismatch");
static_assert(offsetof(previewPPFS, BCFEKNAMPPP) == 0x48, "previewPPFS.BCFEKNAMPPP offset mismatch");
static_assert(offsetof(previewPPFS, MOIHNDMLBPP) == 0x50, "previewPPFS.MOIHNDMLBPP offset mismatch");
static_assert(offsetof(previewPPFS, PMCFCEMADNP) == 0x58, "previewPPFS.PMCFCEMADNP offset mismatch");
static_assert(offsetof(previewPPFS, JKPIJFGCNOP) == 0x60, "previewPPFS.JKPIJFGCNOP offset mismatch");
static_assert(offsetof(previewPPFS, MMODKOPKKCK) == 0x68, "previewPPFS.MMODKOPKKCK offset mismatch");
static_assert(offsetof(previewPPFS, IDEHNOEPNIJ) == 0x70, "previewPPFS.IDEHNOEPNIJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
