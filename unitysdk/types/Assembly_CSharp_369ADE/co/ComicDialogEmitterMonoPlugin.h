#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDialogEmitterBehavior__TextDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNJJDIDBMNM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDE522F0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE52380)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_MNALCCPDJIL_OFFSET UNITYSDK_OFFSET(0xDE51EA0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_ICFAPKAGOMD_OFFSET UNITYSDK_OFFSET(0xDE51EB0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_NIKCDAFCJMJ_OFFSET UNITYSDK_OFFSET(0xDE51EC0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_HADNEGJDJGJ_OFFSET UNITYSDK_OFFSET(0xDE51ED0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_IFSHOWALLDIALOG_OFFSET UNITYSDK_OFFSET(0xDE51EE0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_SET_IFSHOWALLDIALOG_OFFSET UNITYSDK_OFFSET(0xDE51EF0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xDE51F00)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_SET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xDE51F10)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xDE4E0C0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xDE51F20)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET UNITYSDK_OFFSET(0xDE51FD0)
#define RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET UNITYSDK_OFFSET(0xDE522E0)

namespace RPG::Client {
namespace offsets {
struct ComicDialogEmitterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74076u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PatternMesh = 0x30u;
    static constexpr ::std::size_t kField_BackMaterial = 0x38u;
    static constexpr ::std::size_t kField_TextMaterial = 0x40u;
    static constexpr ::std::size_t kField_FontAssetPath = 0x48u;
    static constexpr ::std::size_t kField_SelectedIndex = 0x50u;
    static constexpr ::std::size_t kField_DialogDatas = 0x58u;
    static constexpr ::std::size_t kField_TextDirection = 0x60u;
    static constexpr ::std::size_t kField_TextSize = 0x64u;
    static constexpr ::std::size_t kField_TextPadding = 0x68u;
    static constexpr ::std::size_t kField_BackboardPadding = 0x70u;
    static constexpr ::std::size_t kField_TextColor = 0x74u;
    static constexpr ::std::size_t kField_TextColor2 = 0x84u;
    static constexpr ::std::size_t kField_BackboardRatio = 0x94u;
    static constexpr ::std::size_t kField_MaxCount = 0x98u;
    static constexpr ::std::size_t kField_DialogRefresh = 0x9Cu;
    static constexpr ::std::size_t kField_TextRefresh = 0xA0u;
    static constexpr ::std::size_t kField_LifeAfterTextRefresh = 0xA4u;
    static constexpr ::std::size_t kField_FadeTime = 0xA8u;
    static constexpr ::std::size_t kField_FadeInMode = 0xACu;
    static constexpr ::std::size_t kField_FadeOutMode = 0xB0u;
    static constexpr ::std::size_t kField_IfEmitByDist = 0xB4u;
    static constexpr ::std::size_t kField_EmitDist = 0xB8u;
    static constexpr ::std::size_t kField_IfUseFrustumCulling = 0xBCu;
    static constexpr ::std::size_t kField_IfUseAudio = 0xBDu;
    static constexpr ::std::size_t kField_IfSetAudioPerDialog = 0xBEu;
    static constexpr ::std::size_t kField_AudioEventName = 0xC0u;
    static constexpr ::std::size_t kField_AudioDelay = 0xC8u;
    static constexpr ::std::size_t kField_m_IfShowAllDialog_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_m_AudioPlayerGO_k_u_BackingField = 0xD0u;
    static constexpr ::std::uint32_t kStatic_FADILKPGCEM = 0x23DE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE522F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE52380u;
    static constexpr ::std::uintptr_t kRva_MNALCCPDJIL = 0xDE51EA0u;
    static constexpr ::std::uintptr_t kRva_ICFAPKAGOMD = 0xDE51EB0u;
    static constexpr ::std::uintptr_t kRva_NIKCDAFCJMJ = 0xDE51EC0u;
    static constexpr ::std::uintptr_t kRva_HADNEGJDJGJ = 0xDE51ED0u;
    static constexpr ::std::uintptr_t kRva_get_IfShowAllDialog = 0xDE51EE0u;
    static constexpr ::std::uintptr_t kRva_set_IfShowAllDialog = 0xDE51EF0u;
    static constexpr ::std::uintptr_t kRva_get_AudioPlayerGO = 0xDE51F00u;
    static constexpr ::std::uintptr_t kRva_set_AudioPlayerGO = 0xDE51F10u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xDE4E0C0u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xDE51F20u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_RenderBudgetData = 0xDE51FD0u;
    static constexpr int kSlot_get_RenderBudgetData = 15;
    static constexpr ::std::uintptr_t kRva_get_RenderInstanceCollectMode = 0xDE522E0u;
    static constexpr int kSlot_get_RenderInstanceCollectMode = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDialogEmitterMonoPlugin_TypeDefinitionIndex = 74076u;
#pragma pack(push, 1)
class ComicDialogEmitterMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Mesh* PatternMesh; // 0x30
    ::UnityEngine::Material* BackMaterial; // 0x38
    ::UnityEngine::Material* TextMaterial; // 0x40
    ::System::String* FontAssetPath; // 0x48
    ::System::Int32 SelectedIndex; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::RPG::Client::ComicDialogEmitterBehavior__DialogData*>* DialogDatas; // 0x58
    ::RPG::Client::ComicDialogEmitterBehavior__TextDirection TextDirection; // 0x60
    ::System::Single TextSize; // 0x64
    ::UnityEngine::Vector2 TextPadding; // 0x68
    ::System::Single BackboardPadding; // 0x70
    ::UnityEngine::Color TextColor; // 0x74
    ::UnityEngine::Color TextColor2; // 0x84
    ::System::Single BackboardRatio; // 0x94
    ::System::Int32 MaxCount; // 0x98
    ::System::Single DialogRefresh; // 0x9C
    ::System::Single TextRefresh; // 0xA0
    ::System::Single LifeAfterTextRefresh; // 0xA4
    ::System::Single FadeTime; // 0xA8
    ::System::UInt32 FadeInMode; // 0xAC
    ::System::UInt32 FadeOutMode; // 0xB0
    ::System::Boolean IfEmitByDist; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::System::Single EmitDist; // 0xB8
    ::System::Boolean IfUseFrustumCulling; // 0xBC
    ::System::Boolean IfUseAudio; // 0xBD
    ::System::Boolean IfSetAudioPerDialog; // 0xBE
    ::std::uint8_t _pad_0xBF[0x1];
    ::System::String* AudioEventName; // 0xC0
    ::System::Single AudioDelay; // 0xC8
    ::System::Boolean m_IfShowAllDialog_k_u_BackingField; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::UnityEngine::GameObject* m_AudioPlayerGO_k_u_BackingField; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FADILKPGCEM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDialogEmitterMonoPlugin_TypeDefinitionIndex, 0x23DE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE522F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE52380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNALCCPDJIL = ::RPG::Client::ComicDialogEmitterBehavior__FadeMode (*)(void*, const ::MethodInfo*);
    struct Hook_MNALCCPDJIL { static constexpr ::std::uintptr_t rva = 0xDE51EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNALCCPDJIL"; using Fn = Fn_MNALCCPDJIL; };
    ::RPG::Client::ComicDialogEmitterBehavior__FadeMode MNALCCPDJIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_MNALCCPDJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDialogEmitterBehavior__FadeMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_MNALCCPDJIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICFAPKAGOMD = ::System::Void (*)(void*, ::RPG::Client::ComicDialogEmitterBehavior__FadeMode, const ::MethodInfo*);
    struct Hook_ICFAPKAGOMD { static constexpr ::std::uintptr_t rva = 0xDE51EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICFAPKAGOMD"; using Fn = Fn_ICFAPKAGOMD; };
    ::System::Void ICFAPKAGOMD(::RPG::Client::ComicDialogEmitterBehavior__FadeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_ICFAPKAGOMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDialogEmitterBehavior__FadeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_ICFAPKAGOMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIKCDAFCJMJ = ::RPG::Client::ComicDialogEmitterBehavior__FadeMode (*)(void*, const ::MethodInfo*);
    struct Hook_NIKCDAFCJMJ { static constexpr ::std::uintptr_t rva = 0xDE51EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKCDAFCJMJ"; using Fn = Fn_NIKCDAFCJMJ; };
    ::RPG::Client::ComicDialogEmitterBehavior__FadeMode NIKCDAFCJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_NIKCDAFCJMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDialogEmitterBehavior__FadeMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_NIKCDAFCJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADNEGJDJGJ = ::System::Void (*)(void*, ::RPG::Client::ComicDialogEmitterBehavior__FadeMode, const ::MethodInfo*);
    struct Hook_HADNEGJDJGJ { static constexpr ::std::uintptr_t rva = 0xDE51ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADNEGJDJGJ"; using Fn = Fn_HADNEGJDJGJ; };
    ::System::Void HADNEGJDJGJ(::RPG::Client::ComicDialogEmitterBehavior__FadeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_HADNEGJDJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDialogEmitterBehavior__FadeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_HADNEGJDJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfShowAllDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfShowAllDialog { static constexpr ::std::uintptr_t rva = 0xDE51EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfShowAllDialog"; using Fn = Fn_get_IfShowAllDialog; };
    ::System::Boolean get_IfShowAllDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_IFSHOWALLDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_IFSHOWALLDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfShowAllDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfShowAllDialog { static constexpr ::std::uintptr_t rva = 0xDE51EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfShowAllDialog"; using Fn = Fn_set_IfShowAllDialog; };
    ::System::Void set_IfShowAllDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_SET_IFSHOWALLDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_SET_IFSHOWALLDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioPlayerGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xDE51F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPlayerGO"; using Fn = Fn_get_AudioPlayerGO; };
    ::UnityEngine::GameObject* get_AudioPlayerGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_AUDIOPLAYERGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_AUDIOPLAYERGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioPlayerGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xDE51F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioPlayerGO"; using Fn = Fn_set_AudioPlayerGO; };
    ::System::Void set_AudioPlayerGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_SET_AUDIOPLAYERGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_SET_AUDIOPLAYERGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xDE4E0C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xDE51F20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RenderBudgetData = ::PNJJDIDBMNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderBudgetData { static constexpr ::std::uintptr_t rva = 0xDE51FD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_RenderBudgetData"; using Fn = Fn_get_RenderBudgetData; };
    ::PNJJDIDBMNM get_RenderBudgetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNJJDIDBMNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNJJDIDBMNM CallVirtual_get_RenderBudgetData() {
        return ::unitysdk::invoke_virtual<::PNJJDIDBMNM>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RenderInstanceCollectMode = ::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderInstanceCollectMode { static constexpr ::std::uintptr_t rva = 0xDE522E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RenderInstanceCollectMode"; using Fn = Fn_get_RenderInstanceCollectMode; };
    ::IKOKHPCKLAN__ERenderInstanceCollectMode get_RenderInstanceCollectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKOKHPCKLAN__ERenderInstanceCollectMode CallVirtual_get_RenderInstanceCollectMode() {
        return ::unitysdk::invoke_virtual<::IKOKHPCKLAN__ERenderInstanceCollectMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDialogEmitterMonoPlugin) == 0xD8, "ComicDialogEmitterMonoPlugin size mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, PatternMesh) == 0x30, "ComicDialogEmitterMonoPlugin.PatternMesh offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, BackMaterial) == 0x38, "ComicDialogEmitterMonoPlugin.BackMaterial offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextMaterial) == 0x40, "ComicDialogEmitterMonoPlugin.TextMaterial offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, FontAssetPath) == 0x48, "ComicDialogEmitterMonoPlugin.FontAssetPath offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, SelectedIndex) == 0x50, "ComicDialogEmitterMonoPlugin.SelectedIndex offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, DialogDatas) == 0x58, "ComicDialogEmitterMonoPlugin.DialogDatas offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextDirection) == 0x60, "ComicDialogEmitterMonoPlugin.TextDirection offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextSize) == 0x64, "ComicDialogEmitterMonoPlugin.TextSize offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextPadding) == 0x68, "ComicDialogEmitterMonoPlugin.TextPadding offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, BackboardPadding) == 0x70, "ComicDialogEmitterMonoPlugin.BackboardPadding offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextColor) == 0x74, "ComicDialogEmitterMonoPlugin.TextColor offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextColor2) == 0x84, "ComicDialogEmitterMonoPlugin.TextColor2 offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, BackboardRatio) == 0x94, "ComicDialogEmitterMonoPlugin.BackboardRatio offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, MaxCount) == 0x98, "ComicDialogEmitterMonoPlugin.MaxCount offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, DialogRefresh) == 0x9C, "ComicDialogEmitterMonoPlugin.DialogRefresh offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, TextRefresh) == 0xA0, "ComicDialogEmitterMonoPlugin.TextRefresh offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, LifeAfterTextRefresh) == 0xA4, "ComicDialogEmitterMonoPlugin.LifeAfterTextRefresh offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, FadeTime) == 0xA8, "ComicDialogEmitterMonoPlugin.FadeTime offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, FadeInMode) == 0xAC, "ComicDialogEmitterMonoPlugin.FadeInMode offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, FadeOutMode) == 0xB0, "ComicDialogEmitterMonoPlugin.FadeOutMode offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, IfEmitByDist) == 0xB4, "ComicDialogEmitterMonoPlugin.IfEmitByDist offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, EmitDist) == 0xB8, "ComicDialogEmitterMonoPlugin.EmitDist offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, IfUseFrustumCulling) == 0xBC, "ComicDialogEmitterMonoPlugin.IfUseFrustumCulling offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, IfUseAudio) == 0xBD, "ComicDialogEmitterMonoPlugin.IfUseAudio offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, IfSetAudioPerDialog) == 0xBE, "ComicDialogEmitterMonoPlugin.IfSetAudioPerDialog offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, AudioEventName) == 0xC0, "ComicDialogEmitterMonoPlugin.AudioEventName offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, AudioDelay) == 0xC8, "ComicDialogEmitterMonoPlugin.AudioDelay offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, m_IfShowAllDialog_k_u_BackingField) == 0xCC, "ComicDialogEmitterMonoPlugin.m_IfShowAllDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDialogEmitterMonoPlugin, m_AudioPlayerGO_k_u_BackingField) == 0xD0, "ComicDialogEmitterMonoPlugin.m_AudioPlayerGO_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
