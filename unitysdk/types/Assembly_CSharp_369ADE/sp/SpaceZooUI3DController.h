#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF51D630)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF51C8A0)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_GETTARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0xF51CAD0)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_SETBG_OFFSET UNITYSDK_OFFSET(0xF51CB10)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_CREATERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xF51CC70)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_SETUPCATMODEL_OFFSET UNITYSDK_OFFSET(0xF51CDF0)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF51D3A0)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF51D400)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_RELEASERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xF51CD70)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_RELEASEBGTEXTURE_OFFSET UNITYSDK_OFFSET(0xF51CBF0)
#define RPG_CLIENT_SPACEZOOUI3DCONTROLLER_INIT_OFFSET_2 UNITYSDK_OFFSET(0xF51C8F0)

namespace RPG::Client {
namespace offsets {
struct SpaceZooUI3DController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76332u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetTexture = 0x18u;
    static constexpr ::std::size_t kField_m_TextureCamera = 0x20u;
    static constexpr ::std::size_t kField_m_GamePlayAssetLoader = 0x28u;
    static constexpr ::std::size_t kField_m_ModelRender = 0x30u;
    static constexpr ::std::size_t kField_m_BGCmd = 0x38u;
    static constexpr ::std::size_t kField_m_BGTexture = 0x40u;
    static constexpr ::std::size_t kField_m_IsInit = 0x48u;
    static constexpr ::std::size_t kField_m_ENV_PROFILE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF51D630u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF51C8A0u;
    static constexpr ::std::uintptr_t kRva_GetTargetTexture = 0xF51CAD0u;
    static constexpr ::std::uintptr_t kRva_SetBG = 0xF51CB10u;
    static constexpr ::std::uintptr_t kRva_CreateRenderTexture = 0xF51CC70u;
    static constexpr ::std::uintptr_t kRva_SetupCatModel = 0xF51CDF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF51D3A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF51D400u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseRenderTexture = 0xF51CD70u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseBGTexture = 0xF51CBF0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF51C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooUI3DController_TypeDefinitionIndex = 76332u;
#pragma pack(push, 1)
class SpaceZooUI3DController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RenderTexture* m_TargetTexture; // 0x18
    ::UnityEngine::Camera* m_TextureCamera; // 0x20
    ::HEAIEBHLCMJ* m_GamePlayAssetLoader; // 0x28
    ::UnityEngine::Renderer* m_ModelRender; // 0x30
    ::RPG::CustomRP::SpaceZooBackgroundCmd* m_BGCmd; // 0x38
    ::UnityEngine::Texture2D* m_BGTexture; // 0x40
    ::System::Boolean m_IsInit; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* m_ENV_PROFILE; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF51D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF51C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetTexture { static constexpr ::std::uintptr_t rva = 0xF51CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetTexture"; using Fn = Fn_GetTargetTexture; };
    ::UnityEngine::RenderTexture* GetTargetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_GETTARGETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_GETTARGETTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBG { static constexpr ::std::uintptr_t rva = 0xF51CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBG"; using Fn = Fn_SetBG; };
    ::System::Void SetBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_SETBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_SETBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRenderTexture = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateRenderTexture { static constexpr ::std::uintptr_t rva = 0xF51CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRenderTexture"; using Fn = Fn_CreateRenderTexture; };
    ::System::Void CreateRenderTexture(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_CREATERENDERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_CREATERENDERTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupCatModel = ::System::Void (*)(void*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*);
    struct Hook_SetupCatModel { static constexpr ::std::uintptr_t rva = 0xF51CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCatModel"; using Fn = Fn_SetupCatModel; };
    ::System::Void SetupCatModel(::RPG::Client::SpaceZooCatData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_SETUPCATMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_SETUPCATMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF51D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF51D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseRenderTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseRenderTexture { static constexpr ::std::uintptr_t rva = 0xF51CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseRenderTexture"; using Fn = Fn_m_ReleaseRenderTexture; };
    ::System::Void m_ReleaseRenderTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_RELEASERENDERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_RELEASERENDERTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseBGTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseBGTexture { static constexpr ::std::uintptr_t rva = 0xF51CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseBGTexture"; using Fn = Fn_m_ReleaseBGTexture; };
    ::System::Void m_ReleaseBGTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_RELEASEBGTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_RELEASEBGTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF51C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUI3DCONTROLLER_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUI3DCONTROLLER_INIT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooUI3DController) == 0x58, "SpaceZooUI3DController size mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_TargetTexture) == 0x18, "SpaceZooUI3DController.m_TargetTexture offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_TextureCamera) == 0x20, "SpaceZooUI3DController.m_TextureCamera offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_GamePlayAssetLoader) == 0x28, "SpaceZooUI3DController.m_GamePlayAssetLoader offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_ModelRender) == 0x30, "SpaceZooUI3DController.m_ModelRender offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_BGCmd) == 0x38, "SpaceZooUI3DController.m_BGCmd offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_BGTexture) == 0x40, "SpaceZooUI3DController.m_BGTexture offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_IsInit) == 0x48, "SpaceZooUI3DController.m_IsInit offset mismatch");
static_assert(offsetof(SpaceZooUI3DController, m_ENV_PROFILE) == 0x50, "SpaceZooUI3DController.m_ENV_PROFILE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
