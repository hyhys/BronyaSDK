#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFDKOGMNCEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC30E180)
#define KFDKOGMNCEL_GET_PROTOTYPESTEP_OFFSET UNITYSDK_OFFSET(0xC30DD90)
#define KFDKOGMNCEL_SET_PROTOTYPESTEP_OFFSET UNITYSDK_OFFSET(0xC30DDA0)
#define KFDKOGMNCEL_GET_STATESTEP_OFFSET UNITYSDK_OFFSET(0xC30DDB0)
#define KFDKOGMNCEL_SET_STATESTEP_OFFSET UNITYSDK_OFFSET(0xC30DDC0)
#define KFDKOGMNCEL_GET_TRACETREESTEP_OFFSET UNITYSDK_OFFSET(0xC30DDD0)
#define KFDKOGMNCEL_SET_TRACETREESTEP_OFFSET UNITYSDK_OFFSET(0xC30DDE0)
#define KFDKOGMNCEL_GET_SKILLSTEP_OFFSET UNITYSDK_OFFSET(0xC30DDF0)
#define KFDKOGMNCEL_SET_SKILLSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE00)
#define KFDKOGMNCEL_GET_RELICSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE10)
#define KFDKOGMNCEL_SET_RELICSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE20)
#define KFDKOGMNCEL_GET_LIGHTCONESTEP_OFFSET UNITYSDK_OFFSET(0xC30DE30)
#define KFDKOGMNCEL_SET_LIGHTCONESTEP_OFFSET UNITYSDK_OFFSET(0xC30DE40)
#define KFDKOGMNCEL_GET_PROPERTYSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE50)
#define KFDKOGMNCEL_SET_PROPERTYSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE60)
#define KFDKOGMNCEL_GET_SERVANTSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE70)
#define KFDKOGMNCEL_SET_SERVANTSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE80)
#define KFDKOGMNCEL_GET_OUTFITSTEP_OFFSET UNITYSDK_OFFSET(0xC30DE90)
#define KFDKOGMNCEL_SET_OUTFITSTEP_OFFSET UNITYSDK_OFFSET(0xC30DEA0)
#define KFDKOGMNCEL_GET_SKINSTEP_OFFSET UNITYSDK_OFFSET(0xC30DEB0)
#define KFDKOGMNCEL_SET_SKINSTEP_OFFSET UNITYSDK_OFFSET(0xC30DEC0)
#define KFDKOGMNCEL_GET_COMBATPOWERSTEP_OFFSET UNITYSDK_OFFSET(0xC30DED0)
#define KFDKOGMNCEL_SET_COMBATPOWERSTEP_OFFSET UNITYSDK_OFFSET(0xC30DEE0)
#define KFDKOGMNCEL_GET_DLCEQIPSTEP_OFFSET UNITYSDK_OFFSET(0xC30DEF0)
#define KFDKOGMNCEL_SET_DLCEQIPSTEP_OFFSET UNITYSDK_OFFSET(0xC30DF00)
#define KFDKOGMNCEL_GET_PRESENTATIONSTEP_OFFSET UNITYSDK_OFFSET(0xC30DF10)
#define KFDKOGMNCEL_SET_PRESENTATIONSTEP_OFFSET UNITYSDK_OFFSET(0xC30DF20)
#define KFDKOGMNCEL_GET_GLOBALBUFFSTATESTEP_OFFSET UNITYSDK_OFFSET(0xC30DF30)
#define KFDKOGMNCEL_SET_GLOBALBUFFSTATESTEP_OFFSET UNITYSDK_OFFSET(0xC30DF40)
#define KFDKOGMNCEL_GET_SERIESSKILLSSTEP_OFFSET UNITYSDK_OFFSET(0xC30DF50)
#define KFDKOGMNCEL_SET_SERIESSKILLSSTEP_OFFSET UNITYSDK_OFFSET(0xC30DF60)
#define KFDKOGMNCEL_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xC30DF70)

