#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JigsawPuzzleRandomFloating__FloatingModeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_CTOR_OFFSET UNITYSDK_OFFSET(0xF12D020)
#define RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_START_OFFSET UNITYSDK_OFFSET(0xF12C9E0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_UPDATE_OFFSET UNITYSDK_OFFSET(0xF12CC70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_GMDAGBABCFG_OFFSET UNITYSDK_OFFSET(0xF12CBE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_CHANGEFLOATINGMODE_OFFSET UNITYSDK_OFFSET(0xF11E0E0)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleRandomFloating_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83303u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloatingDistance = 0x18u;
    static constexpr ::std::size_t kField_FloatingDistanceRandomAddMax = 0x1Cu;
    static constexpr ::std::size_t kField_FloatingPeriod = 0x20u;
    static constexpr ::std::size_t kField_RandomRotWhenFloating = 0x24u;
    static constexpr ::std::size_t kField_RandomRotIntervalMin = 0x28u;
    static constexpr ::std::size_t kField_RandomRotIntervalMax = 0x2Cu;
    static constexpr ::std::size_t kField_RandomRotDuration = 0x30u;
    static constexpr ::std::size_t kField_RandomRotDegree = 0x34u;
    static constexpr ::std::size_t kField_FloatingMode = 0x38u;
    static constexpr ::std::size_t kField_ResetTime = 0x3Cu;
    static constexpr ::std::size_t kField_reset = 0x40u;
    static constexpr ::std::size_t kField_useLocalPos = 0x41u;
    static constexpr ::std::size_t kField_OECLCCPKCNI = 0x48u;
    static constexpr ::std::size_t kField_GEJGCGKEOJD = 0x50u;
    static constexpr ::std::size_t kField_FFDLHLENMNN = 0x58u;
    static constexpr ::std::size_t kField_MDKBCLGOOGH = 0x60u;
    static constexpr ::std::size_t kField_DPMOLEBOEAG = 0x64u;
    static constexpr ::std::size_t kField_ELAKPDPCOFP = 0x70u;
    static constexpr ::std::size_t kField_ICENOMBJHEI = 0x7Cu;
    static constexpr ::std::size_t kField_LEDFCBBLEII = 0x80u;
    static constexpr ::std::size_t kField_COMGBCIBLIG = 0x84u;
    static constexpr ::std::size_t kField_IEOJLICNENE = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF12D020u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF12C9E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF12CC70u;
    static constexpr ::std::uintptr_t kRva_GMDAGBABCFG = 0xF12CBE0u;
    static constexpr ::std::uintptr_t kRva_ChangeFloatingMode = 0xF11E0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleRandomFloating_TypeDefinitionIndex = 83303u;
