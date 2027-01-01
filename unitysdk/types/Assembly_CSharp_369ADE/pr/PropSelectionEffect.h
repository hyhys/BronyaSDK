#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropSelectionState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROPSELECTIONEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF214350)
#define RPG_CLIENT_PROPSELECTIONEFFECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2143C0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xF212780)
#define RPG_CLIENT_PROPSELECTIONEFFECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF212D90)
#define RPG_CLIENT_PROPSELECTIONEFFECT_STARTWORK_OFFSET UNITYSDK_OFFSET(0xF213040)
#define RPG_CLIENT_PROPSELECTIONEFFECT_STARTWORK_OFFSET_2 UNITYSDK_OFFSET(0xF2132A0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_ENDWORK_OFFSET UNITYSDK_OFFSET(0xF213330)
#define RPG_CLIENT_PROPSELECTIONEFFECT_MDHOEBJGLLA_OFFSET UNITYSDK_OFFSET(0xF213930)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AKNMPKDGMNC_OFFSET UNITYSDK_OFFSET(0xF213180)
#define RPG_CLIENT_PROPSELECTIONEFFECT_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF213710)
#define RPG_CLIENT_PROPSELECTIONEFFECT_HPNKDJDJMLN_OFFSET UNITYSDK_OFFSET(0xF213230)
#define RPG_CLIENT_PROPSELECTIONEFFECT_LFGEIOGPAHD_OFFSET UNITYSDK_OFFSET(0xF214020)
#define RPG_CLIENT_PROPSELECTIONEFFECT_GPOOBEJLGOG_OFFSET UNITYSDK_OFFSET(0xF2139E0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF214150)
#define RPG_CLIENT_PROPSELECTIONEFFECT_SETHOVERCOLOR_OFFSET UNITYSDK_OFFSET(0xF2141B0)

