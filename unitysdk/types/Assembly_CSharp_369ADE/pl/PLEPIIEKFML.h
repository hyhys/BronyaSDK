#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/so/SoftDeathAreaState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PLEPIIEKFML_CTOR_OFFSET UNITYSDK_OFFSET(0xD459FD0)
#define PLEPIIEKFML_TICK_OFFSET UNITYSDK_OFFSET(0xD456A90)
#define PLEPIIEKFML_MEBEHCFBJFI_OFFSET UNITYSDK_OFFSET(0xD4574A0)
#define PLEPIIEKFML_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD457640)
#define PLEPIIEKFML_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD457950)
#define PLEPIIEKFML_IHDDNJBKACI_OFFSET UNITYSDK_OFFSET(0xD457AD0)
#define PLEPIIEKFML_NMEAFIOHGCL_OFFSET UNITYSDK_OFFSET(0xD4580D0)
#define PLEPIIEKFML_NCNCJINKGFP_OFFSET UNITYSDK_OFFSET(0xD458D60)
#define PLEPIIEKFML_DEOHIGOGJAC_OFFSET UNITYSDK_OFFSET(0xD459660)
#define PLEPIIEKFML_NOLNFEKAOME_OFFSET UNITYSDK_OFFSET(0xD4596D0)
#define PLEPIIEKFML_COFNNHDFCCN_OFFSET UNITYSDK_OFFSET(0xD458060)
#define PLEPIIEKFML_PADMHEPMNPM_OFFSET UNITYSDK_OFFSET(0xD456E50)
#define PLEPIIEKFML_FEKEMGHHHFN_OFFSET UNITYSDK_OFFSET(0xD459A80)
#define PLEPIIEKFML_BBBHGNPCJLC_OFFSET UNITYSDK_OFFSET(0xD459780)
#define PLEPIIEKFML_NGMGIGFBLEN_OFFSET UNITYSDK_OFFSET(0xD459860)
#define PLEPIIEKFML_HIMDEGFDMCP_OFFSET UNITYSDK_OFFSET(0xD459530)
#define PLEPIIEKFML_HMHCJNCMKMJ_OFFSET UNITYSDK_OFFSET(0xD4598F0)
#define PLEPIIEKFML_EPHMADCJPHH_OFFSET UNITYSDK_OFFSET(0xD458D00)
#define PLEPIIEKFML_AMJDEFILLEA_OFFSET UNITYSDK_OFFSET(0xD456B60)
#define PLEPIIEKFML_HGEIFFBIJGN_OFFSET UNITYSDK_OFFSET(0xD4592D0)
#define PLEPIIEKFML_FLLIMMFILIA_OFFSET UNITYSDK_OFFSET(0xD458980)
#define PLEPIIEKFML_JICCMCOKECD_OFFSET UNITYSDK_OFFSET(0xD4570A0)
#define PLEPIIEKFML_PIDOCOIJJAA_OFFSET UNITYSDK_OFFSET(0xD457120)
#define PLEPIIEKFML_JJACKELIMGH_OFFSET UNITYSDK_OFFSET(0xD459B60)
#define PLEPIIEKFML_IBHDEIDLMGM_OFFSET UNITYSDK_OFFSET(0xD4576C0)
#define PLEPIIEKFML_PAJACIKAEJH_OFFSET UNITYSDK_OFFSET(0xD457090)
#define PLEPIIEKFML_GET_LASTDIRECTIONFLAG_OFFSET UNITYSDK_OFFSET(0xD459F70)
#define PLEPIIEKFML_SET_LASTDIRECTIONFLAG_OFFSET UNITYSDK_OFFSET(0xD459F80)
#define PLEPIIEKFML_GET_ANIMMOTIONDELTA_OFFSET UNITYSDK_OFFSET(0xD459F90)
#define PLEPIIEKFML_SET_ANIMMOTIONDELTA_OFFSET UNITYSDK_OFFSET(0xD459FB0)
#define PLEPIIEKFML_DMOBPKLKLII_OFFSET UNITYSDK_OFFSET(0xD459B00)

