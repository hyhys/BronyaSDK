#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIBubbleItemState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIBUBBLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EB140)
#define RPG_CLIENT_UIBUBBLEITEM_GET_OFFSET UNITYSDK_OFFSET(0xF7EA7F0)
#define RPG_CLIENT_UIBUBBLEITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xF7EA900)
#define RPG_CLIENT_UIBUBBLEITEM_START_OFFSET UNITYSDK_OFFSET(0xF7EA940)
#define RPG_CLIENT_UIBUBBLEITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7EA980)
#define RPG_CLIENT_UIBUBBLEITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7EA9E0)
#define RPG_CLIENT_UIBUBBLEITEM_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xF7EAB10)
#define RPG_CLIENT_UIBUBBLEITEM_COUNTDOWNBUBBLELIFETIME_OFFSET UNITYSDK_OFFSET(0xF7EAA40)
#define RPG_CLIENT_UIBUBBLEITEM_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xF7EABE0)
#define RPG_CLIENT_UIBUBBLEITEM_SETFOLLOWENTITY_OFFSET UNITYSDK_OFFSET(0xF7EACA0)
#define RPG_CLIENT_UIBUBBLEITEM_SETSHOWFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7EAD50)
#define RPG_CLIENT_UIBUBBLEITEM_SETLIFETIME_OFFSET UNITYSDK_OFFSET(0xF7EADA0)
#define RPG_CLIENT_UIBUBBLEITEM_SHOW_OFFSET UNITYSDK_OFFSET(0xF7EAE00)
#define RPG_CLIENT_UIBUBBLEITEM_SHOW_OFFSET_2 UNITYSDK_OFFSET(0xF7EAE50)
#define RPG_CLIENT_UIBUBBLEITEM_HIDE_OFFSET UNITYSDK_OFFSET(0xF7EAB80)
#define RPG_CLIENT_UIBUBBLEITEM_DESTROYBUBBLE_OFFSET UNITYSDK_OFFSET(0xF7EAEF0)
#define RPG_CLIENT_UIBUBBLEITEM_GET_BUBBLEMANAGER_OFFSET UNITYSDK_OFFSET(0xF7EB100)
#define RPG_CLIENT_UIBUBBLEITEM_SET_BUBBLEMANAGER_OFFSET UNITYSDK_OFFSET(0xF7EB110)
#define RPG_CLIENT_UIBUBBLEITEM_GET_POOL_OFFSET UNITYSDK_OFFSET(0xF7EB120)
#define RPG_CLIENT_UIBUBBLEITEM_SET_POOL_OFFSET UNITYSDK_OFFSET(0xF7EB130)

