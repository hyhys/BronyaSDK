#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROPCABLELINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF20EE60)
#define RPG_CLIENT_PROPCABLELINE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF20EE80)
#define RPG_CLIENT_PROPCABLELINE_INIT_OFFSET UNITYSDK_OFFSET(0xF20D760)
#define RPG_CLIENT_PROPCABLELINE_UNINIT_OFFSET UNITYSDK_OFFSET(0xF20DAF0)
#define RPG_CLIENT_PROPCABLELINE_ONSPAWNCABLELINE_OFFSET UNITYSDK_OFFSET(0xF20DE30)
#define RPG_CLIENT_PROPCABLELINE_SETGROUPCONTEXT_OFFSET UNITYSDK_OFFSET(0xF20E0C0)
#define RPG_CLIENT_PROPCABLELINE_REGISTERGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xF20E240)
#define RPG_CLIENT_PROPCABLELINE_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xF20D980)
#define RPG_CLIENT_PROPCABLELINE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF20E340)
#define RPG_CLIENT_PROPCABLELINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF20ECC0)
#define RPG_CLIENT_PROPCABLELINE_DDEDKGDOLME_OFFSET UNITYSDK_OFFSET(0xF20E850)
#define RPG_CLIENT_PROPCABLELINE_BJEOOEDGACD_OFFSET UNITYSDK_OFFSET(0xF20DD50)
#define RPG_CLIENT_PROPCABLELINE_IFGIIKEDIEO_OFFSET UNITYSDK_OFFSET(0xF20EC20)
#define RPG_CLIENT_PROPCABLELINE_GHDEAPHIFJA_OFFSET UNITYSDK_OFFSET(0xF20ED10)
#define RPG_CLIENT_PROPCABLELINE_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xF20EDB0)

