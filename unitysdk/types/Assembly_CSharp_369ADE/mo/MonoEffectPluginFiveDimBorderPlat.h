#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC02D70)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC02DB0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC023F0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC02490)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_SETENTITY_OFFSET UNITYSDK_OFFSET(0xEC02610)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_TICK_OFFSET UNITYSDK_OFFSET(0xEC02870)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_MCFPAIEFBJP_OFFSET UNITYSDK_OFFSET(0xEC02580)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_SETSHOWDISTANCEANDUNITLENGTH_OFFSET UNITYSDK_OFFSET(0xEC02A90)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFiveDimBorderPlat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73199u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Border = 0x28u;
    static constexpr ::std::size_t kField_BaseDensity = 0x30u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x38u;
    static constexpr ::std::size_t kField_EKAALAGLBPC = 0x40u;
    static constexpr ::std::size_t kField_PPBPOMMNICA = 0x48u;
    static constexpr ::std::size_t kField_FGODFPJCNHG = 0x4Cu;
    static constexpr ::std::size_t kField_PDLKDJHEJIG = 0x50u;
    static constexpr ::std::size_t kField_DBCCOEFFKCM = 0x58u;
    static constexpr ::std::size_t kField_DKMGKDEMNIL = 0x60u;
    static constexpr ::std::size_t kField_AANPAEBECKM = 0x64u;
    static constexpr ::std::size_t kField_KOKMFJFODLK = 0x70u;
    static constexpr ::std::size_t kField_BGCMNPDHGNB = 0x74u;
    static constexpr ::std::size_t kField_AHMNBDIMOCN = 0x78u;
    static constexpr ::std::uint32_t kStatic_JBGHEDIGMKN = 0x6E150u;
    static constexpr ::std::uint32_t kStatic_MNHCKOJILND = 0x158D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC02D70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC02DB0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC023F0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC02490u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_SetEntity = 0xEC02610u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC02870u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_MCFPAIEFBJP = 0xEC02580u;
    static constexpr ::std::uintptr_t kRva_SetShowDistanceAndUnitLength = 0xEC02A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFiveDimBorderPlat_TypeDefinitionIndex = 73199u;
#pragma pack(push, 1)
class MonoEffectPluginFiveDimBorderPlat : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::GameObject* Border; // 0x28
    ::System::Single BaseDensity; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::HIOEAKHGILF* KAKEIDJDNHJ; // 0x38
    ::RPG::GameCore::FiveDimMoveBakedConfig* EKAALAGLBPC; // 0x40
    ::System::Single PPBPOMMNICA; // 0x48
    ::System::Single FGODFPJCNHG; // 0x4C
    ::System::Single PDLKDJHEJIG; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::DEBEAKKOHLN* DBCCOEFFKCM; // 0x58
    ::System::Boolean DKMGKDEMNIL; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Vector3 AANPAEBECKM; // 0x64
    ::System::Boolean KOKMFJFODLK; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Int32 BGCMNPDHGNB; // 0x74
    ::System::Int32 AHMNBDIMOCN; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JBGHEDIGMKN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginFiveDimBorderPlat_TypeDefinitionIndex, 0x6E150u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MNHCKOJILND() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginFiveDimBorderPlat_TypeDefinitionIndex, 0x158D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC02D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC02DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC023F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC02490u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetEntity = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimMoveBakedConfig*, const ::MethodInfo*);
    struct Hook_SetEntity { static constexpr ::std::uintptr_t rva = 0xEC02610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntity"; using Fn = Fn_SetEntity; };
    ::System::Void SetEntity(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimMoveBakedConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_SETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimMoveBakedConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_SETENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC02870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MCFPAIEFBJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCFPAIEFBJP { static constexpr ::std::uintptr_t rva = 0xEC02580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCFPAIEFBJP"; using Fn = Fn_MCFPAIEFBJP; };
    ::System::Void MCFPAIEFBJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_MCFPAIEFBJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_MCFPAIEFBJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShowDistanceAndUnitLength = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShowDistanceAndUnitLength { static constexpr ::std::uintptr_t rva = 0xEC02A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowDistanceAndUnitLength"; using Fn = Fn_SetShowDistanceAndUnitLength; };
    ::System::Void SetShowDistanceAndUnitLength(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_SETSHOWDISTANCEANDUNITLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMBORDERPLAT_SETSHOWDISTANCEANDUNITLENGTH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFiveDimBorderPlat) == 0x80, "MonoEffectPluginFiveDimBorderPlat size mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, Border) == 0x28, "MonoEffectPluginFiveDimBorderPlat.Border offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, BaseDensity) == 0x30, "MonoEffectPluginFiveDimBorderPlat.BaseDensity offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, KAKEIDJDNHJ) == 0x38, "MonoEffectPluginFiveDimBorderPlat.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, EKAALAGLBPC) == 0x40, "MonoEffectPluginFiveDimBorderPlat.EKAALAGLBPC offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, PPBPOMMNICA) == 0x48, "MonoEffectPluginFiveDimBorderPlat.PPBPOMMNICA offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, FGODFPJCNHG) == 0x4C, "MonoEffectPluginFiveDimBorderPlat.FGODFPJCNHG offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, PDLKDJHEJIG) == 0x50, "MonoEffectPluginFiveDimBorderPlat.PDLKDJHEJIG offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, DBCCOEFFKCM) == 0x58, "MonoEffectPluginFiveDimBorderPlat.DBCCOEFFKCM offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, DKMGKDEMNIL) == 0x60, "MonoEffectPluginFiveDimBorderPlat.DKMGKDEMNIL offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, AANPAEBECKM) == 0x64, "MonoEffectPluginFiveDimBorderPlat.AANPAEBECKM offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, KOKMFJFODLK) == 0x70, "MonoEffectPluginFiveDimBorderPlat.KOKMFJFODLK offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, BGCMNPDHGNB) == 0x74, "MonoEffectPluginFiveDimBorderPlat.BGCMNPDHGNB offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimBorderPlat, AHMNBDIMOCN) == 0x78, "MonoEffectPluginFiveDimBorderPlat.AHMNBDIMOCN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
