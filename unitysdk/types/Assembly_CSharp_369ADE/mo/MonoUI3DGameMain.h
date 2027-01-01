#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C27B0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_INITMONOPOLYGAME_OFFSET UNITYSDK_OFFSET(0xF7C1F40)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7C2380)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7C2450)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_INITGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xF7C21C0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_STARTUPDATESYSTEM_OFFSET UNITYSDK_OFFSET(0xF7C2230)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_DESTORYGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xF7C24A0)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonoUI3DGameMain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79349u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Contexts = 0x18u;
    static constexpr ::std::size_t kField_m_UpdateSystems = 0x20u;
    static constexpr ::std::size_t kField_m_GameController = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C27B0u;
    static constexpr ::std::uintptr_t kRva_InitMonopolyGame = 0xF7C1F40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7C2380u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7C2450u;
    static constexpr ::std::uintptr_t kRva_m_InitGameContext = 0xF7C21C0u;
    static constexpr ::std::uintptr_t kRva_m_StartUpdateSystem = 0xF7C2230u;
    static constexpr ::std::uintptr_t kRva_m_DestoryGameContext = 0xF7C24A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUI3DGameMain_TypeDefinitionIndex = 79349u;
#pragma pack(push, 1)
class MonoUI3DGameMain : public ::UnityEngine::MonoBehaviour {
public:
    ::FDPALAEIHPB* m_Contexts; // 0x18
    ::DJJKNHPLHDI* m_UpdateSystems; // 0x20
    ::HJNJHAECJHP* m_GameController; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMonopolyGame = ::RPG::Client::UI3DGame::MonopolyGameController* (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitMonopolyGame { static constexpr ::std::uintptr_t rva = 0xF7C1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMonopolyGame"; using Fn = Fn_InitMonopolyGame; };
    ::RPG::Client::UI3DGame::MonopolyGameController* InitMonopolyGame(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_INITMONOPOLYGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3DGame::MonopolyGameController* (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_INITMONOPOLYGAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7C2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7C2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGameContext = ::System::Void (*)(void*, ::HJNJHAECJHP*, const ::MethodInfo*);
    struct Hook_m_InitGameContext { static constexpr ::std::uintptr_t rva = 0xF7C21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGameContext"; using Fn = Fn_m_InitGameContext; };
    ::System::Void m_InitGameContext(::HJNJHAECJHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_INITGAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJNJHAECJHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_INITGAMECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartUpdateSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartUpdateSystem { static constexpr ::std::uintptr_t rva = 0xF7C2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartUpdateSystem"; using Fn = Fn_m_StartUpdateSystem; };
    ::System::Void m_StartUpdateSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_STARTUPDATESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_STARTUPDATESYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestoryGameContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestoryGameContext { static constexpr ::std::uintptr_t rva = 0xF7C24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestoryGameContext"; using Fn = Fn_m_DestoryGameContext; };
    ::System::Void m_DestoryGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_DESTORYGAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEMAIN_DESTORYGAMECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUI3DGameMain) == 0x30, "MonoUI3DGameMain size mismatch");
static_assert(offsetof(MonoUI3DGameMain, m_Contexts) == 0x18, "MonoUI3DGameMain.m_Contexts offset mismatch");
static_assert(offsetof(MonoUI3DGameMain, m_UpdateSystems) == 0x20, "MonoUI3DGameMain.m_UpdateSystems offset mismatch");
static_assert(offsetof(MonoUI3DGameMain, m_GameController) == 0x28, "MonoUI3DGameMain.m_GameController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
