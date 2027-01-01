#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UICONTEXTASSETLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7BB1D0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEALL_OFFSET UNITYSDK_OFFSET(0xF7BE810)
#define RPG_CLIENT_UICONTEXTASSETLOADER_LOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xF7BD990)
#define RPG_CLIENT_UICONTEXTASSETLOADER_LOADMATERIALTO_OFFSET UNITYSDK_OFFSET(0xF7BDAE0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_LOADTEXTURETO_OFFSET UNITYSDK_OFFSET(0xF7BDC30)
#define RPG_CLIENT_UICONTEXTASSETLOADER_TRYLOADEFFECTTO_OFFSET UNITYSDK_OFFSET(0xF7EDFD0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASESPRITEIN_OFFSET UNITYSDK_OFFSET(0xF7EE270)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEMATERIALIN_OFFSET UNITYSDK_OFFSET(0xF7EE410)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASETEXTUREIN_OFFSET UNITYSDK_OFFSET(0xF7EE4A0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xF7BCE30)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADMATERIALTO_OFFSET UNITYSDK_OFFSET(0xF7BD2D0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADTEXTURETO_OFFSET UNITYSDK_OFFSET(0xF7BD630)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASESPRITEIN_OFFSET UNITYSDK_OFFSET(0xF7EE530)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASEMATERIALIN_OFFSET UNITYSDK_OFFSET(0xF7EE760)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASETEXTUREIN_OFFSET UNITYSDK_OFFSET(0xF7EE7F0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEONEASSETINCACHEPOOL_OFFSET UNITYSDK_OFFSET(0xF7EE300)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEONEASSETINCACHEPOOL_OFFSET_2 UNITYSDK_OFFSET(0xF7EE880)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADSPRITE_OFFSET UNITYSDK_OFFSET(0xF7EEBE0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADMATERIAL_OFFSET UNITYSDK_OFFSET(0xF7EEEF0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADTEXTURE_OFFSET UNITYSDK_OFFSET(0xF7EF220)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ADDASSETTOCACHEPOOL_OFFSET UNITYSDK_OFFSET(0xF7EDE90)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ADDASSETTOCACHEPOOL_OFFSET_2 UNITYSDK_OFFSET(0xF7EE5D0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEPOOL_OFFSET UNITYSDK_OFFSET(0xF7EDAE0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEEFFECTPOOL_OFFSET UNITYSDK_OFFSET(0xF7EDD70)
#define RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEPOOL_OFFSET_2 UNITYSDK_OFFSET(0xF7EDC00)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ONFLAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7EF5D0)
#define RPG_CLIENT_UICONTEXTASSETLOADER_SETFLAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7EF640)
#define RPG_CLIENT_UICONTEXTASSETLOADER_AFTERFLAGPUSHED_OFFSET UNITYSDK_OFFSET(0xF7EF690)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ISFLAGPUSED_OFFSET UNITYSDK_OFFSET(0xF7EF760)
#define RPG_CLIENT_UICONTEXTASSETLOADER_ENABLEFLAGSWITCH_OFFSET UNITYSDK_OFFSET(0xF7EF7C0)

