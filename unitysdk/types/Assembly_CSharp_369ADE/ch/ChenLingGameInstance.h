#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCLPKMIIANI.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FDE30)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7FDEC0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONINIT_OFFSET UNITYSDK_OFFSET(0xE7FB650)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITCONTEXT_OFFSET UNITYSDK_OFFSET(0xE7FBFF0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITSERVICES_OFFSET UNITYSDK_OFFSET(0xE7FC070)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITSYSTEMS_OFFSET UNITYSDK_OFFSET(0xE7FC0F0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_PREPARECONTEXT_OFFSET UNITYSDK_OFFSET(0xE7FC190)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONTICK_OFFSET UNITYSDK_OFFSET(0xE7FC8C0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_TRYSETTLEGAME_OFFSET UNITYSDK_OFFSET(0xE7FCB60)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xE7FD210)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETBATTLEFIELD_OFFSET UNITYSDK_OFFSET(0xE7FDBE0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xE7FDC30)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETSERVICES_OFFSET UNITYSDK_OFFSET(0xE7FAA40)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETUISERVICE_OFFSET UNITYSDK_OFFSET(0xE7FDC80)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xE7FDCE0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_RESUMEGAME_OFFSET UNITYSDK_OFFSET(0xE7FDA60)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETBATTLEFIELDCANVAS3DROOT_OFFSET UNITYSDK_OFFSET(0xE7FDDE0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingGameInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82114u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context = 0x80u;
    static constexpr ::std::size_t kField_m_BattleFieldCanvas3DRoot = 0x88u;
    static constexpr ::std::size_t kField_m_Services = 0x90u;
    static constexpr ::std::size_t kField_m_ChenLingBattleGameFlow = 0x98u;
    static constexpr ::std::size_t kField_m_BattleField = 0xA0u;
    static constexpr ::std::size_t kField_m_UpdateSystem = 0xA8u;
    static constexpr ::std::size_t kField_m_GameSession = 0xB0u;
    static constexpr ::std::size_t kField_m_IsGamePaused = 0xB8u;
    static constexpr ::std::uint32_t kStatic_m_ChenLingBattleHoyoTag = 0x3AFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FDE30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7FDEC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xE7FB650u;
    static constexpr int kSlot_m_OnInit = 37;
    static constexpr ::std::uintptr_t kRva_m_InitContext = 0xE7FBFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitServices = 0xE7FC070u;
    static constexpr ::std::uintptr_t kRva_m_InitSystems = 0xE7FC0F0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareContext = 0xE7FC190u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xE7FC8C0u;
    static constexpr int kSlot_m_OnTick = 35;
    static constexpr ::std::uintptr_t kRva_m_TrySettleGame = 0xE7FCB60u;
    static constexpr ::std::uintptr_t kRva_m_OnClear = 0xE7FD210u;
    static constexpr int kSlot_m_OnClear = 43;
    static constexpr ::std::uintptr_t kRva_GetBattleField = 0xE7FDBE0u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xE7FDC30u;
    static constexpr ::std::uintptr_t kRva_GetServices = 0xE7FAA40u;
    static constexpr int kSlot_GetServices = 20;
    static constexpr ::std::uintptr_t kRva_GetUIService = 0xE7FDC80u;
    static constexpr ::std::uintptr_t kRva_PauseGame = 0xE7FDCE0u;
    static constexpr ::std::uintptr_t kRva_ResumeGame = 0xE7FDA60u;
    static constexpr ::std::uintptr_t kRva_GetBattleFieldCanvas3DRoot = 0xE7FDDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameInstance_TypeDefinitionIndex = 82114u;
