#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHATPAMCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDC85980)
#define RPG_CLIENT_CHATPAMCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xDC84C40)
#define RPG_CLIENT_CHATPAMCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC84D00)
#define RPG_CLIENT_CHATPAMCONTROLLER_LOADPAM_OFFSET UNITYSDK_OFFSET(0xDC84F60)
#define RPG_CLIENT_CHATPAMCONTROLLER_UNLOADPAM_OFFSET UNITYSDK_OFFSET(0xDC84DE0)
#define RPG_CLIENT_CHATPAMCONTROLLER_STOPFREESTYLE_OFFSET UNITYSDK_OFFSET(0xDC85360)
#define RPG_CLIENT_CHATPAMCONTROLLER_SETPAMSKIN_OFFSET UNITYSDK_OFFSET(0xDC85440)
#define RPG_CLIENT_CHATPAMCONTROLLER_CREATEPAMENTITY_OFFSET UNITYSDK_OFFSET(0xDC85020)
#define RPG_CLIENT_CHATPAMCONTROLLER_ONPAMCHATFREESTYLEEVENT_OFFSET UNITYSDK_OFFSET(0xDC85650)
#define RPG_CLIENT_CHATPAMCONTROLLER_ONPOSSESSIONLOADED_OFFSET UNITYSDK_OFFSET(0xDC856E0)
#define RPG_CLIENT_CHATPAMCONTROLLER_ONENTITYLOADFINISH_OFFSET UNITYSDK_OFFSET(0xDC85740)
#define RPG_CLIENT_CHATPAMCONTROLLER_CHANGEPAMSKIN_OFFSET UNITYSDK_OFFSET(0xDC854B0)
#define RPG_CLIENT_CHATPAMCONTROLLER_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xDC858B0)
#define RPG_CLIENT_CHATPAMCONTROLLER_GETMANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xDC85580)