namespace offsets {
struct PLEPIIEKFML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60003u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COMIPKMGLGF = 0x18u;
    static constexpr ::std::size_t kField_FNGLICACAHF = 0x20u;
    static constexpr ::std::size_t kField_PALLHGIEPNJ = 0x28u;
    static constexpr ::std::size_t kField_ELHPNDFJBJB = 0x30u;
    static constexpr ::std::size_t kField_CDIDJDCHOEA = 0x38u;
    static constexpr ::std::size_t kField_ANJLJICAKLE = 0x40u;
    static constexpr ::std::size_t kField_MIPPBPEPDDK = 0x48u;
    static constexpr ::std::size_t kField_CCDGFLFIEJP = 0x50u;
    static constexpr ::std::size_t kField_PMGAOMKHAPF = 0x58u;
    static constexpr ::std::size_t kField_KNFOCKAOEPD = 0x60u;
    static constexpr ::std::size_t kField_KJMBMAOEIGO = 0x68u;
    static constexpr ::std::size_t kField_m_LastDirectionFlag_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_CDCDJAMDHDC = 0x70u;
    static constexpr ::std::size_t kField_COKCDIJPKKE = 0x74u;
    static constexpr ::std::size_t kField_DGGFEHLANFN = 0x80u;
    static constexpr ::std::size_t kField_NLGCHCLAKBO = 0x84u;
    static constexpr ::std::size_t kField_FELFGEOJJFK = 0x88u;
    static constexpr ::std::size_t kField_FKBKJDAIDNC = 0x8Cu;
    static constexpr ::std::size_t kField_HAECODGLOEH = 0x90u;
    static constexpr ::std::size_t kField_BAFEMNFGPNC = 0x94u;
    static constexpr ::std::size_t kField_CKAHGFPOPCG = 0x98u;
    static constexpr ::std::size_t kField_OGMHJBILMEG = 0x9Cu;
    static constexpr ::std::size_t kField_MIBPLMILJKC = 0xA8u;
    static constexpr ::std::size_t kField_m_AnimMotionDelta_k_u_BackingField = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD459FD0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD456A90u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_MEBEHCFBJFI = 0xD4574A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD457640u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD457950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IHDDNJBKACI = 0xD457AD0u;
    static constexpr ::std::uintptr_t kRva_NMEAFIOHGCL = 0xD4580D0u;
    static constexpr ::std::uintptr_t kRva_NCNCJINKGFP = 0xD458D60u;
    static constexpr ::std::uintptr_t kRva_DEOHIGOGJAC = 0xD459660u;
    static constexpr ::std::uintptr_t kRva_NOLNFEKAOME = 0xD4596D0u;
    static constexpr ::std::uintptr_t kRva_COFNNHDFCCN = 0xD458060u;
    static constexpr ::std::uintptr_t kRva_PADMHEPMNPM = 0xD456E50u;
    static constexpr ::std::uintptr_t kRva_FEKEMGHHHFN = 0xD459A80u;
    static constexpr ::std::uintptr_t kRva_BBBHGNPCJLC = 0xD459780u;
    static constexpr ::std::uintptr_t kRva_NGMGIGFBLEN = 0xD459860u;
    static constexpr ::std::uintptr_t kRva_HIMDEGFDMCP = 0xD459530u;
    static constexpr ::std::uintptr_t kRva_HMHCJNCMKMJ = 0xD4598F0u;
    static constexpr ::std::uintptr_t kRva_EPHMADCJPHH = 0xD458D00u;
    static constexpr ::std::uintptr_t kRva_AMJDEFILLEA = 0xD456B60u;
    static constexpr ::std::uintptr_t kRva_HGEIFFBIJGN = 0xD4592D0u;
    static constexpr ::std::uintptr_t kRva_FLLIMMFILIA = 0xD458980u;
    static constexpr ::std::uintptr_t kRva_JICCMCOKECD = 0xD4570A0u;
    static constexpr ::std::uintptr_t kRva_PIDOCOIJJAA = 0xD457120u;
    static constexpr ::std::uintptr_t kRva_JJACKELIMGH = 0xD459B60u;
    static constexpr ::std::uintptr_t kRva_IBHDEIDLMGM = 0xD4576C0u;
    static constexpr ::std::uintptr_t kRva_PAJACIKAEJH = 0xD457090u;
    static constexpr ::std::uintptr_t kRva_get_LastDirectionFlag = 0xD459F70u;
    static constexpr ::std::uintptr_t kRva_set_LastDirectionFlag = 0xD459F80u;
    static constexpr ::std::uintptr_t kRva_get_AnimMotionDelta = 0xD459F90u;
    static constexpr ::std::uintptr_t kRva_set_AnimMotionDelta = 0xD459FB0u;
    static constexpr ::std::uintptr_t kRva_DMOBPKLKLII = 0xD459B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLEPIIEKFML_TypeDefinitionIndex = 60003u;
#pragma pack(push, 1)
class PLEPIIEKFML : public ::RPG::GameCore::GameComponentBase {
public:
    ::NAFGDKPCCOA* COMIPKMGLGF; // 0x18
    ::UnityEngine::AnimationCurve* FNGLICACAHF; // 0x20
    ::RPG::GameCore::GameEntity* PALLHGIEPNJ; // 0x28
    ::NAFGDKPCCOA* ELHPNDFJBJB; // 0x30
    ::NKAAAAHDBEG* CDIDJDCHOEA; // 0x38
    ::UnityEngine::AnimationCurve* ANJLJICAKLE; // 0x40
    ::System::String* MIPPBPEPDDK; // 0x48
    ::NEOCEOCDEAF* CCDGFLFIEJP; // 0x50
    ::System::String* PMGAOMKHAPF; // 0x58
    ::System::String* KNFOCKAOEPD; // 0x60
    ::RPG::GameCore::StringHash KJMBMAOEIGO; // 0x68
    ::System::Int32 m_LastDirectionFlag_k_u_BackingField; // 0x6C
    ::System::Single CDCDJAMDHDC; // 0x70
    ::UnityEngine::Vector3 COKCDIJPKKE; // 0x74
    ::System::Int32 DGGFEHLANFN; // 0x80
    ::System::Int32 NLGCHCLAKBO; // 0x84
    ::RPG::GameCore::SoftDeathAreaState FELFGEOJJFK; // 0x88
    ::System::Single FKBKJDAIDNC; // 0x8C
    ::System::Single HAECODGLOEH; // 0x90
    ::System::Boolean BAFEMNFGPNC; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single CKAHGFPOPCG; // 0x98
    ::UnityEngine::Vector3 OGMHJBILMEG; // 0x9C
    ::System::Int32 MIBPLMILJKC; // 0xA8
    ::RPG::MVector3 m_AnimMotionDelta_k_u_BackingField; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD459FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD456A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MEBEHCFBJFI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEBEHCFBJFI { static constexpr ::std::uintptr_t rva = 0xD4574A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBEHCFBJFI"; using Fn = Fn_MEBEHCFBJFI; };
    ::System::Void MEBEHCFBJFI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_MEBEHCFBJFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_MEBEHCFBJFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD457640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD457950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHDDNJBKACI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::BHJLLBNDCLL*, const ::MethodInfo*);
    struct Hook_IHDDNJBKACI { static constexpr ::std::uintptr_t rva = 0xD457AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDDNJBKACI"; using Fn = Fn_IHDDNJBKACI; };
    ::System::Void IHDDNJBKACI(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::GameEntity* a3, ::BHJLLBNDCLL* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_IHDDNJBKACI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::BHJLLBNDCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_IHDDNJBKACI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NMEAFIOHGCL = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, const ::MethodInfo*);
    struct Hook_NMEAFIOHGCL { static constexpr ::std::uintptr_t rva = 0xD4580D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMEAFIOHGCL"; using Fn = Fn_NMEAFIOHGCL; };
    ::System::Void NMEAFIOHGCL(::RPG::GameCore::TaskContext* a1, ::OEPOKOJHKEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_NMEAFIOHGCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_NMEAFIOHGCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCNCJINKGFP = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MABKFJCEPFH*, const ::MethodInfo*);
    struct Hook_NCNCJINKGFP { static constexpr ::std::uintptr_t rva = 0xD458D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCNCJINKGFP"; using Fn = Fn_NCNCJINKGFP; };
    ::System::Void NCNCJINKGFP(::RPG::GameCore::TaskContext* a1, ::MABKFJCEPFH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_NCNCJINKGFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MABKFJCEPFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_NCNCJINKGFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEOHIGOGJAC = ::RPG::GameCore::OrbitAreaState (*)(void*, const ::MethodInfo*);
    struct Hook_DEOHIGOGJAC { static constexpr ::std::uintptr_t rva = 0xD459660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOHIGOGJAC"; using Fn = Fn_DEOHIGOGJAC; };
    ::RPG::GameCore::OrbitAreaState DEOHIGOGJAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_DEOHIGOGJAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OrbitAreaState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_DEOHIGOGJAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOLNFEKAOME = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NOLNFEKAOME { static constexpr ::std::uintptr_t rva = 0xD4596D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOLNFEKAOME"; using Fn = Fn_NOLNFEKAOME; };
    ::RPG::MVector3 NOLNFEKAOME(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_NOLNFEKAOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_NOLNFEKAOME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COFNNHDFCCN = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_COFNNHDFCCN { static constexpr ::std::uintptr_t rva = 0xD458060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFNNHDFCCN"; using Fn = Fn_COFNNHDFCCN; };
    ::System::Void COFNNHDFCCN(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_COFNNHDFCCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_COFNNHDFCCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PADMHEPMNPM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PADMHEPMNPM { static constexpr ::std::uintptr_t rva = 0xD456E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADMHEPMNPM"; using Fn = Fn_PADMHEPMNPM; };
    ::System::Void PADMHEPMNPM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_PADMHEPMNPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_PADMHEPMNPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEKEMGHHHFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEKEMGHHHFN { static constexpr ::std::uintptr_t rva = 0xD459A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKEMGHHHFN"; using Fn = Fn_FEKEMGHHHFN; };
    ::System::Void FEKEMGHHHFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_FEKEMGHHHFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_FEKEMGHHHFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBBHGNPCJLC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BBBHGNPCJLC { static constexpr ::std::uintptr_t rva = 0xD459780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBBHGNPCJLC"; using Fn = Fn_BBBHGNPCJLC; };
    ::System::Void BBBHGNPCJLC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_BBBHGNPCJLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_BBBHGNPCJLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGMGIGFBLEN = ::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*);
    struct Hook_NGMGIGFBLEN { static constexpr ::std::uintptr_t rva = 0xD459860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMGIGFBLEN"; using Fn = Fn_NGMGIGFBLEN; };
    ::System::Void NGMGIGFBLEN(::NAFGDKPCCOA* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_NGMGIGFBLEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_NGMGIGFBLEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIMDEGFDMCP = ::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*);
    struct Hook_HIMDEGFDMCP { static constexpr ::std::uintptr_t rva = 0xD459530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMDEGFDMCP"; using Fn = Fn_HIMDEGFDMCP; };
    ::System::Void HIMDEGFDMCP(::NAFGDKPCCOA* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_HIMDEGFDMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_HIMDEGFDMCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMHCJNCMKMJ = ::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*);
    struct Hook_HMHCJNCMKMJ { static constexpr ::std::uintptr_t rva = 0xD4598F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHCJNCMKMJ"; using Fn = Fn_HMHCJNCMKMJ; };
    ::System::Void HMHCJNCMKMJ(::NAFGDKPCCOA* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_HMHCJNCMKMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_HMHCJNCMKMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPHMADCJPHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPHMADCJPHH { static constexpr ::std::uintptr_t rva = 0xD458D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHMADCJPHH"; using Fn = Fn_EPHMADCJPHH; };
    ::System::Void EPHMADCJPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_EPHMADCJPHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_EPHMADCJPHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMJDEFILLEA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AMJDEFILLEA { static constexpr ::std::uintptr_t rva = 0xD456B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJDEFILLEA"; using Fn = Fn_AMJDEFILLEA; };
    ::System::Void AMJDEFILLEA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_AMJDEFILLEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_AMJDEFILLEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGEIFFBIJGN = ::System::Int32 (*)(void*, ::RPG::GameCore::CruiseSpeedSignType, ::System::Single, const ::MethodInfo*);
    struct Hook_HGEIFFBIJGN { static constexpr ::std::uintptr_t rva = 0xD4592D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGEIFFBIJGN"; using Fn = Fn_HGEIFFBIJGN; };
    ::System::Int32 HGEIFFBIJGN(::RPG::GameCore::CruiseSpeedSignType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_HGEIFFBIJGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::CruiseSpeedSignType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_HGEIFFBIJGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLLIMMFILIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLLIMMFILIA { static constexpr ::std::uintptr_t rva = 0xD458980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLLIMMFILIA"; using Fn = Fn_FLLIMMFILIA; };
    ::System::Void FLLIMMFILIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_FLLIMMFILIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_FLLIMMFILIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JICCMCOKECD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JICCMCOKECD { static constexpr ::std::uintptr_t rva = 0xD4570A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICCMCOKECD"; using Fn = Fn_JICCMCOKECD; };
    ::System::Void JICCMCOKECD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_JICCMCOKECD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_JICCMCOKECD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIDOCOIJJAA = ::System::Void (*)(void*, ::NAFGDKPCCOA*, const ::MethodInfo*);
    struct Hook_PIDOCOIJJAA { static constexpr ::std::uintptr_t rva = 0xD457120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDOCOIJJAA"; using Fn = Fn_PIDOCOIJJAA; };
    ::System::Void PIDOCOIJJAA(::NAFGDKPCCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_PIDOCOIJJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAFGDKPCCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_PIDOCOIJJAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJACKELIMGH = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JJACKELIMGH { static constexpr ::std::uintptr_t rva = 0xD459B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJACKELIMGH"; using Fn = Fn_JJACKELIMGH; };
    ::System::Void JJACKELIMGH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_JJACKELIMGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_JJACKELIMGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBHDEIDLMGM = ::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBHDEIDLMGM { static constexpr ::std::uintptr_t rva = 0xD4576C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHDEIDLMGM"; using Fn = Fn_IBHDEIDLMGM; };
    ::System::Void IBHDEIDLMGM(::NAFGDKPCCOA* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_IBHDEIDLMGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAFGDKPCCOA*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_IBHDEIDLMGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAJACIKAEJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAJACIKAEJH { static constexpr ::std::uintptr_t rva = 0xD457090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJACIKAEJH"; using Fn = Fn_PAJACIKAEJH; };
    ::System::Boolean PAJACIKAEJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_PAJACIKAEJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_PAJACIKAEJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastDirectionFlag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastDirectionFlag { static constexpr ::std::uintptr_t rva = 0xD459F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastDirectionFlag"; using Fn = Fn_get_LastDirectionFlag; };
    ::System::Int32 get_LastDirectionFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_GET_LASTDIRECTIONFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_GET_LASTDIRECTIONFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastDirectionFlag = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastDirectionFlag { static constexpr ::std::uintptr_t rva = 0xD459F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastDirectionFlag"; using Fn = Fn_set_LastDirectionFlag; };
    ::System::Void set_LastDirectionFlag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_SET_LASTDIRECTIONFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_SET_LASTDIRECTIONFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimMotionDelta = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimMotionDelta { static constexpr ::std::uintptr_t rva = 0xD459F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimMotionDelta"; using Fn = Fn_get_AnimMotionDelta; };
    ::RPG::MVector3 get_AnimMotionDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_GET_ANIMMOTIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_GET_ANIMMOTIONDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimMotionDelta = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_AnimMotionDelta { static constexpr ::std::uintptr_t rva = 0xD459FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimMotionDelta"; using Fn = Fn_set_AnimMotionDelta; };
    ::System::Void set_AnimMotionDelta(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_SET_ANIMMOTIONDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_SET_ANIMMOTIONDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMOBPKLKLII = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_DMOBPKLKLII { static constexpr ::std::uintptr_t rva = 0xD459B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOBPKLKLII"; using Fn = Fn_DMOBPKLKLII; };
    ::UnityEngine::Transform* DMOBPKLKLII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEPIIEKFML_DMOBPKLKLII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEPIIEKFML_DMOBPKLKLII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLEPIIEKFML) == 0xB8, "PLEPIIEKFML size mismatch");
static_assert(offsetof(PLEPIIEKFML, COMIPKMGLGF) == 0x18, "PLEPIIEKFML.COMIPKMGLGF offset mismatch");
static_assert(offsetof(PLEPIIEKFML, FNGLICACAHF) == 0x20, "PLEPIIEKFML.FNGLICACAHF offset mismatch");
static_assert(offsetof(PLEPIIEKFML, PALLHGIEPNJ) == 0x28, "PLEPIIEKFML.PALLHGIEPNJ offset mismatch");
static_assert(offsetof(PLEPIIEKFML, ELHPNDFJBJB) == 0x30, "PLEPIIEKFML.ELHPNDFJBJB offset mismatch");
static_assert(offsetof(PLEPIIEKFML, CDIDJDCHOEA) == 0x38, "PLEPIIEKFML.CDIDJDCHOEA offset mismatch");
static_assert(offsetof(PLEPIIEKFML, ANJLJICAKLE) == 0x40, "PLEPIIEKFML.ANJLJICAKLE offset mismatch");
static_assert(offsetof(PLEPIIEKFML, MIPPBPEPDDK) == 0x48, "PLEPIIEKFML.MIPPBPEPDDK offset mismatch");
static_assert(offsetof(PLEPIIEKFML, CCDGFLFIEJP) == 0x50, "PLEPIIEKFML.CCDGFLFIEJP offset mismatch");
static_assert(offsetof(PLEPIIEKFML, PMGAOMKHAPF) == 0x58, "PLEPIIEKFML.PMGAOMKHAPF offset mismatch");
static_assert(offsetof(PLEPIIEKFML, KNFOCKAOEPD) == 0x60, "PLEPIIEKFML.KNFOCKAOEPD offset mismatch");
static_assert(offsetof(PLEPIIEKFML, KJMBMAOEIGO) == 0x68, "PLEPIIEKFML.KJMBMAOEIGO offset mismatch");
static_assert(offsetof(PLEPIIEKFML, m_LastDirectionFlag_k_u_BackingField) == 0x6C, "PLEPIIEKFML.m_LastDirectionFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(PLEPIIEKFML, CDCDJAMDHDC) == 0x70, "PLEPIIEKFML.CDCDJAMDHDC offset mismatch");
static_assert(offsetof(PLEPIIEKFML, COKCDIJPKKE) == 0x74, "PLEPIIEKFML.COKCDIJPKKE offset mismatch");
static_assert(offsetof(PLEPIIEKFML, DGGFEHLANFN) == 0x80, "PLEPIIEKFML.DGGFEHLANFN offset mismatch");
static_assert(offsetof(PLEPIIEKFML, NLGCHCLAKBO) == 0x84, "PLEPIIEKFML.NLGCHCLAKBO offset mismatch");
static_assert(offsetof(PLEPIIEKFML, FELFGEOJJFK) == 0x88, "PLEPIIEKFML.FELFGEOJJFK offset mismatch");
static_assert(offsetof(PLEPIIEKFML, FKBKJDAIDNC) == 0x8C, "PLEPIIEKFML.FKBKJDAIDNC offset mismatch");
static_assert(offsetof(PLEPIIEKFML, HAECODGLOEH) == 0x90, "PLEPIIEKFML.HAECODGLOEH offset mismatch");
static_assert(offsetof(PLEPIIEKFML, BAFEMNFGPNC) == 0x94, "PLEPIIEKFML.BAFEMNFGPNC offset mismatch");
static_assert(offsetof(PLEPIIEKFML, CKAHGFPOPCG) == 0x98, "PLEPIIEKFML.CKAHGFPOPCG offset mismatch");
static_assert(offsetof(PLEPIIEKFML, OGMHJBILMEG) == 0x9C, "PLEPIIEKFML.OGMHJBILMEG offset mismatch");
static_assert(offsetof(PLEPIIEKFML, MIBPLMILJKC) == 0xA8, "PLEPIIEKFML.MIBPLMILJKC offset mismatch");
static_assert(offsetof(PLEPIIEKFML, m_AnimMotionDelta_k_u_BackingField) == 0xAC, "PLEPIIEKFML.m_AnimMotionDelta_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
