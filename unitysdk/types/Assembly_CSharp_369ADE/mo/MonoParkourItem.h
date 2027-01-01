#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE81890)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE81500)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE81610)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONCHARACTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xEE81660)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_SETRENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0xEE81740)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE81810)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xEE81870)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xEE81880)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77533u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x18u;
    static constexpr ::std::size_t kField_RecoverAnimState = 0x20u;
    static constexpr ::std::size_t kField_Trigger = 0x28u;
    static constexpr ::std::size_t kField_RecoverTime = 0x30u;
    static constexpr ::std::size_t kField_TriggerEffectForCharacter = 0x38u;
    static constexpr ::std::size_t kField_TriggerEffectForSelf = 0x60u;
    static constexpr ::std::size_t kField_m_Item_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x90u;
    static constexpr ::std::size_t kField_KNALLMEKPDH = 0x98u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE81890u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE81500u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEE81610u;
    static constexpr ::std::uintptr_t kRva_OnCharacterTrigger = 0xEE81660u;
    static constexpr ::std::uintptr_t kRva_SetRendererVisible = 0xEE81740u;
    static constexpr ::std::uintptr_t kRva_OnTriggered = 0xEE81810u;
    static constexpr int kSlot_OnTriggered = 4;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xEE81870u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0xEE81880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourItem_TypeDefinitionIndex = 77533u;
#pragma pack(push, 1)
class MonoParkourItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* Animator; // 0x18
    ::System::String* RecoverAnimState; // 0x20
    ::UnityEngine::Collider* Trigger; // 0x28
    ::System::Single RecoverTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::ParkourGame::EffectConfig TriggerEffectForCharacter; // 0x38
    ::RPG::Client::ParkourGame::EffectConfig TriggerEffectForSelf; // 0x60
    ::BIIJADGFFLF* m_Item_k_u_BackingField; // 0x88
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x90
    ::UnityEngine::Canvas* KNALLMEKPDH; // 0x98
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE81890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE81500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEE81610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCharacterTrigger = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*);
    struct Hook_OnCharacterTrigger { static constexpr ::std::uintptr_t rva = 0xEE81660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCharacterTrigger"; using Fn = Fn_OnCharacterTrigger; };
    ::System::Void OnCharacterTrigger(::RPG::Client::ParkourGame::MonoParkourCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONCHARACTERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONCHARACTERTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRendererVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRendererVisible { static constexpr ::std::uintptr_t rva = 0xEE81740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererVisible"; using Fn = Fn_SetRendererVisible; };
    ::System::Void SetRendererVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_SETRENDERERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_SETRENDERERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggered = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*);
    struct Hook_OnTriggered { static constexpr ::std::uintptr_t rva = 0xEE81810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnTriggered"; using Fn = Fn_OnTriggered; };
    ::System::Void OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_ONTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Item = ::BIIJADGFFLF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xEE81870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::BIIJADGFFLF* get_Item(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIIJADGFFLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::BIIJADGFFLF*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0xEE81880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::BIIJADGFFLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIIJADGFFLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEM_SET_ITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourItem) == 0xA8, "MonoParkourItem size mismatch");
static_assert(offsetof(MonoParkourItem, Animator) == 0x18, "MonoParkourItem.Animator offset mismatch");
static_assert(offsetof(MonoParkourItem, RecoverAnimState) == 0x20, "MonoParkourItem.RecoverAnimState offset mismatch");
static_assert(offsetof(MonoParkourItem, Trigger) == 0x28, "MonoParkourItem.Trigger offset mismatch");
static_assert(offsetof(MonoParkourItem, RecoverTime) == 0x30, "MonoParkourItem.RecoverTime offset mismatch");
static_assert(offsetof(MonoParkourItem, TriggerEffectForCharacter) == 0x38, "MonoParkourItem.TriggerEffectForCharacter offset mismatch");
static_assert(offsetof(MonoParkourItem, TriggerEffectForSelf) == 0x60, "MonoParkourItem.TriggerEffectForSelf offset mismatch");
static_assert(offsetof(MonoParkourItem, m_Item_k_u_BackingField) == 0x88, "MonoParkourItem.m_Item_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoParkourItem, PDJGEDNLBKJ) == 0x90, "MonoParkourItem.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(MonoParkourItem, KNALLMEKPDH) == 0x98, "MonoParkourItem.KNALLMEKPDH offset mismatch");
static_assert(offsetof(MonoParkourItem, MOECGMPCECP) == 0xA0, "MonoParkourItem.MOECGMPCECP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