namespace RPG::Client {
namespace offsets {
struct ChatPamController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75755u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PamRoot = 0x18u;
    static constexpr ::std::size_t kField_CameraMask = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x30u;
    static constexpr ::std::size_t kField_ActionCustomStringList = 0x38u;
    static constexpr ::std::size_t kField_m_Entity = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentPamSkinID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC85980u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC84C40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC84D00u;
    static constexpr ::std::uintptr_t kRva_LoadPam = 0xDC84F60u;
    static constexpr ::std::uintptr_t kRva_UnloadPam = 0xDC84DE0u;
    static constexpr ::std::uintptr_t kRva_StopFreeStyle = 0xDC85360u;
    static constexpr ::std::uintptr_t kRva_SetPamSkin = 0xDC85440u;
    static constexpr ::std::uintptr_t kRva_m_CreatePamEntity = 0xDC85020u;
    static constexpr ::std::uintptr_t kRva_m_OnPamChatFreeStyleEvent = 0xDC85650u;
    static constexpr ::std::uintptr_t kRva_m_OnPossessionLoaded = 0xDC856E0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityLoadFinish = 0xDC85740u;
    static constexpr ::std::uintptr_t kRva_m_ChangePamSkin = 0xDC854B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEFfect = 0xDC858B0u;
    static constexpr ::std::uintptr_t kRva_m_GetManikinJsonPath = 0xDC85580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatPamController_TypeDefinitionIndex = 75755u;
#pragma pack(push, 1)
class ChatPamController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* PamRoot; // 0x18
    ::RPG::CustomRP::CRPVirtualCameraMask* CameraMask; // 0x20
    ::System::String* UniqueName; // 0x28
    ::System::String* LevelGraphPath; // 0x30
    ::Il2CppList<::System::String*>* ActionCustomStringList; // 0x38
    ::RPG::GameCore::GameEntity* m_Entity; // 0x40
    ::System::UInt32 m_CurrentPamSkinID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC85980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC84C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC84D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadPam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadPam { static constexpr ::std::uintptr_t rva = 0xDC84F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPam"; using Fn = Fn_LoadPam; };
    ::System::Void LoadPam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_LOADPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_LOADPAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadPam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadPam { static constexpr ::std::uintptr_t rva = 0xDC84DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadPam"; using Fn = Fn_UnloadPam; };
    ::System::Void UnloadPam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_UNLOADPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_UNLOADPAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopFreeStyle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopFreeStyle { static constexpr ::std::uintptr_t rva = 0xDC85360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopFreeStyle"; using Fn = Fn_StopFreeStyle; };
    ::System::Void StopFreeStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_STOPFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_STOPFREESTYLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPamSkin = ::System::Void (*)(void*, ::RPG::Client::PamSkinData*, const ::MethodInfo*);
    struct Hook_SetPamSkin { static constexpr ::std::uintptr_t rva = 0xDC85440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPamSkin"; using Fn = Fn_SetPamSkin; };
    ::System::Void SetPamSkin(::RPG::Client::PamSkinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_SETPAMSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_SETPAMSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreatePamEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::PamSkinData*, const ::MethodInfo*);
    struct Hook_m_CreatePamEntity { static constexpr ::std::uintptr_t rva = 0xDC85020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePamEntity"; using Fn = Fn_m_CreatePamEntity; };
    ::RPG::GameCore::GameEntity* m_CreatePamEntity(::RPG::Client::PamSkinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_CREATEPAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::PamSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_CREATEPAMENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPamChatFreeStyleEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPamChatFreeStyleEvent { static constexpr ::std::uintptr_t rva = 0xDC85650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPamChatFreeStyleEvent"; using Fn = Fn_m_OnPamChatFreeStyleEvent; };
    ::System::Void m_OnPamChatFreeStyleEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_ONPAMCHATFREESTYLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_ONPAMCHATFREESTYLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPossessionLoaded = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_OnPossessionLoaded { static constexpr ::std::uintptr_t rva = 0xDC856E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPossessionLoaded"; using Fn = Fn_m_OnPossessionLoaded; };
    ::System::Void m_OnPossessionLoaded(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_ONPOSSESSIONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_ONPOSSESSIONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityLoadFinish = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnEntityLoadFinish { static constexpr ::std::uintptr_t rva = 0xDC85740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityLoadFinish"; using Fn = Fn_m_OnEntityLoadFinish; };
    ::System::Void m_OnEntityLoadFinish(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_ONENTITYLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_ONENTITYLOADFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangePamSkin = ::System::Void (*)(void*, ::RPG::Client::PamSkinData*, const ::MethodInfo*);
    struct Hook_m_ChangePamSkin { static constexpr ::std::uintptr_t rva = 0xDC854B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangePamSkin"; using Fn = Fn_m_ChangePamSkin; };
    ::System::Void m_ChangePamSkin(::RPG::Client::PamSkinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_CHANGEPAMSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_CHANGEPAMSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayEFfect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayEFfect { static constexpr ::std::uintptr_t rva = 0xDC858B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEFfect"; using Fn = Fn_m_PlayEFfect; };
    ::System::Void m_PlayEFfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_PLAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_PLAYEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetManikinJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xDC85580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetManikinJsonPath"; using Fn = Fn_m_GetManikinJsonPath; };
    ::System::String* m_GetManikinJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATPAMCONTROLLER_GETMANIKINJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATPAMCONTROLLER_GETMANIKINJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatPamController) == 0x50, "ChatPamController size mismatch");
static_assert(offsetof(ChatPamController, PamRoot) == 0x18, "ChatPamController.PamRoot offset mismatch");
static_assert(offsetof(ChatPamController, CameraMask) == 0x20, "ChatPamController.CameraMask offset mismatch");
static_assert(offsetof(ChatPamController, UniqueName) == 0x28, "ChatPamController.UniqueName offset mismatch");
static_assert(offsetof(ChatPamController, LevelGraphPath) == 0x30, "ChatPamController.LevelGraphPath offset mismatch");
static_assert(offsetof(ChatPamController, ActionCustomStringList) == 0x38, "ChatPamController.ActionCustomStringList offset mismatch");
static_assert(offsetof(ChatPamController, m_Entity) == 0x40, "ChatPamController.m_Entity offset mismatch");
static_assert(offsetof(ChatPamController, m_CurrentPamSkinID) == 0x48, "ChatPamController.m_CurrentPamSkinID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