namespace RPG::Client {
namespace offsets {
struct PropSelectionEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62696u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfig = 0x18u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x20u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x28u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x29u;
    static constexpr ::std::size_t kField_OGLNIEKOGAE = 0x2Cu;
    static constexpr ::std::size_t kField_PEMBKGLBABB = 0x30u;
    static constexpr ::std::size_t kField_OOEACNADHHB = 0x31u;
    static constexpr ::std::size_t kField_GFKABGOEIKJ = 0x32u;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x38u;
    static constexpr ::std::size_t kField_FJECIBLPPIJ = 0x40u;
    static constexpr ::std::size_t kField_PLEJLCBFGPK = 0x48u;
    static constexpr ::std::size_t kField_OECIFHNOBMO = 0x50u;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x58u;
    static constexpr ::std::size_t kField_LKGBNJEFHLB = 0x60u;
    static constexpr ::std::size_t kField_AOKKCIPBODJ = 0x68u;
    static constexpr ::std::size_t kField_CHIAGKDHCLG = 0x70u;
    static constexpr ::std::size_t kField_CFKNDCCBEFL = 0x78u;
    static constexpr ::std::uint32_t kStatic_DPOBOPKPMHI = 0x60E60u;
    static constexpr ::std::uint32_t kStatic_JAGEEBGMHAE = 0x14250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF214350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2143C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF212780u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF212D90u;
    static constexpr ::std::uintptr_t kRva_StartWork = 0xF213040u;
    static constexpr ::std::uintptr_t kRva_StartWork_2 = 0xF2132A0u;
    static constexpr ::std::uintptr_t kRva_EndWork = 0xF213330u;
    static constexpr ::std::uintptr_t kRva_MDHOEBJGLLA = 0xF213930u;
    static constexpr ::std::uintptr_t kRva_AKNMPKDGMNC = 0xF213180u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF213710u;
    static constexpr ::std::uintptr_t kRva_HPNKDJDJMLN = 0xF213230u;
    static constexpr ::std::uintptr_t kRva_LFGEIOGPAHD = 0xF214020u;
    static constexpr ::std::uintptr_t kRva_GPOOBEJLGOG = 0xF2139E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0xF214150u;
    static constexpr ::std::uintptr_t kRva_SetHoverColor = 0xF2141B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSelectionEffect_TypeDefinitionIndex = 62696u;
#pragma pack(push, 1)
class PropSelectionEffect : public ::UnityEngine::MonoBehaviour {
public:
    using PGGBKBFCBPF = ::RPG::Client::PropSelectionEffect__PGGBKBFCBPF;
    using HGIILCDAKLM = ::RPG::Client::PropSelectionEffect__HGIILCDAKLM;
    using IALHPIFAIFH = ::RPG::Client::PropSelectionEffect__IALHPIFAIFH;
    using AKAKGFNOIAK = ::RPG::Client::PropSelectionEffect__AKAKGFNOIAK;
    using KJOFIEKBODK = ::RPG::Client::PropSelectionEffect__KJOFIEKBODK;
    ::RPG::Client::PropSelectionEffectConfig* EffectConfig; // 0x18
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x20
    ::System::Boolean FMNEEONAMNO; // 0x28
    ::System::Boolean HDJOGGDMCIO; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::RPG::Client::PropSelectionState OGLNIEKOGAE; // 0x2C
    ::System::Boolean PEMBKGLBABB; // 0x30
    ::System::Boolean OOEACNADHHB; // 0x31
    ::System::Boolean GFKABGOEIKJ; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::Il2CppList<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x38
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* FJECIBLPPIJ; // 0x40
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* PLEJLCBFGPK; // 0x48
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* OECIFHNOBMO; // 0x50
    ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* JJBOPOPCOCH; // 0x58
    ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* LKGBNJEFHLB; // 0x60
    ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* AOKKCIPBODJ; // 0x68
    ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* CHIAGKDHCLG; // 0x70
    ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* CFKNDCCBEFL; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DPOBOPKPMHI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(PropSelectionEffect_TypeDefinitionIndex, 0x60E60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JAGEEBGMHAE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PropSelectionEffect_TypeDefinitionIndex, 0x14250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF214350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2143C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF212780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF212D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWork = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_StartWork { static constexpr ::std::uintptr_t rva = 0xF213040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWork"; using Fn = Fn_StartWork; };
    ::System::Void StartWork(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_STARTWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_STARTWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartWork_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_StartWork_2 { static constexpr ::std::uintptr_t rva = 0xF2132A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWork"; using Fn = Fn_StartWork_2; };
    ::System::Void StartWork_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_STARTWORK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_STARTWORK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndWork = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndWork { static constexpr ::std::uintptr_t rva = 0xF213330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndWork"; using Fn = Fn_EndWork; };
    ::System::Void EndWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_ENDWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_ENDWORK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDHOEBJGLLA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MDHOEBJGLLA { static constexpr ::std::uintptr_t rva = 0xF213930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHOEBJGLLA"; using Fn = Fn_MDHOEBJGLLA; };
    ::System::Void MDHOEBJGLLA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_MDHOEBJGLLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_MDHOEBJGLLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKNMPKDGMNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKNMPKDGMNC { static constexpr ::std::uintptr_t rva = 0xF213180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNMPKDGMNC"; using Fn = Fn_AKNMPKDGMNC; };
    ::System::Void AKNMPKDGMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKNMPKDGMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKNMPKDGMNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF213710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::PropSelectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNKDJDJMLN = ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*);
    struct Hook_HPNKDJDJMLN { static constexpr ::std::uintptr_t rva = 0xF213230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKDJDJMLN"; using Fn = Fn_HPNKDJDJMLN; };
    ::RPG::Client::PropSelectionEffect__KJOFIEKBODK* HPNKDJDJMLN(::RPG::Client::PropSelectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_HPNKDJDJMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropSelectionEffect__KJOFIEKBODK* (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_HPNKDJDJMLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFGEIOGPAHD = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFGEIOGPAHD { static constexpr ::std::uintptr_t rva = 0xF214020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGEIOGPAHD"; using Fn = Fn_LFGEIOGPAHD; };
    ::UnityEngine::Transform* LFGEIOGPAHD(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_LFGEIOGPAHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_LFGEIOGPAHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPOOBEJLGOG = ::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, ::RPG::Client::PropSelectionStateConfig*, const ::MethodInfo*);
    struct Hook_GPOOBEJLGOG { static constexpr ::std::uintptr_t rva = 0xF2139E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOOBEJLGOG"; using Fn = Fn_GPOOBEJLGOG; };
    ::System::Boolean GPOOBEJLGOG(::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a1, ::RPG::Client::PropSelectionStateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_GPOOBEJLGOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, ::RPG::Client::PropSelectionStateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_GPOOBEJLGOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentState = ::RPG::Client::PropSelectionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0xF214150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::PropSelectionState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropSelectionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHoverColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetHoverColor { static constexpr ::std::uintptr_t rva = 0xF2141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHoverColor"; using Fn = Fn_SetHoverColor; };
    ::System::Void SetHoverColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_SETHOVERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_SETHOVERCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSelectionEffect) == 0x80, "PropSelectionEffect size mismatch");
static_assert(offsetof(PropSelectionEffect, EffectConfig) == 0x18, "PropSelectionEffect.EffectConfig offset mismatch");
static_assert(offsetof(PropSelectionEffect, ICHEDAEHEBG) == 0x20, "PropSelectionEffect.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(PropSelectionEffect, FMNEEONAMNO) == 0x28, "PropSelectionEffect.FMNEEONAMNO offset mismatch");
static_assert(offsetof(PropSelectionEffect, HDJOGGDMCIO) == 0x29, "PropSelectionEffect.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(PropSelectionEffect, OGLNIEKOGAE) == 0x2C, "PropSelectionEffect.OGLNIEKOGAE offset mismatch");
static_assert(offsetof(PropSelectionEffect, PEMBKGLBABB) == 0x30, "PropSelectionEffect.PEMBKGLBABB offset mismatch");
static_assert(offsetof(PropSelectionEffect, OOEACNADHHB) == 0x31, "PropSelectionEffect.OOEACNADHHB offset mismatch");
static_assert(offsetof(PropSelectionEffect, GFKABGOEIKJ) == 0x32, "PropSelectionEffect.GFKABGOEIKJ offset mismatch");
static_assert(offsetof(PropSelectionEffect, ABAJIOEFDFB) == 0x38, "PropSelectionEffect.ABAJIOEFDFB offset mismatch");
static_assert(offsetof(PropSelectionEffect, FJECIBLPPIJ) == 0x40, "PropSelectionEffect.FJECIBLPPIJ offset mismatch");
static_assert(offsetof(PropSelectionEffect, PLEJLCBFGPK) == 0x48, "PropSelectionEffect.PLEJLCBFGPK offset mismatch");
static_assert(offsetof(PropSelectionEffect, OECIFHNOBMO) == 0x50, "PropSelectionEffect.OECIFHNOBMO offset mismatch");
static_assert(offsetof(PropSelectionEffect, JJBOPOPCOCH) == 0x58, "PropSelectionEffect.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(PropSelectionEffect, LKGBNJEFHLB) == 0x60, "PropSelectionEffect.LKGBNJEFHLB offset mismatch");
static_assert(offsetof(PropSelectionEffect, AOKKCIPBODJ) == 0x68, "PropSelectionEffect.AOKKCIPBODJ offset mismatch");
static_assert(offsetof(PropSelectionEffect, CHIAGKDHCLG) == 0x70, "PropSelectionEffect.CHIAGKDHCLG offset mismatch");
static_assert(offsetof(PropSelectionEffect, CFKNDCCBEFL) == 0x78, "PropSelectionEffect.CFKNDCCBEFL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