#pragma pack(push, 1)
class JigsawPuzzleRandomFloating : public ::UnityEngine::MonoBehaviour {
public:
    using FloatingModeEnum = ::RPG::Client::Prop::JigsawPuzzleRandomFloating__FloatingModeEnum;
    ::System::Single FloatingDistance; // 0x18
    ::System::Single FloatingDistanceRandomAddMax; // 0x1C
    ::System::Single FloatingPeriod; // 0x20
    ::System::Boolean RandomRotWhenFloating; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single RandomRotIntervalMin; // 0x28
    ::System::Single RandomRotIntervalMax; // 0x2C
    ::System::Single RandomRotDuration; // 0x30
    ::System::Single RandomRotDegree; // 0x34
    ::RPG::Client::Prop::JigsawPuzzleRandomFloating__FloatingModeEnum FloatingMode; // 0x38
    ::System::Single ResetTime; // 0x3C
    ::System::Boolean reset; // 0x40
    ::System::Boolean useLocalPos; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::AnimationCurve* OECLCCPKCNI; // 0x48
    ::UnityEngine::AnimationCurve* GEJGCGKEOJD; // 0x50
    ::UnityEngine::AnimationCurve* FFDLHLENMNN; // 0x58
    ::System::Single MDKBCLGOOGH; // 0x60
    ::UnityEngine::Vector3 DPMOLEBOEAG; // 0x64
    ::UnityEngine::Vector3 ELAKPDPCOFP; // 0x70
    ::System::Single ICENOMBJHEI; // 0x7C
    ::System::Single LEDFCBBLEII; // 0x80
    ::System::Single COMGBCIBLIG; // 0x84
    ::System::Boolean IEOJLICNENE; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF12D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF12C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF12CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMDAGBABCFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMDAGBABCFG { static constexpr ::std::uintptr_t rva = 0xF12CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMDAGBABCFG"; using Fn = Fn_GMDAGBABCFG; };
    ::System::Void GMDAGBABCFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_GMDAGBABCFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_GMDAGBABCFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeFloatingMode = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleRandomFloating__FloatingModeEnum, const ::MethodInfo*);
    struct Hook_ChangeFloatingMode { static constexpr ::std::uintptr_t rva = 0xF11E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeFloatingMode"; using Fn = Fn_ChangeFloatingMode; };
    ::System::Void ChangeFloatingMode(::RPG::Client::Prop::JigsawPuzzleRandomFloating__FloatingModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_CHANGEFLOATINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleRandomFloating__FloatingModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLERANDOMFLOATING_CHANGEFLOATINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleRandomFloating) == 0x90, "JigsawPuzzleRandomFloating size mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, FloatingDistance) == 0x18, "JigsawPuzzleRandomFloating.FloatingDistance offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, FloatingDistanceRandomAddMax) == 0x1C, "JigsawPuzzleRandomFloating.FloatingDistanceRandomAddMax offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, FloatingPeriod) == 0x20, "JigsawPuzzleRandomFloating.FloatingPeriod offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, RandomRotWhenFloating) == 0x24, "JigsawPuzzleRandomFloating.RandomRotWhenFloating offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, RandomRotIntervalMin) == 0x28, "JigsawPuzzleRandomFloating.RandomRotIntervalMin offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, RandomRotIntervalMax) == 0x2C, "JigsawPuzzleRandomFloating.RandomRotIntervalMax offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, RandomRotDuration) == 0x30, "JigsawPuzzleRandomFloating.RandomRotDuration offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, RandomRotDegree) == 0x34, "JigsawPuzzleRandomFloating.RandomRotDegree offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, FloatingMode) == 0x38, "JigsawPuzzleRandomFloating.FloatingMode offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, ResetTime) == 0x3C, "JigsawPuzzleRandomFloating.ResetTime offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, reset) == 0x40, "JigsawPuzzleRandomFloating.reset offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, useLocalPos) == 0x41, "JigsawPuzzleRandomFloating.useLocalPos offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, OECLCCPKCNI) == 0x48, "JigsawPuzzleRandomFloating.OECLCCPKCNI offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, GEJGCGKEOJD) == 0x50, "JigsawPuzzleRandomFloating.GEJGCGKEOJD offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, FFDLHLENMNN) == 0x58, "JigsawPuzzleRandomFloating.FFDLHLENMNN offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, MDKBCLGOOGH) == 0x60, "JigsawPuzzleRandomFloating.MDKBCLGOOGH offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, DPMOLEBOEAG) == 0x64, "JigsawPuzzleRandomFloating.DPMOLEBOEAG offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, ELAKPDPCOFP) == 0x70, "JigsawPuzzleRandomFloating.ELAKPDPCOFP offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, ICENOMBJHEI) == 0x7C, "JigsawPuzzleRandomFloating.ICENOMBJHEI offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, LEDFCBBLEII) == 0x80, "JigsawPuzzleRandomFloating.LEDFCBBLEII offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, COMGBCIBLIG) == 0x84, "JigsawPuzzleRandomFloating.COMGBCIBLIG offset mismatch");
static_assert(offsetof(JigsawPuzzleRandomFloating, IEOJLICNENE) == 0x88, "JigsawPuzzleRandomFloating.IEOJLICNENE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