namespace RPG::Client {
namespace offsets {
struct PropCableLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71922u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJJFCKMJPHM = 0x18u;
    static constexpr ::std::size_t kField_LEOODONCNEO = 0x20u;
    static constexpr ::std::size_t kField_PDCLEDKKCMF = 0x28u;
    static constexpr ::std::size_t kField_BBMEEHBFKAA = 0x30u;
    static constexpr ::std::size_t kField_NHLMDKHFPGE = 0x38u;
    static constexpr ::std::size_t kField_IKCALGMHKMA = 0x40u;
    static constexpr ::std::size_t kField_OEOPMJHNMFC = 0x48u;
    static constexpr ::std::size_t kField_DMNHFGAALCD = 0x49u;
    static constexpr ::std::size_t kField_HLDEJMCGIGO = 0x4Au;
    static constexpr ::std::size_t kField_GMGNKOFOIOH = 0x4Bu;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x4Cu;
    static constexpr ::std::size_t kField_KEFOHBPNPJF = 0x50u;
    static constexpr ::std::size_t kField_LJBKILGNJCF = 0x54u;
    static constexpr ::std::size_t kField_FOOKCGJIBMM = 0x58u;
    static constexpr ::std::size_t kField_PFMHMCJMPLC = 0x68u;
    static constexpr ::std::size_t kField_NPNCMJBKOCG = 0x70u;
    static constexpr ::std::size_t kField_m_OwnerProp = 0x78u;
    static constexpr ::std::size_t kField_StartProp = 0x80u;
    static constexpr ::std::size_t kField_EndProp = 0x88u;
    static constexpr ::std::size_t kField_OverriderMoveSpeed = 0x90u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x94u;
    static constexpr ::std::size_t kField_MOOADPLGAIH = 0x98u;
    static constexpr ::std::size_t kField_DOBLIBIFBBK = 0xA0u;
    static constexpr ::std::uint32_t kStatic_GKGGKHMBJMG = 0x60AF0u;
    static constexpr ::std::uint32_t kStatic_GCLBCKJHBOB = 0x60AF8u;
    static constexpr ::std::uint32_t kStatic_AKBPNMEFGAO = 0x141C0u;
    static constexpr ::std::uint32_t kStatic_LJAIFEPKOMG = 0x141C4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF20EE60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF20EE80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF20D760u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF20DAF0u;
    static constexpr ::std::uintptr_t kRva_OnSpawnCableline = 0xF20DE30u;
    static constexpr ::std::uintptr_t kRva_SetGroupContext = 0xF20E0C0u;
    static constexpr ::std::uintptr_t kRva_RegisterGroupEvent = 0xF20E240u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xF20D980u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF20E340u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF20ECC0u;
    static constexpr ::std::uintptr_t kRva_DDEDKGDOLME = 0xF20E850u;
    static constexpr ::std::uintptr_t kRva_BJEOOEDGACD = 0xF20DD50u;
    static constexpr ::std::uintptr_t kRva_IFGIIKEDIEO = 0xF20EC20u;
    static constexpr ::std::uintptr_t kRva_GHDEAPHIFJA = 0xF20ED10u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xF20EDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropCableLine_TypeDefinitionIndex = 71922u;
#pragma pack(push, 1)
class PropCableLine : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Components::BGCcMath* OJJFCKMJPHM; // 0x18
    ::System::String* LEOODONCNEO; // 0x20
    ::KLKMCNOECAL* PDCLEDKKCMF; // 0x28
    ::KLKMCNOECAL* BBMEEHBFKAA; // 0x30
    ::PJFNFMIPGFK* NHLMDKHFPGE; // 0x38
    ::System::String* IKCALGMHKMA; // 0x40
    ::System::Boolean OEOPMJHNMFC; // 0x48
    ::System::Boolean DMNHFGAALCD; // 0x49
    ::System::Boolean HLDEJMCGIGO; // 0x4A
    ::System::Boolean GMGNKOFOIOH; // 0x4B
    ::System::Single FLHOEGBFPJB; // 0x4C
    ::System::Single KEFOHBPNPJF; // 0x50
    ::System::Single LJBKILGNJCF; // 0x54
    ::UnityEngine::Vector3 FOOKCGJIBMM; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* PFMHMCJMPLC; // 0x68
    ::System::String* NPNCMJBKOCG; // 0x70
    ::RPG::GameCore::GameEntity* m_OwnerProp; // 0x78
    ::RPG::GameCore::GameEntity* StartProp; // 0x80
    ::RPG::GameCore::GameEntity* EndProp; // 0x88
    ::System::Single OverriderMoveSpeed; // 0x90
    ::System::UInt32 PEEFHNHDBMF; // 0x94
    ::RPG::GameCore::GameEntity* MOOADPLGAIH; // 0x98
    ::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_GKGGKHMBJMG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropCableLine_TypeDefinitionIndex, 0x60AF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GCLBCKJHBOB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropCableLine_TypeDefinitionIndex, 0x60AF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AKBPNMEFGAO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PropCableLine_TypeDefinitionIndex, 0x141C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LJAIFEPKOMG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PropCableLine_TypeDefinitionIndex, 0x141C4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF20EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF20EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF20D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::System::Single a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF20DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpawnCableline = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnCableline { static constexpr ::std::uintptr_t rva = 0xF20DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSpawnCableline"; using Fn = Fn_OnSpawnCableline; };
    ::System::Void OnSpawnCableline(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_ONSPAWNCABLELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_ONSPAWNCABLELINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGroupContext = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetGroupContext { static constexpr ::std::uintptr_t rva = 0xF20E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupContext"; using Fn = Fn_SetGroupContext; };
    ::System::Void SetGroupContext(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_SETGROUPCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_SETGROUPCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterGroupEvent = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterGroupEvent { static constexpr ::std::uintptr_t rva = 0xF20E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGroupEvent"; using Fn = Fn_RegisterGroupEvent; };
    ::System::Void RegisterGroupEvent(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_REGISTERGROUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_REGISTERGROUPEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xF20D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF20E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF20ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDEDKGDOLME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDEDKGDOLME { static constexpr ::std::uintptr_t rva = 0xF20E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEDKGDOLME"; using Fn = Fn_DDEDKGDOLME; };
    ::System::Void DDEDKGDOLME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_DDEDKGDOLME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_DDEDKGDOLME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEOOEDGACD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJEOOEDGACD { static constexpr ::std::uintptr_t rva = 0xF20DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEOOEDGACD"; using Fn = Fn_BJEOOEDGACD; };
    ::System::Void BJEOOEDGACD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_BJEOOEDGACD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_BJEOOEDGACD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGIIKEDIEO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IFGIIKEDIEO { static constexpr ::std::uintptr_t rva = 0xF20EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGIIKEDIEO"; using Fn = Fn_IFGIIKEDIEO; };
    ::System::Void IFGIIKEDIEO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_IFGIIKEDIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_IFGIIKEDIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDEAPHIFJA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHDEAPHIFJA { static constexpr ::std::uintptr_t rva = 0xF20ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDEAPHIFJA"; using Fn = Fn_GHDEAPHIFJA; };
    ::System::Void GHDEAPHIFJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_GHDEAPHIFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_GHDEAPHIFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xF20EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPCABLELINE_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPCABLELINE_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropCableLine) == 0xA8, "PropCableLine size mismatch");
static_assert(offsetof(PropCableLine, OJJFCKMJPHM) == 0x18, "PropCableLine.OJJFCKMJPHM offset mismatch");
static_assert(offsetof(PropCableLine, LEOODONCNEO) == 0x20, "PropCableLine.LEOODONCNEO offset mismatch");
static_assert(offsetof(PropCableLine, PDCLEDKKCMF) == 0x28, "PropCableLine.PDCLEDKKCMF offset mismatch");
static_assert(offsetof(PropCableLine, BBMEEHBFKAA) == 0x30, "PropCableLine.BBMEEHBFKAA offset mismatch");
static_assert(offsetof(PropCableLine, NHLMDKHFPGE) == 0x38, "PropCableLine.NHLMDKHFPGE offset mismatch");
static_assert(offsetof(PropCableLine, IKCALGMHKMA) == 0x40, "PropCableLine.IKCALGMHKMA offset mismatch");
static_assert(offsetof(PropCableLine, OEOPMJHNMFC) == 0x48, "PropCableLine.OEOPMJHNMFC offset mismatch");
static_assert(offsetof(PropCableLine, DMNHFGAALCD) == 0x49, "PropCableLine.DMNHFGAALCD offset mismatch");
static_assert(offsetof(PropCableLine, HLDEJMCGIGO) == 0x4A, "PropCableLine.HLDEJMCGIGO offset mismatch");
static_assert(offsetof(PropCableLine, GMGNKOFOIOH) == 0x4B, "PropCableLine.GMGNKOFOIOH offset mismatch");
static_assert(offsetof(PropCableLine, FLHOEGBFPJB) == 0x4C, "PropCableLine.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(PropCableLine, KEFOHBPNPJF) == 0x50, "PropCableLine.KEFOHBPNPJF offset mismatch");
static_assert(offsetof(PropCableLine, LJBKILGNJCF) == 0x54, "PropCableLine.LJBKILGNJCF offset mismatch");
static_assert(offsetof(PropCableLine, FOOKCGJIBMM) == 0x58, "PropCableLine.FOOKCGJIBMM offset mismatch");
static_assert(offsetof(PropCableLine, PFMHMCJMPLC) == 0x68, "PropCableLine.PFMHMCJMPLC offset mismatch");
static_assert(offsetof(PropCableLine, NPNCMJBKOCG) == 0x70, "PropCableLine.NPNCMJBKOCG offset mismatch");
static_assert(offsetof(PropCableLine, m_OwnerProp) == 0x78, "PropCableLine.m_OwnerProp offset mismatch");
static_assert(offsetof(PropCableLine, StartProp) == 0x80, "PropCableLine.StartProp offset mismatch");
static_assert(offsetof(PropCableLine, EndProp) == 0x88, "PropCableLine.EndProp offset mismatch");
static_assert(offsetof(PropCableLine, OverriderMoveSpeed) == 0x90, "PropCableLine.OverriderMoveSpeed offset mismatch");
static_assert(offsetof(PropCableLine, PEEFHNHDBMF) == 0x94, "PropCableLine.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(PropCableLine, MOOADPLGAIH) == 0x98, "PropCableLine.MOOADPLGAIH offset mismatch");
static_assert(offsetof(PropCableLine, DOBLIBIFBBK) == 0xA0, "PropCableLine.DOBLIBIFBBK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