namespace offsets {
struct KFDKOGMNCEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65184u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicStep_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyStep_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DlcEqipStep_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GlobalBuffStateStep_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OutfitStep_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ServantStep_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TraceTreeStep_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CombatPowerStep_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SkillStep_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PrototypeStep_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_StateStep_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LightConeStep_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SkinStep_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PresentationStep_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_SeriesSkillsStep_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30E180u;
    static constexpr ::std::uintptr_t kRva_get_PrototypeStep = 0xC30DD90u;
    static constexpr ::std::uintptr_t kRva_set_PrototypeStep = 0xC30DDA0u;
    static constexpr ::std::uintptr_t kRva_get_StateStep = 0xC30DDB0u;
    static constexpr ::std::uintptr_t kRva_set_StateStep = 0xC30DDC0u;
    static constexpr ::std::uintptr_t kRva_get_TraceTreeStep = 0xC30DDD0u;
    static constexpr ::std::uintptr_t kRva_set_TraceTreeStep = 0xC30DDE0u;
    static constexpr ::std::uintptr_t kRva_get_SkillStep = 0xC30DDF0u;
    static constexpr ::std::uintptr_t kRva_set_SkillStep = 0xC30DE00u;
    static constexpr ::std::uintptr_t kRva_get_RelicStep = 0xC30DE10u;
    static constexpr ::std::uintptr_t kRva_set_RelicStep = 0xC30DE20u;
    static constexpr ::std::uintptr_t kRva_get_LightConeStep = 0xC30DE30u;
    static constexpr ::std::uintptr_t kRva_set_LightConeStep = 0xC30DE40u;
    static constexpr ::std::uintptr_t kRva_get_PropertyStep = 0xC30DE50u;
    static constexpr ::std::uintptr_t kRva_set_PropertyStep = 0xC30DE60u;
    static constexpr ::std::uintptr_t kRva_get_ServantStep = 0xC30DE70u;
    static constexpr ::std::uintptr_t kRva_set_ServantStep = 0xC30DE80u;
    static constexpr ::std::uintptr_t kRva_get_OutfitStep = 0xC30DE90u;
    static constexpr ::std::uintptr_t kRva_set_OutfitStep = 0xC30DEA0u;
    static constexpr ::std::uintptr_t kRva_get_SkinStep = 0xC30DEB0u;
    static constexpr ::std::uintptr_t kRva_set_SkinStep = 0xC30DEC0u;
    static constexpr ::std::uintptr_t kRva_get_CombatPowerStep = 0xC30DED0u;
    static constexpr ::std::uintptr_t kRva_set_CombatPowerStep = 0xC30DEE0u;
    static constexpr ::std::uintptr_t kRva_get_DlcEqipStep = 0xC30DEF0u;
    static constexpr ::std::uintptr_t kRva_set_DlcEqipStep = 0xC30DF00u;
    static constexpr ::std::uintptr_t kRva_get_PresentationStep = 0xC30DF10u;
    static constexpr ::std::uintptr_t kRva_set_PresentationStep = 0xC30DF20u;
    static constexpr ::std::uintptr_t kRva_get_GlobalBuffStateStep = 0xC30DF30u;
    static constexpr ::std::uintptr_t kRva_set_GlobalBuffStateStep = 0xC30DF40u;
    static constexpr ::std::uintptr_t kRva_get_SeriesSkillsStep = 0xC30DF50u;
    static constexpr ::std::uintptr_t kRva_set_SeriesSkillsStep = 0xC30DF60u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xC30DF70u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFDKOGMNCEL_TypeDefinitionIndex = 65184u;
#pragma pack(push, 1)
class KFDKOGMNCEL : public ::Il2CppObject {
public:
    ::IENIJPJLHNJ* m_RelicStep_k_u_BackingField; // 0x10
    ::GOGFNPCEPBF* m_PropertyStep_k_u_BackingField; // 0x18
    ::MOJKHJGDGPJ* m_DlcEqipStep_k_u_BackingField; // 0x20
    ::EOEAGIFGDMJ* m_GlobalBuffStateStep_k_u_BackingField; // 0x28
    ::FLEEMEEIKOI* m_OutfitStep_k_u_BackingField; // 0x30
    ::LFDCNMIAOPN* m_ServantStep_k_u_BackingField; // 0x38
    ::PMFGGDFFLPE* m_TraceTreeStep_k_u_BackingField; // 0x40
    ::EJPKCFDEDCC* m_CombatPowerStep_k_u_BackingField; // 0x48
    ::GGHMFMEGIMH* m_SkillStep_k_u_BackingField; // 0x50
    ::EIAFIIBFELM* m_PrototypeStep_k_u_BackingField; // 0x58
    ::PJECFJOCGMD* m_StateStep_k_u_BackingField; // 0x60
    ::GJAJOEOLIHL* m_LightConeStep_k_u_BackingField; // 0x68
    ::FOOJAKDJPLM* m_SkinStep_k_u_BackingField; // 0x70
    ::JPLNMMPKIKC* m_PresentationStep_k_u_BackingField; // 0x78
    ::KNFOLNMBDAN* m_SeriesSkillsStep_k_u_BackingField; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrototypeStep = ::EIAFIIBFELM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypeStep { static constexpr ::std::uintptr_t rva = 0xC30DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypeStep"; using Fn = Fn_get_PrototypeStep; };
    ::EIAFIIBFELM* get_PrototypeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_PROTOTYPESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIAFIIBFELM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_PROTOTYPESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrototypeStep = ::System::Void (*)(void*, ::EIAFIIBFELM*, const ::MethodInfo*);
    struct Hook_set_PrototypeStep { static constexpr ::std::uintptr_t rva = 0xC30DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrototypeStep"; using Fn = Fn_set_PrototypeStep; };
    ::System::Void set_PrototypeStep(::EIAFIIBFELM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_PROTOTYPESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIAFIIBFELM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_PROTOTYPESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateStep = ::PJECFJOCGMD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateStep { static constexpr ::std::uintptr_t rva = 0xC30DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateStep"; using Fn = Fn_get_StateStep; };
    ::PJECFJOCGMD* get_StateStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_STATESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJECFJOCGMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_STATESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateStep = ::System::Void (*)(void*, ::PJECFJOCGMD*, const ::MethodInfo*);
    struct Hook_set_StateStep { static constexpr ::std::uintptr_t rva = 0xC30DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateStep"; using Fn = Fn_set_StateStep; };
    ::System::Void set_StateStep(::PJECFJOCGMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_STATESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJECFJOCGMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_STATESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceTreeStep = ::PMFGGDFFLPE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceTreeStep { static constexpr ::std::uintptr_t rva = 0xC30DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceTreeStep"; using Fn = Fn_get_TraceTreeStep; };
    ::PMFGGDFFLPE* get_TraceTreeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_TRACETREESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMFGGDFFLPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_TRACETREESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceTreeStep = ::System::Void (*)(void*, ::PMFGGDFFLPE*, const ::MethodInfo*);
    struct Hook_set_TraceTreeStep { static constexpr ::std::uintptr_t rva = 0xC30DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceTreeStep"; using Fn = Fn_set_TraceTreeStep; };
    ::System::Void set_TraceTreeStep(::PMFGGDFFLPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_TRACETREESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMFGGDFFLPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_TRACETREESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillStep = ::GGHMFMEGIMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillStep { static constexpr ::std::uintptr_t rva = 0xC30DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillStep"; using Fn = Fn_get_SkillStep; };
    ::GGHMFMEGIMH* get_SkillStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_SKILLSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHMFMEGIMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_SKILLSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillStep = ::System::Void (*)(void*, ::GGHMFMEGIMH*, const ::MethodInfo*);
    struct Hook_set_SkillStep { static constexpr ::std::uintptr_t rva = 0xC30DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillStep"; using Fn = Fn_set_SkillStep; };
    ::System::Void set_SkillStep(::GGHMFMEGIMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_SKILLSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGHMFMEGIMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_SKILLSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicStep = ::IENIJPJLHNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicStep { static constexpr ::std::uintptr_t rva = 0xC30DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicStep"; using Fn = Fn_get_RelicStep; };
    ::IENIJPJLHNJ* get_RelicStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_RELICSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IENIJPJLHNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_RELICSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicStep = ::System::Void (*)(void*, ::IENIJPJLHNJ*, const ::MethodInfo*);
    struct Hook_set_RelicStep { static constexpr ::std::uintptr_t rva = 0xC30DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicStep"; using Fn = Fn_set_RelicStep; };
    ::System::Void set_RelicStep(::IENIJPJLHNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_RELICSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IENIJPJLHNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_RELICSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightConeStep = ::GJAJOEOLIHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeStep { static constexpr ::std::uintptr_t rva = 0xC30DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeStep"; using Fn = Fn_get_LightConeStep; };
    ::GJAJOEOLIHL* get_LightConeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_LIGHTCONESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJAJOEOLIHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_LIGHTCONESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeStep = ::System::Void (*)(void*, ::GJAJOEOLIHL*, const ::MethodInfo*);
    struct Hook_set_LightConeStep { static constexpr ::std::uintptr_t rva = 0xC30DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeStep"; using Fn = Fn_set_LightConeStep; };
    ::System::Void set_LightConeStep(::GJAJOEOLIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_LIGHTCONESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJAJOEOLIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_LIGHTCONESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyStep = ::GOGFNPCEPBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyStep { static constexpr ::std::uintptr_t rva = 0xC30DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyStep"; using Fn = Fn_get_PropertyStep; };
    ::GOGFNPCEPBF* get_PropertyStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_PROPERTYSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOGFNPCEPBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_PROPERTYSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyStep = ::System::Void (*)(void*, ::GOGFNPCEPBF*, const ::MethodInfo*);
    struct Hook_set_PropertyStep { static constexpr ::std::uintptr_t rva = 0xC30DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyStep"; using Fn = Fn_set_PropertyStep; };
    ::System::Void set_PropertyStep(::GOGFNPCEPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_PROPERTYSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOGFNPCEPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_PROPERTYSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantStep = ::LFDCNMIAOPN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantStep { static constexpr ::std::uintptr_t rva = 0xC30DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantStep"; using Fn = Fn_get_ServantStep; };
    ::LFDCNMIAOPN* get_ServantStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_SERVANTSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFDCNMIAOPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_SERVANTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantStep = ::System::Void (*)(void*, ::LFDCNMIAOPN*, const ::MethodInfo*);
    struct Hook_set_ServantStep { static constexpr ::std::uintptr_t rva = 0xC30DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantStep"; using Fn = Fn_set_ServantStep; };
    ::System::Void set_ServantStep(::LFDCNMIAOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_SERVANTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFDCNMIAOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_SERVANTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OutfitStep = ::FLEEMEEIKOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutfitStep { static constexpr ::std::uintptr_t rva = 0xC30DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutfitStep"; using Fn = Fn_get_OutfitStep; };
    ::FLEEMEEIKOI* get_OutfitStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_OUTFITSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLEEMEEIKOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_OUTFITSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OutfitStep = ::System::Void (*)(void*, ::FLEEMEEIKOI*, const ::MethodInfo*);
    struct Hook_set_OutfitStep { static constexpr ::std::uintptr_t rva = 0xC30DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutfitStep"; using Fn = Fn_set_OutfitStep; };
    ::System::Void set_OutfitStep(::FLEEMEEIKOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_OUTFITSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLEEMEEIKOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_OUTFITSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinStep = ::FOOJAKDJPLM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinStep { static constexpr ::std::uintptr_t rva = 0xC30DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinStep"; using Fn = Fn_get_SkinStep; };
    ::FOOJAKDJPLM* get_SkinStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_SKINSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOOJAKDJPLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_SKINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinStep = ::System::Void (*)(void*, ::FOOJAKDJPLM*, const ::MethodInfo*);
    struct Hook_set_SkinStep { static constexpr ::std::uintptr_t rva = 0xC30DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinStep"; using Fn = Fn_set_SkinStep; };
    ::System::Void set_SkinStep(::FOOJAKDJPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_SKINSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOOJAKDJPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_SKINSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CombatPowerStep = ::EJPKCFDEDCC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombatPowerStep { static constexpr ::std::uintptr_t rva = 0xC30DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombatPowerStep"; using Fn = Fn_get_CombatPowerStep; };
    ::EJPKCFDEDCC* get_CombatPowerStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_COMBATPOWERSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJPKCFDEDCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_COMBATPOWERSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CombatPowerStep = ::System::Void (*)(void*, ::EJPKCFDEDCC*, const ::MethodInfo*);
    struct Hook_set_CombatPowerStep { static constexpr ::std::uintptr_t rva = 0xC30DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CombatPowerStep"; using Fn = Fn_set_CombatPowerStep; };
    ::System::Void set_CombatPowerStep(::EJPKCFDEDCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_COMBATPOWERSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJPKCFDEDCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_COMBATPOWERSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DlcEqipStep = ::MOJKHJGDGPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DlcEqipStep { static constexpr ::std::uintptr_t rva = 0xC30DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DlcEqipStep"; using Fn = Fn_get_DlcEqipStep; };
    ::MOJKHJGDGPJ* get_DlcEqipStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_DLCEQIPSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOJKHJGDGPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_DLCEQIPSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DlcEqipStep = ::System::Void (*)(void*, ::MOJKHJGDGPJ*, const ::MethodInfo*);
    struct Hook_set_DlcEqipStep { static constexpr ::std::uintptr_t rva = 0xC30DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DlcEqipStep"; using Fn = Fn_set_DlcEqipStep; };
    ::System::Void set_DlcEqipStep(::MOJKHJGDGPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_DLCEQIPSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOJKHJGDGPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_DLCEQIPSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresentationStep = ::JPLNMMPKIKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresentationStep { static constexpr ::std::uintptr_t rva = 0xC30DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresentationStep"; using Fn = Fn_get_PresentationStep; };
    ::JPLNMMPKIKC* get_PresentationStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_PRESENTATIONSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPLNMMPKIKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_PRESENTATIONSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresentationStep = ::System::Void (*)(void*, ::JPLNMMPKIKC*, const ::MethodInfo*);
    struct Hook_set_PresentationStep { static constexpr ::std::uintptr_t rva = 0xC30DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresentationStep"; using Fn = Fn_set_PresentationStep; };
    ::System::Void set_PresentationStep(::JPLNMMPKIKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_PRESENTATIONSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPLNMMPKIKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_PRESENTATIONSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalBuffStateStep = ::EOEAGIFGDMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalBuffStateStep { static constexpr ::std::uintptr_t rva = 0xC30DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalBuffStateStep"; using Fn = Fn_get_GlobalBuffStateStep; };
    ::EOEAGIFGDMJ* get_GlobalBuffStateStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_GLOBALBUFFSTATESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOEAGIFGDMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_GLOBALBUFFSTATESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalBuffStateStep = ::System::Void (*)(void*, ::EOEAGIFGDMJ*, const ::MethodInfo*);
    struct Hook_set_GlobalBuffStateStep { static constexpr ::std::uintptr_t rva = 0xC30DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalBuffStateStep"; using Fn = Fn_set_GlobalBuffStateStep; };
    ::System::Void set_GlobalBuffStateStep(::EOEAGIFGDMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_GLOBALBUFFSTATESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOEAGIFGDMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_GLOBALBUFFSTATESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeriesSkillsStep = ::KNFOLNMBDAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeriesSkillsStep { static constexpr ::std::uintptr_t rva = 0xC30DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeriesSkillsStep"; using Fn = Fn_get_SeriesSkillsStep; };
    ::KNFOLNMBDAN* get_SeriesSkillsStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_GET_SERIESSKILLSSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFOLNMBDAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_GET_SERIESSKILLSSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeriesSkillsStep = ::System::Void (*)(void*, ::KNFOLNMBDAN*, const ::MethodInfo*);
    struct Hook_set_SeriesSkillsStep { static constexpr ::std::uintptr_t rva = 0xC30DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeriesSkillsStep"; using Fn = Fn_set_SeriesSkillsStep; };
    ::System::Void set_SeriesSkillsStep(::KNFOLNMBDAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_SET_SERIESSKILLSSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNFOLNMBDAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_SET_SERIESSKILLSSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xC30DF70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::JAANHJGOINJ__KHPJNKCEGDF* EPCCCIKOHJI(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFDKOGMNCEL_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFDKOGMNCEL_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JAANHJGOINJ__KHPJNKCEGDF* CallVirtual_EPCCCIKOHJI(::JAANHJGOINJ* a1) {
        return ::unitysdk::invoke_virtual<::JAANHJGOINJ__KHPJNKCEGDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFDKOGMNCEL) == 0x88, "KFDKOGMNCEL size mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_RelicStep_k_u_BackingField) == 0x10, "KFDKOGMNCEL.m_RelicStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_PropertyStep_k_u_BackingField) == 0x18, "KFDKOGMNCEL.m_PropertyStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_DlcEqipStep_k_u_BackingField) == 0x20, "KFDKOGMNCEL.m_DlcEqipStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_GlobalBuffStateStep_k_u_BackingField) == 0x28, "KFDKOGMNCEL.m_GlobalBuffStateStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_OutfitStep_k_u_BackingField) == 0x30, "KFDKOGMNCEL.m_OutfitStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_ServantStep_k_u_BackingField) == 0x38, "KFDKOGMNCEL.m_ServantStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_TraceTreeStep_k_u_BackingField) == 0x40, "KFDKOGMNCEL.m_TraceTreeStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_CombatPowerStep_k_u_BackingField) == 0x48, "KFDKOGMNCEL.m_CombatPowerStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_SkillStep_k_u_BackingField) == 0x50, "KFDKOGMNCEL.m_SkillStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_PrototypeStep_k_u_BackingField) == 0x58, "KFDKOGMNCEL.m_PrototypeStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_StateStep_k_u_BackingField) == 0x60, "KFDKOGMNCEL.m_StateStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_LightConeStep_k_u_BackingField) == 0x68, "KFDKOGMNCEL.m_LightConeStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_SkinStep_k_u_BackingField) == 0x70, "KFDKOGMNCEL.m_SkinStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_PresentationStep_k_u_BackingField) == 0x78, "KFDKOGMNCEL.m_PresentationStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KFDKOGMNCEL, m_SeriesSkillsStep_k_u_BackingField) == 0x80, "KFDKOGMNCEL.m_SeriesSkillsStep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