namespace RPG::Client {
namespace offsets {
struct UIBubbleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72069u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserObject = 0x18u;
    static constexpr ::std::size_t kField_LifeTime = 0x20u;
    static constexpr ::std::size_t kField_IsManualUpdate = 0x24u;
    static constexpr ::std::size_t kField_m_CurLifeTime = 0x28u;
    static constexpr ::std::size_t kField_m_BubbleManager_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Pool_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_State = 0x40u;
    static constexpr ::std::size_t kField_m_FollowTarget = 0x48u;
    static constexpr ::std::size_t kField_m_ShowFinishCallback = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EB140u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF7EA7F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF7EA900u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7EA940u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7EA980u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7EA9E0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xF7EAB10u;
    static constexpr ::std::uintptr_t kRva_m_CountDownBubbleLifeTime = 0xF7EAA40u;
    static constexpr ::std::uintptr_t kRva_SetFollowTarget = 0xF7EABE0u;
    static constexpr ::std::uintptr_t kRva_SetFollowEntity = 0xF7EACA0u;
    static constexpr ::std::uintptr_t kRva_SetShowFinishCallback = 0xF7EAD50u;
    static constexpr ::std::uintptr_t kRva_SetLifeTime = 0xF7EADA0u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF7EAE00u;
    static constexpr ::std::uintptr_t kRva_Show_2 = 0xF7EAE50u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF7EAB80u;
    static constexpr ::std::uintptr_t kRva_DestroyBubble = 0xF7EAEF0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleManager = 0xF7EB100u;
    static constexpr ::std::uintptr_t kRva_set_BubbleManager = 0xF7EB110u;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0xF7EB120u;
    static constexpr ::std::uintptr_t kRva_set_Pool = 0xF7EB130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIBubbleItem_TypeDefinitionIndex = 72069u;
#pragma pack(push, 1)
class UIBubbleItem : public ::UnityEngine::MonoBehaviour {
public:
    ::XLua::LuaTable* UserObject; // 0x18
    ::System::Single LifeTime; // 0x20
    ::System::Boolean IsManualUpdate; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_CurLifeTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::UIBubbleManager* m_BubbleManager_k_u_BackingField; // 0x30
    ::HHJHEDFNHAK* m_Pool_k_u_BackingField; // 0x38
    ::RPG::Client::UIBubbleItemState m_State; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::UIFollow3DTarget* m_FollowTarget; // 0x48
    ::System::Action* m_ShowFinishCallback; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::UIBubbleItem* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF7EA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::UIBubbleItem* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIBubbleItem* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF7EA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7EA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7EA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7EA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xF7EAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CountDownBubbleLifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CountDownBubbleLifeTime { static constexpr ::std::uintptr_t rva = 0xF7EAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CountDownBubbleLifeTime"; using Fn = Fn_m_CountDownBubbleLifeTime; };
    ::System::Void m_CountDownBubbleLifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_COUNTDOWNBUBBLELIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_COUNTDOWNBUBBLELIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetFollowTarget { static constexpr ::std::uintptr_t rva = 0xF7EABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTarget"; using Fn = Fn_SetFollowTarget; };
    ::System::Void SetFollowTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SETFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SETFOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetFollowEntity { static constexpr ::std::uintptr_t rva = 0xF7EACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowEntity"; using Fn = Fn_SetFollowEntity; };
    ::System::Void SetFollowEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SETFOLLOWENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SETFOLLOWENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetShowFinishCallback { static constexpr ::std::uintptr_t rva = 0xF7EAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowFinishCallback"; using Fn = Fn_SetShowFinishCallback; };
    ::System::Void SetShowFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SETSHOWFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SETSHOWFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLifeTime { static constexpr ::std::uintptr_t rva = 0xF7EADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLifeTime"; using Fn = Fn_SetLifeTime; };
    ::System::Void SetLifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SETLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SETLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF7EAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Show_2 { static constexpr ::std::uintptr_t rva = 0xF7EAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show_2; };
    ::System::Void Show_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SHOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SHOW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF7EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyBubble { static constexpr ::std::uintptr_t rva = 0xF7EAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBubble"; using Fn = Fn_DestroyBubble; };
    ::System::Void DestroyBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_DESTROYBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_DESTROYBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BubbleManager = ::RPG::Client::UIBubbleManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleManager { static constexpr ::std::uintptr_t rva = 0xF7EB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleManager"; using Fn = Fn_get_BubbleManager; };
    ::RPG::Client::UIBubbleManager* get_BubbleManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_GET_BUBBLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIBubbleManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_GET_BUBBLEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleManager = ::System::Void (*)(void*, ::RPG::Client::UIBubbleManager*, const ::MethodInfo*);
    struct Hook_set_BubbleManager { static constexpr ::std::uintptr_t rva = 0xF7EB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleManager"; using Fn = Fn_set_BubbleManager; };
    ::System::Void set_BubbleManager(::RPG::Client::UIBubbleManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SET_BUBBLEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIBubbleManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SET_BUBBLEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pool = ::HHJHEDFNHAK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0xF7EB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::HHJHEDFNHAK* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHJHEDFNHAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pool = ::System::Void (*)(void*, ::HHJHEDFNHAK*, const ::MethodInfo*);
    struct Hook_set_Pool { static constexpr ::std::uintptr_t rva = 0xF7EB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pool"; using Fn = Fn_set_Pool; };
    ::System::Void set_Pool(::HHJHEDFNHAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEITEM_SET_POOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHJHEDFNHAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEITEM_SET_POOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIBubbleItem) == 0x58, "UIBubbleItem size mismatch");
static_assert(offsetof(UIBubbleItem, UserObject) == 0x18, "UIBubbleItem.UserObject offset mismatch");
static_assert(offsetof(UIBubbleItem, LifeTime) == 0x20, "UIBubbleItem.LifeTime offset mismatch");
static_assert(offsetof(UIBubbleItem, IsManualUpdate) == 0x24, "UIBubbleItem.IsManualUpdate offset mismatch");
static_assert(offsetof(UIBubbleItem, m_CurLifeTime) == 0x28, "UIBubbleItem.m_CurLifeTime offset mismatch");
static_assert(offsetof(UIBubbleItem, m_BubbleManager_k_u_BackingField) == 0x30, "UIBubbleItem.m_BubbleManager_k_u_BackingField offset mismatch");
static_assert(offsetof(UIBubbleItem, m_Pool_k_u_BackingField) == 0x38, "UIBubbleItem.m_Pool_k_u_BackingField offset mismatch");
static_assert(offsetof(UIBubbleItem, m_State) == 0x40, "UIBubbleItem.m_State offset mismatch");
static_assert(offsetof(UIBubbleItem, m_FollowTarget) == 0x48, "UIBubbleItem.m_FollowTarget offset mismatch");
static_assert(offsetof(UIBubbleItem, m_ShowFinishCallback) == 0x50, "UIBubbleItem.m_ShowFinishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