namespace RPG::Client {
namespace offsets {
struct UIContextAssetLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76371u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AsyncCachedTextureInImages = 0x10u;
    static constexpr ::std::size_t kField_flagCallback = 0x18u;
    static constexpr ::std::size_t kField_m_AsyncCachedMaterialInImages = 0x20u;
    static constexpr ::std::size_t kField_m_CachedSpriteInImages = 0x28u;
    static constexpr ::std::size_t kField_m_CachedEffect = 0x30u;
    static constexpr ::std::size_t kField_flagSwitch = 0x38u;
    static constexpr ::std::size_t kField_m_CachedTextureInImages = 0x40u;
    static constexpr ::std::size_t kField_m_AsyncCachedSpriteInImages = 0x48u;
    static constexpr ::std::size_t kField_m_CachedMaterialInImages = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7BB1D0u;
    static constexpr ::std::uintptr_t kRva_ReleaseAll = 0xF7BE810u;
    static constexpr ::std::uintptr_t kRva_LoadSpriteTo = 0xF7BD990u;
    static constexpr ::std::uintptr_t kRva_LoadMaterialTo = 0xF7BDAE0u;
    static constexpr ::std::uintptr_t kRva_LoadTextureTo = 0xF7BDC30u;
    static constexpr ::std::uintptr_t kRva_TryLoadEffectTo = 0xF7EDFD0u;
    static constexpr ::std::uintptr_t kRva_ReleaseSpriteIn = 0xF7EE270u;
    static constexpr ::std::uintptr_t kRva_ReleaseMaterialIn = 0xF7EE410u;
    static constexpr ::std::uintptr_t kRva_ReleaseTextureIn = 0xF7EE4A0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadSpriteTo = 0xF7BCE30u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadMaterialTo = 0xF7BD2D0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadTextureTo = 0xF7BD630u;
    static constexpr ::std::uintptr_t kRva_AsyncReleaseSpriteIn = 0xF7EE530u;
    static constexpr ::std::uintptr_t kRva_AsyncReleaseMaterialIn = 0xF7EE760u;
    static constexpr ::std::uintptr_t kRva_AsyncReleaseTextureIn = 0xF7EE7F0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseOneAssetInCachePool = 0xF7EE300u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseOneAssetInCachePool_2 = 0xF7EE880u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadSprite = 0xF7EEBE0u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadMaterial = 0xF7EEEF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadTexture = 0xF7EF220u;
    static constexpr ::std::uintptr_t kRva_m_AddAssetToCachePool = 0xF7EDE90u;
    static constexpr ::std::uintptr_t kRva_m_AddAssetToCachePool_2 = 0xF7EE5D0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseCachePool = 0xF7EDAE0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseCacheEffectPool = 0xF7EDD70u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseCachePool_2 = 0xF7EDC00u;
    static constexpr ::std::uintptr_t kRva_onFlagCallback = 0xF7EF5D0u;
    static constexpr ::std::uintptr_t kRva_SetFlagCallback = 0xF7EF640u;
    static constexpr ::std::uintptr_t kRva_AfterFlagPushed = 0xF7EF690u;
    static constexpr ::std::uintptr_t kRva_IsFlagPused = 0xF7EF760u;
    static constexpr ::std::uintptr_t kRva_EnableFlagSwitch = 0xF7EF7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIContextAssetLoader_TypeDefinitionIndex = 76371u;
#pragma pack(push, 1)
class UIContextAssetLoader : public ::Il2CppObject {
public:
    using AsyncAssetCache = ::RPG::Client::UIContextAssetLoader__AsyncAssetCache;
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>* m_AsyncCachedTextureInImages; // 0x10
    ::System::Action* flagCallback; // 0x18
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>* m_AsyncCachedMaterialInImages; // 0x20
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>* m_CachedSpriteInImages; // 0x28
    ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* m_CachedEffect; // 0x30
    ::Il2CppObject* flagSwitch; // 0x38
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>* m_CachedTextureInImages; // 0x40
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>* m_AsyncCachedSpriteInImages; // 0x48
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>* m_CachedMaterialInImages; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7BB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAll { static constexpr ::std::uintptr_t rva = 0xF7BE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAll"; using Fn = Fn_ReleaseAll; };
    ::System::Void ReleaseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xF7BD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSpriteTo"; using Fn = Fn_LoadSpriteTo; };
    ::System::Void LoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_LOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_LOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadMaterialTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMaterialTo { static constexpr ::std::uintptr_t rva = 0xF7BDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMaterialTo"; using Fn = Fn_LoadMaterialTo; };
    ::System::Void LoadMaterialTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_LOADMATERIALTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_LOADMATERIALTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadTextureTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadTextureTo { static constexpr ::std::uintptr_t rva = 0xF7BDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextureTo"; using Fn = Fn_LoadTextureTo; };
    ::System::Void LoadTextureTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_LOADTEXTURETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_LOADTEXTURETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryLoadEffectTo = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryLoadEffectTo { static constexpr ::std::uintptr_t rva = 0xF7EDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadEffectTo"; using Fn = Fn_TryLoadEffectTo; };
    ::UnityEngine::GameObject* TryLoadEffectTo(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_TRYLOADEFFECTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_TRYLOADEFFECTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseSpriteIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ReleaseSpriteIn { static constexpr ::std::uintptr_t rva = 0xF7EE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSpriteIn"; using Fn = Fn_ReleaseSpriteIn; };
    ::System::Void ReleaseSpriteIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASESPRITEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASESPRITEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseMaterialIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ReleaseMaterialIn { static constexpr ::std::uintptr_t rva = 0xF7EE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMaterialIn"; using Fn = Fn_ReleaseMaterialIn; };
    ::System::Void ReleaseMaterialIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEMATERIALIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEMATERIALIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseTextureIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ReleaseTextureIn { static constexpr ::std::uintptr_t rva = 0xF7EE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTextureIn"; using Fn = Fn_ReleaseTextureIn; };
    ::System::Void ReleaseTextureIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASETEXTUREIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASETEXTUREIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncLoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AsyncLoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xF7BCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadSpriteTo"; using Fn = Fn_AsyncLoadSpriteTo; };
    ::System::Void AsyncLoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, ::RPG::Client::OnAssetOperationDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncLoadMaterialTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AsyncLoadMaterialTo { static constexpr ::std::uintptr_t rva = 0xF7BD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadMaterialTo"; using Fn = Fn_AsyncLoadMaterialTo; };
    ::System::Void AsyncLoadMaterialTo(::UnityEngine::UI::Image* a1, ::System::String* a2, ::RPG::Client::OnAssetOperationDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADMATERIALTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADMATERIALTO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncLoadTextureTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AsyncLoadTextureTo { static constexpr ::std::uintptr_t rva = 0xF7BD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadTextureTo"; using Fn = Fn_AsyncLoadTextureTo; };
    ::System::Void AsyncLoadTextureTo(::UnityEngine::UI::Image* a1, ::System::String* a2, ::RPG::Client::OnAssetOperationDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADTEXTURETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCLOADTEXTURETO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncReleaseSpriteIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_AsyncReleaseSpriteIn { static constexpr ::std::uintptr_t rva = 0xF7EE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncReleaseSpriteIn"; using Fn = Fn_AsyncReleaseSpriteIn; };
    ::System::Void AsyncReleaseSpriteIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASESPRITEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASESPRITEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncReleaseMaterialIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_AsyncReleaseMaterialIn { static constexpr ::std::uintptr_t rva = 0xF7EE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncReleaseMaterialIn"; using Fn = Fn_AsyncReleaseMaterialIn; };
    ::System::Void AsyncReleaseMaterialIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASEMATERIALIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASEMATERIALIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncReleaseTextureIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_AsyncReleaseTextureIn { static constexpr ::std::uintptr_t rva = 0xF7EE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncReleaseTextureIn"; using Fn = Fn_AsyncReleaseTextureIn; };
    ::System::Void AsyncReleaseTextureIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASETEXTUREIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCRELEASETEXTUREIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseOneAssetInCachePool = ::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_m_ReleaseOneAssetInCachePool { static constexpr ::std::uintptr_t rva = 0xF7EE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseOneAssetInCachePool"; using Fn = Fn_m_ReleaseOneAssetInCachePool; };
    ::System::Void m_ReleaseOneAssetInCachePool(::System::Int32 a1, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEONEASSETINCACHEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEONEASSETINCACHEPOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleaseOneAssetInCachePool_2 = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>*, const ::MethodInfo*);
    struct Hook_m_ReleaseOneAssetInCachePool_2 { static constexpr ::std::uintptr_t rva = 0xF7EE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseOneAssetInCachePool"; using Fn = Fn_m_ReleaseOneAssetInCachePool_2; };
    ::System::Boolean m_ReleaseOneAssetInCachePool_2(::System::Int32 a1, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEONEASSETINCACHEPOOL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASEONEASSETINCACHEPOOL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAsyncLoadSprite = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadSprite { static constexpr ::std::uintptr_t rva = 0xF7EEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadSprite"; using Fn = Fn_m_OnAsyncLoadSprite; };
    ::System::Boolean m_OnAsyncLoadSprite(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADSPRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADSPRITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAsyncLoadMaterial = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadMaterial { static constexpr ::std::uintptr_t rva = 0xF7EEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadMaterial"; using Fn = Fn_m_OnAsyncLoadMaterial; };
    ::System::Boolean m_OnAsyncLoadMaterial(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAsyncLoadTexture = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadTexture { static constexpr ::std::uintptr_t rva = 0xF7EF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadTexture"; using Fn = Fn_m_OnAsyncLoadTexture; };
    ::System::Boolean m_OnAsyncLoadTexture(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ONASYNCLOADTEXTURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddAssetToCachePool = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Object*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_m_AddAssetToCachePool { static constexpr ::std::uintptr_t rva = 0xF7EDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAssetToCachePool"; using Fn = Fn_m_AddAssetToCachePool; };
    ::System::Void m_AddAssetToCachePool(::System::Int32 a1, ::UnityEngine::Object* a2, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ADDASSETTOCACHEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Object*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ADDASSETTOCACHEPOOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddAssetToCachePool_2 = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::RPG::Client::IAssetOperation*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>*, const ::MethodInfo*);
    struct Hook_m_AddAssetToCachePool_2 { static constexpr ::std::uintptr_t rva = 0xF7EE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAssetToCachePool"; using Fn = Fn_m_AddAssetToCachePool_2; };
    ::System::Void m_AddAssetToCachePool_2(::UnityEngine::UI::Image* a1, ::RPG::Client::IAssetOperation* a2, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ADDASSETTOCACHEPOOL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::RPG::Client::IAssetOperation*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ADDASSETTOCACHEPOOL_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ReleaseCachePool = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_m_ReleaseCachePool { static constexpr ::std::uintptr_t rva = 0xF7EDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseCachePool"; using Fn = Fn_m_ReleaseCachePool; };
    ::System::Void m_ReleaseCachePool(::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseCacheEffectPool = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_m_ReleaseCacheEffectPool { static constexpr ::std::uintptr_t rva = 0xF7EDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseCacheEffectPool"; using Fn = Fn_m_ReleaseCacheEffectPool; };
    ::System::Void m_ReleaseCacheEffectPool(::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEEFFECTPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEEFFECTPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseCachePool_2 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>*, const ::MethodInfo*);
    struct Hook_m_ReleaseCachePool_2 { static constexpr ::std::uintptr_t rva = 0xF7EDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseCachePool"; using Fn = Fn_m_ReleaseCachePool_2; };
    ::System::Void m_ReleaseCachePool_2(::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEPOOL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::UIContextAssetLoader__AsyncAssetCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_RELEASECACHEPOOL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onFlagCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_onFlagCallback { static constexpr ::std::uintptr_t rva = 0xF7EF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onFlagCallback"; using Fn = Fn_onFlagCallback; };
    ::System::Void onFlagCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ONFLAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ONFLAGCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFlagCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFlagCallback { static constexpr ::std::uintptr_t rva = 0xF7EF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlagCallback"; using Fn = Fn_SetFlagCallback; };
    ::System::Void SetFlagCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_SETFLAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_SETFLAGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AfterFlagPushed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterFlagPushed { static constexpr ::std::uintptr_t rva = 0xF7EF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterFlagPushed"; using Fn = Fn_AfterFlagPushed; };
    ::System::Void AfterFlagPushed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_AFTERFLAGPUSHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_AFTERFLAGPUSHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFlagPused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFlagPused { static constexpr ::std::uintptr_t rva = 0xF7EF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFlagPused"; using Fn = Fn_IsFlagPused; };
    ::System::Boolean IsFlagPused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ISFLAGPUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ISFLAGPUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableFlagSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableFlagSwitch { static constexpr ::std::uintptr_t rva = 0xF7EF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableFlagSwitch"; using Fn = Fn_EnableFlagSwitch; };
    ::System::Void EnableFlagSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ENABLEFLAGSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ENABLEFLAGSWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIContextAssetLoader) == 0x58, "UIContextAssetLoader size mismatch");
static_assert(offsetof(UIContextAssetLoader, m_AsyncCachedTextureInImages) == 0x10, "UIContextAssetLoader.m_AsyncCachedTextureInImages offset mismatch");
static_assert(offsetof(UIContextAssetLoader, flagCallback) == 0x18, "UIContextAssetLoader.flagCallback offset mismatch");
static_assert(offsetof(UIContextAssetLoader, m_AsyncCachedMaterialInImages) == 0x20, "UIContextAssetLoader.m_AsyncCachedMaterialInImages offset mismatch");
static_assert(offsetof(UIContextAssetLoader, m_CachedSpriteInImages) == 0x28, "UIContextAssetLoader.m_CachedSpriteInImages offset mismatch");
static_assert(offsetof(UIContextAssetLoader, m_CachedEffect) == 0x30, "UIContextAssetLoader.m_CachedEffect offset mismatch");
static_assert(offsetof(UIContextAssetLoader, flagSwitch) == 0x38, "UIContextAssetLoader.flagSwitch offset mismatch");
static_assert(offsetof(UIContextAssetLoader, m_CachedTextureInImages) == 0x40, "UIContextAssetLoader.m_CachedTextureInImages offset mismatch");
static_assert(offsetof(UIContextAssetLoader, m_AsyncCachedSpriteInImages) == 0x48, "UIContextAssetLoader.m_AsyncCachedSpriteInImages offset mismatch");
static_assert(offsetof(UIContextAssetLoader, m_CachedMaterialInImages) == 0x50, "UIContextAssetLoader.m_CachedMaterialInImages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
