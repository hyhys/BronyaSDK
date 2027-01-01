#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAE1E0)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_LLAACEGLBAA_OFFSET UNITYSDK_OFFSET(0xEBAD060)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_JPALDPGPKHP_OFFSET UNITYSDK_OFFSET(0xEBAD120)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CMIEOOODDIA_OFFSET UNITYSDK_OFFSET(0xEBAD2B0)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0xEBAD5D0)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEBAD690)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEBAD7A0)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBAD850)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CFIONMKPNNK_OFFSET UNITYSDK_OFFSET(0xEBADEB0)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_NCMJANIPKIB_OFFSET UNITYSDK_OFFSET(0xEBAE070)
#define RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_MBIHMHCOFEH_OFFSET UNITYSDK_OFFSET(0xEBAD470)

namespace RPG::Client {
namespace offsets {
struct MonoEffectGramophoneEffectControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73928u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rhythmScale = 0x18u;
    static constexpr ::std::size_t kField_roundTime = 0x1Cu;
    static constexpr ::std::size_t kField_turnOffTime = 0x20u;
    static constexpr ::std::size_t kField_BeatsPerRound = 0x24u;
    static constexpr ::std::size_t kField_RhythmPhase = 0x28u;
    static constexpr ::std::size_t kField_turnOnEffect = 0x2Cu;
    static constexpr ::std::size_t kField_turnOffEffect = 0x2Du;
    static constexpr ::std::size_t kField_AGIGJNPNABJ = 0x2Eu;
    static constexpr ::std::size_t kField_Renderer = 0x30u;
    static constexpr ::std::size_t kField_LineRenderer = 0x38u;
    static constexpr ::std::size_t kField_DotObject = 0x40u;
    static constexpr ::std::size_t kField_DotController = 0x48u;
    static constexpr ::std::size_t kField_DotRenderer = 0x50u;
    static constexpr ::std::size_t kField_CenterEffect = 0x58u;
    static constexpr ::std::size_t kField_DotScale = 0x60u;
    static constexpr ::std::size_t kField_DotColor1 = 0x6Cu;
    static constexpr ::std::size_t kField_DotColor2 = 0x7Cu;
    static constexpr ::std::size_t kField_CCDMEIECEJB = 0x8Cu;
    static constexpr ::std::size_t kField_KGHOGPHCPFP = 0x98u;
    static constexpr ::std::size_t kField_JJFMHMPFOKM = 0x9Cu;
    static constexpr ::std::size_t kField_EGAAMECAFLO = 0xA0u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0xA4u;
    static constexpr ::std::size_t kField_JPMHHNFDICD = 0xA8u;
    static constexpr ::std::size_t kField_JCDMBONDDNM = 0xACu;
    static constexpr ::std::size_t kField_EBLKBOLCHHL = 0xB0u;
    static constexpr ::std::size_t kField_JHEFPBPANBP = 0xB4u;
    static constexpr ::std::size_t kField_KBKLAKLBHDJ = 0xB8u;
    static constexpr ::std::size_t kField_LFMLFBDEPDJ = 0xBCu;
    static constexpr ::std::size_t kField_KHFINMBNGBE = 0xC0u;
    static constexpr ::std::size_t kField_INIOGBPCKEB = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAE1E0u;
    static constexpr ::std::uintptr_t kRva_LLAACEGLBAA = 0xEBAD060u;
    static constexpr ::std::uintptr_t kRva_JPALDPGPKHP = 0xEBAD120u;
    static constexpr ::std::uintptr_t kRva_CMIEOOODDIA = 0xEBAD2B0u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0xEBAD5D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEBAD690u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEBAD7A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBAD850u;
    static constexpr ::std::uintptr_t kRva_CFIONMKPNNK = 0xEBADEB0u;
    static constexpr ::std::uintptr_t kRva_NCMJANIPKIB = 0xEBAE070u;
    static constexpr ::std::uintptr_t kRva_MBIHMHCOFEH = 0xEBAD470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectGramophoneEffectControl_TypeDefinitionIndex = 73928u;
#pragma pack(push, 1)
class MonoEffectGramophoneEffectControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single rhythmScale; // 0x18
    ::System::Single roundTime; // 0x1C
    ::System::Single turnOffTime; // 0x20
    ::System::Single BeatsPerRound; // 0x24
    ::System::Single RhythmPhase; // 0x28
    ::System::Boolean turnOnEffect; // 0x2C
    ::System::Boolean turnOffEffect; // 0x2D
    ::System::Boolean AGIGJNPNABJ; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::Il2CppArray<::UnityEngine::Renderer*>* Renderer; // 0x30
    ::UnityEngine::Renderer* LineRenderer; // 0x38
    ::UnityEngine::Renderer* DotObject; // 0x40
    ::UnityEngine::GameObject* DotController; // 0x48
    ::UnityEngine::GameObject* DotRenderer; // 0x50
    ::UnityEngine::GameObject* CenterEffect; // 0x58
    ::UnityEngine::Vector3 DotScale; // 0x60
    ::UnityEngine::Color DotColor1; // 0x6C
    ::UnityEngine::Color DotColor2; // 0x7C
    ::UnityEngine::Vector3 CCDMEIECEJB; // 0x8C
    ::System::Single KGHOGPHCPFP; // 0x98
    ::System::Single JJFMHMPFOKM; // 0x9C
    ::System::Single EGAAMECAFLO; // 0xA0
    ::System::Single FIJLEDEKBJP; // 0xA4
    ::System::Single JPMHHNFDICD; // 0xA8
    ::System::Single JCDMBONDDNM; // 0xAC
    ::System::Single EBLKBOLCHHL; // 0xB0
    ::System::Single JHEFPBPANBP; // 0xB4
    ::System::Single KBKLAKLBHDJ; // 0xB8
    ::System::Int32 LFMLFBDEPDJ; // 0xBC
    ::UnityEngine::MaterialPropertyBlock* KHFINMBNGBE; // 0xC0
    ::UnityEngine::MaterialPropertyBlock* INIOGBPCKEB; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLAACEGLBAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLAACEGLBAA { static constexpr ::std::uintptr_t rva = 0xEBAD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAACEGLBAA"; using Fn = Fn_LLAACEGLBAA; };
    ::System::Void LLAACEGLBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_LLAACEGLBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_LLAACEGLBAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPALDPGPKHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPALDPGPKHP { static constexpr ::std::uintptr_t rva = 0xEBAD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPALDPGPKHP"; using Fn = Fn_JPALDPGPKHP; };
    ::System::Void JPALDPGPKHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_JPALDPGPKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_JPALDPGPKHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMIEOOODDIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMIEOOODDIA { static constexpr ::std::uintptr_t rva = 0xEBAD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIEOOODDIA"; using Fn = Fn_CMIEOOODDIA; };
    ::System::Void CMIEOOODDIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CMIEOOODDIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CMIEOOODDIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0xEBAD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    ::System::Void EMMGHDLIPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_EMMGHDLIPOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEBAD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEBAD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBAD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFIONMKPNNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFIONMKPNNK { static constexpr ::std::uintptr_t rva = 0xEBADEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIONMKPNNK"; using Fn = Fn_CFIONMKPNNK; };
    ::System::Void CFIONMKPNNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CFIONMKPNNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_CFIONMKPNNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCMJANIPKIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NCMJANIPKIB { static constexpr ::std::uintptr_t rva = 0xEBAE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCMJANIPKIB"; using Fn = Fn_NCMJANIPKIB; };
    ::System::Void NCMJANIPKIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_NCMJANIPKIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_NCMJANIPKIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBIHMHCOFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBIHMHCOFEH { static constexpr ::std::uintptr_t rva = 0xEBAD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBIHMHCOFEH"; using Fn = Fn_MBIHMHCOFEH; };
    ::System::Void MBIHMHCOFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_MBIHMHCOFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTGRAMOPHONEEFFECTCONTROL_MBIHMHCOFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectGramophoneEffectControl) == 0xD0, "MonoEffectGramophoneEffectControl size mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, rhythmScale) == 0x18, "MonoEffectGramophoneEffectControl.rhythmScale offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, roundTime) == 0x1C, "MonoEffectGramophoneEffectControl.roundTime offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, turnOffTime) == 0x20, "MonoEffectGramophoneEffectControl.turnOffTime offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, BeatsPerRound) == 0x24, "MonoEffectGramophoneEffectControl.BeatsPerRound offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, RhythmPhase) == 0x28, "MonoEffectGramophoneEffectControl.RhythmPhase offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, turnOnEffect) == 0x2C, "MonoEffectGramophoneEffectControl.turnOnEffect offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, turnOffEffect) == 0x2D, "MonoEffectGramophoneEffectControl.turnOffEffect offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, AGIGJNPNABJ) == 0x2E, "MonoEffectGramophoneEffectControl.AGIGJNPNABJ offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, Renderer) == 0x30, "MonoEffectGramophoneEffectControl.Renderer offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, LineRenderer) == 0x38, "MonoEffectGramophoneEffectControl.LineRenderer offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, DotObject) == 0x40, "MonoEffectGramophoneEffectControl.DotObject offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, DotController) == 0x48, "MonoEffectGramophoneEffectControl.DotController offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, DotRenderer) == 0x50, "MonoEffectGramophoneEffectControl.DotRenderer offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, CenterEffect) == 0x58, "MonoEffectGramophoneEffectControl.CenterEffect offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, DotScale) == 0x60, "MonoEffectGramophoneEffectControl.DotScale offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, DotColor1) == 0x6C, "MonoEffectGramophoneEffectControl.DotColor1 offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, DotColor2) == 0x7C, "MonoEffectGramophoneEffectControl.DotColor2 offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, CCDMEIECEJB) == 0x8C, "MonoEffectGramophoneEffectControl.CCDMEIECEJB offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, KGHOGPHCPFP) == 0x98, "MonoEffectGramophoneEffectControl.KGHOGPHCPFP offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, JJFMHMPFOKM) == 0x9C, "MonoEffectGramophoneEffectControl.JJFMHMPFOKM offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, EGAAMECAFLO) == 0xA0, "MonoEffectGramophoneEffectControl.EGAAMECAFLO offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, FIJLEDEKBJP) == 0xA4, "MonoEffectGramophoneEffectControl.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, JPMHHNFDICD) == 0xA8, "MonoEffectGramophoneEffectControl.JPMHHNFDICD offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, JCDMBONDDNM) == 0xAC, "MonoEffectGramophoneEffectControl.JCDMBONDDNM offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, EBLKBOLCHHL) == 0xB0, "MonoEffectGramophoneEffectControl.EBLKBOLCHHL offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, JHEFPBPANBP) == 0xB4, "MonoEffectGramophoneEffectControl.JHEFPBPANBP offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, KBKLAKLBHDJ) == 0xB8, "MonoEffectGramophoneEffectControl.KBKLAKLBHDJ offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, LFMLFBDEPDJ) == 0xBC, "MonoEffectGramophoneEffectControl.LFMLFBDEPDJ offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, KHFINMBNGBE) == 0xC0, "MonoEffectGramophoneEffectControl.KHFINMBNGBE offset mismatch");
static_assert(offsetof(MonoEffectGramophoneEffectControl, INIOGBPCKEB) == 0xC8, "MonoEffectGramophoneEffectControl.INIOGBPCKEB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
