#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE82FBA0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_START_OFFSET UNITYSDK_OFFSET(0xE82F590)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE82F710)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_TICK_OFFSET UNITYSDK_OFFSET(0xE82F890)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DBOGNAIDCEJ_OFFSET UNITYSDK_OFFSET(0xE82F9C0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DBFGKFHGPAL_OFFSET UNITYSDK_OFFSET(0xE82FA00)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xE82F5E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_UNINIT_OFFSET UNITYSDK_OFFSET(0xE82F760)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_GETANCHOR_OFFSET UNITYSDK_OFFSET(0xE82FA40)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DITHEROUT_OFFSET UNITYSDK_OFFSET(0xE82FB00)

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct DuelChimeraBattleView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPoints = 0x18u;
    static constexpr ::std::size_t kField_MovePosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE82FBA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE82F590u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE82F710u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE82F890u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_DBOGNAIDCEJ = 0xE82F9C0u;
    static constexpr int kSlot_DBOGNAIDCEJ = 6;
    static constexpr ::std::uintptr_t kRva_DBFGKFHGPAL = 0xE82FA00u;
    static constexpr int kSlot_DBFGKFHGPAL = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xE82F5E0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE82F760u;
    static constexpr ::std::uintptr_t kRva_GetAnchor = 0xE82FA40u;
    static constexpr int kSlot_GetAnchor = 4;
    static constexpr ::std::uintptr_t kRva_DitherOut = 0xE82FB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DuelChimeraBattleView_TypeDefinitionIndex = 82022u;
#pragma pack(push, 1)
class DuelChimeraBattleView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AttachPointMapping* AttachPoints; // 0x18
    ::System::Single MovePosition; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE82FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE82F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE82F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE82F890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DBOGNAIDCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBOGNAIDCEJ { static constexpr ::std::uintptr_t rva = 0xE82F9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DBOGNAIDCEJ"; using Fn = Fn_DBOGNAIDCEJ; };
    ::System::Void DBOGNAIDCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DBOGNAIDCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DBOGNAIDCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBOGNAIDCEJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DBFGKFHGPAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFGKFHGPAL { static constexpr ::std::uintptr_t rva = 0xE82FA00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DBFGKFHGPAL"; using Fn = Fn_DBFGKFHGPAL; };
    ::System::Void DBFGKFHGPAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DBFGKFHGPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DBFGKFHGPAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBFGKFHGPAL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE82F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE82F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchor = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnchor { static constexpr ::std::uintptr_t rva = 0xE82FA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAnchor"; using Fn = Fn_GetAnchor; };
    ::UnityEngine::Transform* GetAnchor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_GETANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_GETANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetAnchor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DitherOut = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DitherOut { static constexpr ::std::uintptr_t rva = 0xE82FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DitherOut"; using Fn = Fn_DitherOut; };
    ::System::Void DitherOut(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DITHEROUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_DUELCHIMERABATTLEVIEW_DITHEROUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DuelChimeraBattleView) == 0x28, "DuelChimeraBattleView size mismatch");
static_assert(offsetof(DuelChimeraBattleView, AttachPoints) == 0x18, "DuelChimeraBattleView.AttachPoints offset mismatch");
static_assert(offsetof(DuelChimeraBattleView, MovePosition) == 0x20, "DuelChimeraBattleView.MovePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChimeraDuel
