#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAB030)
#define RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEBAA8C0)
#define RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBAAC50)

namespace RPG::Client {
namespace offsets {
struct MonoEffectDestinationRingControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73926u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x18u;
    static constexpr ::std::size_t kField_lineColor = 0x20u;
    static constexpr ::std::size_t kField_mainIntensity = 0x30u;
    static constexpr ::std::size_t kField_m_AngelAccele = 0x34u;
    static constexpr ::std::size_t kField_HDHFAHCALPM = 0x38u;
    static constexpr ::std::size_t kField_HGLOINGHKED = 0x3Cu;
    static constexpr ::std::size_t kField_JMHJFNNKALM = 0x40u;
    static constexpr ::std::size_t kField_KEELKILIKHM = 0x44u;
    static constexpr ::std::size_t kField_KECJMAOAEKM = 0x48u;
    static constexpr ::std::size_t kField_EAECHKICCII = 0x4Cu;
    static constexpr ::std::size_t kField_CIGENIIEMHD = 0x50u;
    static constexpr ::std::size_t kField_MNDGEILLLPL = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAB030u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEBAA8C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBAAC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectDestinationRingControl_TypeDefinitionIndex = 73926u;
#pragma pack(push, 1)
class MonoEffectDestinationRingControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* TargetRenderer; // 0x18
    ::UnityEngine::Color lineColor; // 0x20
    ::System::Single mainIntensity; // 0x30
    ::System::Single m_AngelAccele; // 0x34
    ::System::Single HDHFAHCALPM; // 0x38
    ::System::Int32 HGLOINGHKED; // 0x3C
    ::System::Single JMHJFNNKALM; // 0x40
    ::System::Int32 KEELKILIKHM; // 0x44
    ::System::Single KECJMAOAEKM; // 0x48
    ::System::Int32 EAECHKICCII; // 0x4C
    ::System::Single CIGENIIEMHD; // 0x50
    ::System::Int32 MNDGEILLLPL; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEBAA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBAAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDESTINATIONRINGCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectDestinationRingControl) == 0x58, "MonoEffectDestinationRingControl size mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, TargetRenderer) == 0x18, "MonoEffectDestinationRingControl.TargetRenderer offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, lineColor) == 0x20, "MonoEffectDestinationRingControl.lineColor offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, mainIntensity) == 0x30, "MonoEffectDestinationRingControl.mainIntensity offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, m_AngelAccele) == 0x34, "MonoEffectDestinationRingControl.m_AngelAccele offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, HDHFAHCALPM) == 0x38, "MonoEffectDestinationRingControl.HDHFAHCALPM offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, HGLOINGHKED) == 0x3C, "MonoEffectDestinationRingControl.HGLOINGHKED offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, JMHJFNNKALM) == 0x40, "MonoEffectDestinationRingControl.JMHJFNNKALM offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, KEELKILIKHM) == 0x44, "MonoEffectDestinationRingControl.KEELKILIKHM offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, KECJMAOAEKM) == 0x48, "MonoEffectDestinationRingControl.KECJMAOAEKM offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, EAECHKICCII) == 0x4C, "MonoEffectDestinationRingControl.EAECHKICCII offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, CIGENIIEMHD) == 0x50, "MonoEffectDestinationRingControl.CIGENIIEMHD offset mismatch");
static_assert(offsetof(MonoEffectDestinationRingControl, MNDGEILLLPL) == 0x54, "MonoEffectDestinationRingControl.MNDGEILLLPL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