#pragma pack(push, 1)
class ChenLingGameInstance : public ::HCLPKMIIANI {
public:
    using u_u_c = ::RPG::Client::LittleGame::ChenLing::ChenLingGameInstance__u_u_c;
    ::OMNJCDDMLHI* m_Context; // 0x80
    ::UnityEngine::Transform* m_BattleFieldCanvas3DRoot; // 0x88
    ::LMFOOOLDECA* m_Services; // 0x90
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* m_ChenLingBattleGameFlow; // 0x98
    ::RPG::Client::ChenLingTableBattleScene* m_BattleField; // 0xA0
    ::KCFBBDGOBEN* m_UpdateSystem; // 0xA8
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* m_GameSession; // 0xB0
    ::System::Boolean m_IsGamePaused; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::HoyoTag** StaticGet_m_ChenLingBattleHoyoTag() noexcept {
        return reinterpret_cast<::RPG::GameCore::HoyoTag**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingGameInstance_TypeDefinitionIndex, 0x3AFF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7FDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xE7FB650u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::IAJLHKIHBFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::IAJLHKIHBFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_m_InitContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitContext { static constexpr ::std::uintptr_t rva = 0xE7FBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitContext"; using Fn = Fn_m_InitContext; };
    ::System::Void m_InitContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitServices = ::System::Void (*)(void*, ::CBHJIDPHFNF*, const ::MethodInfo*);
    struct Hook_m_InitServices { static constexpr ::std::uintptr_t rva = 0xE7FC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitServices"; using Fn = Fn_m_InitServices; };
    ::System::Void m_InitServices(::CBHJIDPHFNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITSERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBHJIDPHFNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITSERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSystems { static constexpr ::std::uintptr_t rva = 0xE7FC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSystems"; using Fn = Fn_m_InitSystems; };
    ::System::Void m_InitSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITSYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_INITSYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareContext { static constexpr ::std::uintptr_t rva = 0xE7FC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareContext"; using Fn = Fn_m_PrepareContext; };
    ::System::Void m_PrepareContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_PREPARECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_PREPARECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xE7FC8C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_TrySettleGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySettleGame { static constexpr ::std::uintptr_t rva = 0xE7FCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySettleGame"; using Fn = Fn_m_TrySettleGame; };
    ::System::Void m_TrySettleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_TRYSETTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_TRYSETTLEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClear { static constexpr ::std::uintptr_t rva = 0xE7FD210u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnClear"; using Fn = Fn_m_OnClear; };
    ::System::Void m_OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_GetBattleField = ::RPG::Client::ChenLingTableBattleScene* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleField { static constexpr ::std::uintptr_t rva = 0xE7FDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleField"; using Fn = Fn_GetBattleField; };
    ::RPG::Client::ChenLingTableBattleScene* GetBattleField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETBATTLEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingTableBattleScene* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETBATTLEFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::OMNJCDDMLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xE7FDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::OMNJCDDMLHI* GetContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMNJCDDMLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServices = ::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServices { static constexpr ::std::uintptr_t rva = 0xE7FAA40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetServices"; using Fn = Fn_GetServices; };
    ::EMJIDLCDFMI* GetServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMJIDLCDFMI* CallVirtual_GetServices() {
        return ::unitysdk::invoke_virtual<::EMJIDLCDFMI*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetUIService = ::RPG::Client::LittleGame::ChenLing::ChenLingUIService* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIService { static constexpr ::std::uintptr_t rva = 0xE7FDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIService"; using Fn = Fn_GetUIService; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingUIService* GetUIService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETUISERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingUIService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETUISERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseGame { static constexpr ::std::uintptr_t rva = 0xE7FDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseGame"; using Fn = Fn_PauseGame; };
    ::System::Void PauseGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_PAUSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_PAUSEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeGame { static constexpr ::std::uintptr_t rva = 0xE7FDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeGame"; using Fn = Fn_ResumeGame; };
    ::System::Void ResumeGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_RESUMEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_RESUMEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleFieldCanvas3DRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleFieldCanvas3DRoot { static constexpr ::std::uintptr_t rva = 0xE7FDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleFieldCanvas3DRoot"; using Fn = Fn_GetBattleFieldCanvas3DRoot; };
    ::UnityEngine::Transform* GetBattleFieldCanvas3DRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETBATTLEFIELDCANVAS3DROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_GETBATTLEFIELDCANVAS3DROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameInstance) == 0xC0, "ChenLingGameInstance size mismatch");
static_assert(offsetof(ChenLingGameInstance, m_Context) == 0x80, "ChenLingGameInstance.m_Context offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_BattleFieldCanvas3DRoot) == 0x88, "ChenLingGameInstance.m_BattleFieldCanvas3DRoot offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_Services) == 0x90, "ChenLingGameInstance.m_Services offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_ChenLingBattleGameFlow) == 0x98, "ChenLingGameInstance.m_ChenLingBattleGameFlow offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_BattleField) == 0xA0, "ChenLingGameInstance.m_BattleField offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_UpdateSystem) == 0xA8, "ChenLingGameInstance.m_UpdateSystem offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_GameSession) == 0xB0, "ChenLingGameInstance.m_GameSession offset mismatch");
static_assert(offsetof(ChenLingGameInstance, m_IsGamePaused) == 0xB8, "ChenLingGameInstance.m_IsGamePaused offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
