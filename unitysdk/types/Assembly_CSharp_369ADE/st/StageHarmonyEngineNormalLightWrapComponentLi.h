#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyLightModLinkSlot.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7AE40)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_GFPDJBDCIBB_OFFSET UNITYSDK_OFFSET(0xFE79E50)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_FKDABIPLDKB_OFFSET UNITYSDK_OFFSET(0xFE79FF0)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_PKDEMCONMDA_OFFSET UNITYSDK_OFFSET(0xFE7A2A0)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xFE7A560)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE7AD80)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xFE7ADC0)
#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFE7AE00)

namespace offsets {
struct StageHarmonyEngineNormalLightWrapComponentLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49244u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7AE40u;
    static constexpr ::std::uintptr_t kRva_GFPDJBDCIBB = 0xFE79E50u;
    static constexpr ::std::uintptr_t kRva_FKDABIPLDKB = 0xFE79FF0u;
    static constexpr ::std::uintptr_t kRva_PKDEMCONMDA = 0xFE7A2A0u;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xFE7A560u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE7AD80u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xFE7ADC0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFE7AE00u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEngineNormalLightWrapComponentLinkSlot_TypeDefinitionIndex = 49244u;
#pragma pack(push, 1)
class StageHarmonyEngineNormalLightWrapComponentLinkSlot : public ::StageHarmonyLightModLinkSlot {
public:
    using BFPHEAILOOK = ::StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFPDJBDCIBB = ::System::Void (*)(void*, ::System::Int32, ::DHBOGGBEMFF*, ::RPG::CustomRP::CustomAdditionalLightData**, ::UnityEngine::Light**, const ::MethodInfo*);
    struct Hook_GFPDJBDCIBB { static constexpr ::std::uintptr_t rva = 0xFE79E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPDJBDCIBB"; using Fn = Fn_GFPDJBDCIBB; };
    ::System::Void GFPDJBDCIBB(::System::Int32 a1, ::DHBOGGBEMFF* a2, ::RPG::CustomRP::CustomAdditionalLightData** a3, ::UnityEngine::Light** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_GFPDJBDCIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::DHBOGGBEMFF*, ::RPG::CustomRP::CustomAdditionalLightData**, ::UnityEngine::Light**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_GFPDJBDCIBB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FKDABIPLDKB = ::System::Void (*)(void*, ::System::Int32, ::LMPIJJGMNPD__LightParam, ::System::Single, ::DHBOGGBEMFF*, const ::MethodInfo*);
    struct Hook_FKDABIPLDKB { static constexpr ::std::uintptr_t rva = 0xFE79FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDABIPLDKB"; using Fn = Fn_FKDABIPLDKB; };
    ::System::Void FKDABIPLDKB(::System::Int32 a1, ::LMPIJJGMNPD__LightParam a2, ::System::Single a3, ::DHBOGGBEMFF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_FKDABIPLDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::LMPIJJGMNPD__LightParam, ::System::Single, ::DHBOGGBEMFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_FKDABIPLDKB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKDEMCONMDA = ::System::Void (*)(void*, ::System::Int32, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Color, ::DHBOGGBEMFF*, const ::MethodInfo*);
    struct Hook_PKDEMCONMDA { static constexpr ::std::uintptr_t rva = 0xFE7A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDEMCONMDA"; using Fn = Fn_PKDEMCONMDA; };
    ::System::Void PKDEMCONMDA(::System::Int32 a1, ::LMPIJJGMNPD__LightParam a2, ::UnityEngine::Color a3, ::DHBOGGBEMFF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_PKDEMCONMDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Color, ::DHBOGGBEMFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_PKDEMCONMDA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xFE7A560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE7AD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xFE7ADC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFE7AE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEngineNormalLightWrapComponentLinkSlot) == 0x48, "StageHarmonyEngineNormalLightWrapComponentLinkSlot size mismatch");
UNITYSDK_DIAG_POP
