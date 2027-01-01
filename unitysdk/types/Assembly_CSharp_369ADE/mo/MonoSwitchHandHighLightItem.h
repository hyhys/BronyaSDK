#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6FC10)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC6FC20)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ISHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xEC6EDB0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_REPLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEC6EF80)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_BREATHING_OFFSET UNITYSDK_OFFSET(0xEC6F0B0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC6F100)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC6F160)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC6F360)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEC6F4E0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC6F5C0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC6F8C0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_OGLEBKPOLED_OFFSET UNITYSDK_OFFSET(0xEC6FB70)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_FKKDPBMEEOD_OFFSET UNITYSDK_OFFSET(0xEC6F4A0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_IDGCMDPIFML_OFFSET UNITYSDK_OFFSET(0xEC6F580)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CLKGPNLAKGN_OFFSET UNITYSDK_OFFSET(0xEC6F6C0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_AHECPMILGFN_OFFSET UNITYSDK_OFFSET(0xEC6F9C0)
#define RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_HCJHFBEPHLL_OFFSET UNITYSDK_OFFSET(0xEC6F400)

namespace RPG::Client {
namespace offsets {
struct MonoSwitchHandHighLightItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71936u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_IsTrigger = 0x1Cu;
    static constexpr ::std::size_t kField_Renderers = 0x20u;
    static constexpr ::std::size_t kField_HighLightMaterial = 0x28u;
    static constexpr ::std::size_t kField_BreathingCurve = 0x30u;
    static constexpr ::std::size_t kField_CLKJEOCKGKE = 0x38u;
    static constexpr ::std::size_t kField_NDFEPODIHOH = 0x3Cu;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x40u;
    static constexpr ::std::size_t kField_OPFEOOCLOOL = 0x44u;
    static constexpr ::std::size_t kField_MAOMNJFNJIK = 0x45u;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x48u;
    static constexpr ::std::size_t kField_HDGIEDAAPFF = 0x50u;
    static constexpr ::std::uint32_t kStatic_LKMJIANNDJF = 0x2E10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6FC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC6FC20u;
    static constexpr ::std::uintptr_t kRva_IsHighLight = 0xEC6EDB0u;
    static constexpr ::std::uintptr_t kRva_ReplayFadeIn = 0xEC6EF80u;
    static constexpr ::std::uintptr_t kRva_Breathing = 0xEC6F0B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC6F100u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC6F160u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC6F360u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEC6F4E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC6F5C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC6F8C0u;
    static constexpr ::std::uintptr_t kRva_OGLEBKPOLED = 0xEC6FB70u;
    static constexpr ::std::uintptr_t kRva_FKKDPBMEEOD = 0xEC6F4A0u;
    static constexpr ::std::uintptr_t kRva_IDGCMDPIFML = 0xEC6F580u;
    static constexpr ::std::uintptr_t kRva_CLKGPNLAKGN = 0xEC6F6C0u;
    static constexpr ::std::uintptr_t kRva_AHECPMILGFN = 0xEC6F9C0u;
    static constexpr ::std::uintptr_t kRva_HCJHFBEPHLL = 0xEC6F400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSwitchHandHighLightItem_TypeDefinitionIndex = 71936u;
#pragma pack(push, 1)
class MonoSwitchHandHighLightItem : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Duration; // 0x18
    ::System::Boolean IsTrigger; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::UnityEngine::Renderer*>* Renderers; // 0x20
    ::UnityEngine::Material* HighLightMaterial; // 0x28
    ::UnityEngine::AnimationCurve* BreathingCurve; // 0x30
    ::System::Single CLKJEOCKGKE; // 0x38
    ::System::Single NDFEPODIHOH; // 0x3C
    ::System::Single DKOFFPPGEFI; // 0x40
    ::System::Boolean OPFEOOCLOOL; // 0x44
    ::System::Boolean MAOMNJFNJIK; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::Il2CppArray<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x48
    ::RPG::Client::EntityGameObjectConnection* HDGIEDAAPFF; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LKMJIANNDJF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoSwitchHandHighLightItem_TypeDefinitionIndex, 0x2E10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC6FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsHighLight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHighLight { static constexpr ::std::uintptr_t rva = 0xEC6EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighLight"; using Fn = Fn_IsHighLight; };
    ::System::Boolean IsHighLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ISHIGHLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ISHIGHLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplayFadeIn = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReplayFadeIn { static constexpr ::std::uintptr_t rva = 0xEC6EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplayFadeIn"; using Fn = Fn_ReplayFadeIn; };
    ::System::Void ReplayFadeIn(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_REPLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_REPLAYFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Breathing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Breathing { static constexpr ::std::uintptr_t rva = 0xEC6F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Breathing"; using Fn = Fn_Breathing; };
    ::System::Void Breathing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_BREATHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_BREATHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC6F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC6F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC6F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEC6F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC6F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC6F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGLEBKPOLED = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OGLEBKPOLED { static constexpr ::std::uintptr_t rva = 0xEC6FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGLEBKPOLED"; using Fn = Fn_OGLEBKPOLED; };
    ::System::Void OGLEBKPOLED(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_OGLEBKPOLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_OGLEBKPOLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKKDPBMEEOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKKDPBMEEOD { static constexpr ::std::uintptr_t rva = 0xEC6F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKDPBMEEOD"; using Fn = Fn_FKKDPBMEEOD; };
    ::System::Void FKKDPBMEEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_FKKDPBMEEOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_FKKDPBMEEOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDGCMDPIFML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDGCMDPIFML { static constexpr ::std::uintptr_t rva = 0xEC6F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGCMDPIFML"; using Fn = Fn_IDGCMDPIFML; };
    ::System::Void IDGCMDPIFML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_IDGCMDPIFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_IDGCMDPIFML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLKGPNLAKGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLKGPNLAKGN { static constexpr ::std::uintptr_t rva = 0xEC6F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKGPNLAKGN"; using Fn = Fn_CLKGPNLAKGN; };
    ::System::Void CLKGPNLAKGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CLKGPNLAKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_CLKGPNLAKGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHECPMILGFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHECPMILGFN { static constexpr ::std::uintptr_t rva = 0xEC6F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHECPMILGFN"; using Fn = Fn_AHECPMILGFN; };
    ::System::Void AHECPMILGFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_AHECPMILGFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_AHECPMILGFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCJHFBEPHLL = ::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_HCJHFBEPHLL { static constexpr ::std::uintptr_t rva = 0xEC6F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJHFBEPHLL"; using Fn = Fn_HCJHFBEPHLL; };
    ::RPG::GameCore::GameEntity* HCJHFBEPHLL(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_HCJHFBEPHLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDHIGHLIGHTITEM_HCJHFBEPHLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSwitchHandHighLightItem) == 0x58, "MonoSwitchHandHighLightItem size mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, Duration) == 0x18, "MonoSwitchHandHighLightItem.Duration offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, IsTrigger) == 0x1C, "MonoSwitchHandHighLightItem.IsTrigger offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, Renderers) == 0x20, "MonoSwitchHandHighLightItem.Renderers offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, HighLightMaterial) == 0x28, "MonoSwitchHandHighLightItem.HighLightMaterial offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, BreathingCurve) == 0x30, "MonoSwitchHandHighLightItem.BreathingCurve offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, CLKJEOCKGKE) == 0x38, "MonoSwitchHandHighLightItem.CLKJEOCKGKE offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, NDFEPODIHOH) == 0x3C, "MonoSwitchHandHighLightItem.NDFEPODIHOH offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, DKOFFPPGEFI) == 0x40, "MonoSwitchHandHighLightItem.DKOFFPPGEFI offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, OPFEOOCLOOL) == 0x44, "MonoSwitchHandHighLightItem.OPFEOOCLOOL offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, MAOMNJFNJIK) == 0x45, "MonoSwitchHandHighLightItem.MAOMNJFNJIK offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, ABAJIOEFDFB) == 0x48, "MonoSwitchHandHighLightItem.ABAJIOEFDFB offset mismatch");
static_assert(offsetof(MonoSwitchHandHighLightItem, HDGIEDAAPFF) == 0x50, "MonoSwitchHandHighLightItem.HDGIEDAAPFF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
