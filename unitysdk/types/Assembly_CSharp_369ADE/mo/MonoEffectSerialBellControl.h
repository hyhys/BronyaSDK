#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1B930)
#define RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_FBPCJAPIDDC_OFFSET UNITYSDK_OFFSET(0xEC1B340)
#define RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_FNELMPMJPCF_OFFSET UNITYSDK_OFFSET(0xEC1B3B0)
#define RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_PMOAEBKCINL_OFFSET UNITYSDK_OFFSET(0xEC1B480)
#define RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC1B590)
#define RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC1B600)

namespace RPG::Client {
namespace offsets {
struct MonoEffectSerialBellControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73932u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x18u;
    static constexpr ::std::size_t kField_currentNote = 0x20u;
    static constexpr ::std::size_t kField_FadeoutTime = 0x24u;
    static constexpr ::std::size_t kField_NoteProgress = 0x28u;
    static constexpr ::std::size_t kField_KHFINMBNGBE = 0x30u;
    static constexpr ::std::size_t kField_OBFLGGMDEKE = 0x38u;
    static constexpr ::std::size_t kField_GGFFDAFDBGH = 0x3Cu;
    static constexpr ::std::size_t kField_JNDKLMLGOGG = 0x40u;
    static constexpr ::std::size_t kField_AJHDDBBBICA = 0x44u;
    static constexpr ::std::size_t kField_AOIGIJAONOM = 0x48u;
    static constexpr ::std::size_t kField_NCANHCCICDI = 0x4Cu;
    static constexpr ::std::size_t kField_HKJIPCOIIGO = 0x50u;
    static constexpr ::std::size_t kField_FNNEIGBAJED = 0x54u;
    static constexpr ::std::size_t kField_DDCMANELBKO = 0x58u;
    static constexpr ::std::size_t kField_PAPKGEDJGEP = 0x5Cu;
    static constexpr ::std::size_t kField_LDBLCMHPNEC = 0x60u;
    static constexpr ::std::size_t kField_JIIDCLDINPH = 0x64u;
    static constexpr ::std::size_t kField_IJHEOJJKOOG = 0x68u;
    static constexpr ::std::size_t kField_DBDPFOPJJNF = 0x6Cu;
    static constexpr ::std::size_t kField_HEOLFDBALGB = 0x70u;
    static constexpr ::std::size_t kField_DDHBFEKMBLI = 0x74u;
    static constexpr ::std::size_t kField_JHLBCECAOCF = 0x78u;
    static constexpr ::std::size_t kField_GPODLAPNFKM = 0x7Cu;
    static constexpr ::std::size_t kField_IJAFEBFHHAL = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1B930u;
    static constexpr ::std::uintptr_t kRva_FBPCJAPIDDC = 0xEC1B340u;
    static constexpr ::std::uintptr_t kRva_FNELMPMJPCF = 0xEC1B3B0u;
    static constexpr ::std::uintptr_t kRva_PMOAEBKCINL = 0xEC1B480u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC1B590u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC1B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectSerialBellControl_TypeDefinitionIndex = 73932u;
#pragma pack(push, 1)
class MonoEffectSerialBellControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* TargetRenderer; // 0x18
    ::System::Int32 currentNote; // 0x20
    ::System::Single FadeoutTime; // 0x24
    ::UnityEngine::AnimationCurve* NoteProgress; // 0x28
    ::UnityEngine::MaterialPropertyBlock* KHFINMBNGBE; // 0x30
    ::System::Int32 OBFLGGMDEKE; // 0x38
    ::System::Int32 GGFFDAFDBGH; // 0x3C
    ::System::Int32 JNDKLMLGOGG; // 0x40
    ::System::Int32 AJHDDBBBICA; // 0x44
    ::System::Int32 AOIGIJAONOM; // 0x48
    ::System::Int32 NCANHCCICDI; // 0x4C
    ::System::Int32 HKJIPCOIIGO; // 0x50
    ::System::Int32 FNNEIGBAJED; // 0x54
    ::System::Int32 DDCMANELBKO; // 0x58
    ::System::Int32 PAPKGEDJGEP; // 0x5C
    ::System::Int32 LDBLCMHPNEC; // 0x60
    ::System::Single JIIDCLDINPH; // 0x64
    ::System::Single IJHEOJJKOOG; // 0x68
    ::System::Single DBDPFOPJJNF; // 0x6C
    ::System::Single HEOLFDBALGB; // 0x70
    ::System::Single DDHBFEKMBLI; // 0x74
    ::System::Single JHLBCECAOCF; // 0x78
    ::System::Single GPODLAPNFKM; // 0x7C
    ::System::Single IJAFEBFHHAL; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBPCJAPIDDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBPCJAPIDDC { static constexpr ::std::uintptr_t rva = 0xEC1B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBPCJAPIDDC"; using Fn = Fn_FBPCJAPIDDC; };
    ::System::Void FBPCJAPIDDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_FBPCJAPIDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_FBPCJAPIDDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNELMPMJPCF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FNELMPMJPCF { static constexpr ::std::uintptr_t rva = 0xEC1B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNELMPMJPCF"; using Fn = Fn_FNELMPMJPCF; };
    ::System::Void FNELMPMJPCF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_FNELMPMJPCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_FNELMPMJPCF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PMOAEBKCINL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMOAEBKCINL { static constexpr ::std::uintptr_t rva = 0xEC1B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOAEBKCINL"; using Fn = Fn_PMOAEBKCINL; };
    ::System::Void PMOAEBKCINL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_PMOAEBKCINL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_PMOAEBKCINL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC1B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC1B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSERIALBELLCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectSerialBellControl) == 0x88, "MonoEffectSerialBellControl size mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, TargetRenderer) == 0x18, "MonoEffectSerialBellControl.TargetRenderer offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, currentNote) == 0x20, "MonoEffectSerialBellControl.currentNote offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, FadeoutTime) == 0x24, "MonoEffectSerialBellControl.FadeoutTime offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, NoteProgress) == 0x28, "MonoEffectSerialBellControl.NoteProgress offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, KHFINMBNGBE) == 0x30, "MonoEffectSerialBellControl.KHFINMBNGBE offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, OBFLGGMDEKE) == 0x38, "MonoEffectSerialBellControl.OBFLGGMDEKE offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, GGFFDAFDBGH) == 0x3C, "MonoEffectSerialBellControl.GGFFDAFDBGH offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, JNDKLMLGOGG) == 0x40, "MonoEffectSerialBellControl.JNDKLMLGOGG offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, AJHDDBBBICA) == 0x44, "MonoEffectSerialBellControl.AJHDDBBBICA offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, AOIGIJAONOM) == 0x48, "MonoEffectSerialBellControl.AOIGIJAONOM offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, NCANHCCICDI) == 0x4C, "MonoEffectSerialBellControl.NCANHCCICDI offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, HKJIPCOIIGO) == 0x50, "MonoEffectSerialBellControl.HKJIPCOIIGO offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, FNNEIGBAJED) == 0x54, "MonoEffectSerialBellControl.FNNEIGBAJED offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, DDCMANELBKO) == 0x58, "MonoEffectSerialBellControl.DDCMANELBKO offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, PAPKGEDJGEP) == 0x5C, "MonoEffectSerialBellControl.PAPKGEDJGEP offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, LDBLCMHPNEC) == 0x60, "MonoEffectSerialBellControl.LDBLCMHPNEC offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, JIIDCLDINPH) == 0x64, "MonoEffectSerialBellControl.JIIDCLDINPH offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, IJHEOJJKOOG) == 0x68, "MonoEffectSerialBellControl.IJHEOJJKOOG offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, DBDPFOPJJNF) == 0x6C, "MonoEffectSerialBellControl.DBDPFOPJJNF offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, HEOLFDBALGB) == 0x70, "MonoEffectSerialBellControl.HEOLFDBALGB offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, DDHBFEKMBLI) == 0x74, "MonoEffectSerialBellControl.DDHBFEKMBLI offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, JHLBCECAOCF) == 0x78, "MonoEffectSerialBellControl.JHLBCECAOCF offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, GPODLAPNFKM) == 0x7C, "MonoEffectSerialBellControl.GPODLAPNFKM offset mismatch");
static_assert(offsetof(MonoEffectSerialBellControl, IJAFEBFHHAL) == 0x80, "MonoEffectSerialBellControl.IJAFEBFHHAL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
