#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NewsTicker__MoveDirectionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_NEWSTICKER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE20E30)
#define RPG_CLIENT_NEWSTICKER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE1F4E0)
#define RPG_CLIENT_NEWSTICKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE1F640)
#define RPG_CLIENT_NEWSTICKER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE1F710)
#define RPG_CLIENT_NEWSTICKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE1F7D0)
#define RPG_CLIENT_NEWSTICKER_SETSETUPITEMCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE20690)
#define RPG_CLIENT_NEWSTICKER_SETSETUPITEMCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0xEE206E0)
#define RPG_CLIENT_NEWSTICKER_SETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEE207D0)
#define RPG_CLIENT_NEWSTICKER_PLAY_OFFSET UNITYSDK_OFFSET(0xEE20AF0)
#define RPG_CLIENT_NEWSTICKER_STOP_OFFSET UNITYSDK_OFFSET(0xEE20BC0)
#define RPG_CLIENT_NEWSTICKER_PAUSE_OFFSET UNITYSDK_OFFSET(0xEE20CA0)
#define RPG_CLIENT_NEWSTICKER_ENSUREINIT_OFFSET UNITYSDK_OFFSET(0xEE1F5A0)
#define RPG_CLIENT_NEWSTICKER_ENSUREITEMPOOL_OFFSET UNITYSDK_OFFSET(0xEE20D70)
#define RPG_CLIENT_NEWSTICKER_CANTICKITEMS_OFFSET UNITYSDK_OFFSET(0xEE1F920)
#define RPG_CLIENT_NEWSTICKER_TRYBUILDITEMSIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xEE20A40)
#define RPG_CLIENT_NEWSTICKER_ONMOVEDIRECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xEE1F9B0)
#define RPG_CLIENT_NEWSTICKER_TICKMOVEITEMS_OFFSET UNITYSDK_OFFSET(0xEE1FA30)
#define RPG_CLIENT_NEWSTICKER_TICKRECYCLEITEMS_OFFSET UNITYSDK_OFFSET(0xEE1FD40)
#define RPG_CLIENT_NEWSTICKER_TICKCREATENEWITEMS_OFFSET UNITYSDK_OFFSET(0xEE20050)
#define RPG_CLIENT_NEWSTICKER_RECYCLEALLITEMS_OFFSET UNITYSDK_OFFSET(0xEE208C0)

namespace RPG::Client {
namespace offsets {
struct NewsTicker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72149u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveDirection = 0x18u;
    static constexpr ::std::size_t kField_ItemSpacing = 0x1Cu;
    static constexpr ::std::size_t kField_ItemPrefab = 0x20u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x28u;
    static constexpr ::std::size_t kField_StartOffset = 0x2Cu;
    static constexpr ::std::size_t kField_IsPlayOnAwake = 0x30u;
    static constexpr ::std::size_t kField_m_RectTrans = 0x38u;
    static constexpr ::std::size_t kField_m_GameObject = 0x40u;
    static constexpr ::std::size_t kField_m_IsInited = 0x48u;
    static constexpr ::std::size_t kField_m_IsDestroyed = 0x49u;
    static constexpr ::std::size_t kField_m_SetupItemCallback = 0x50u;
    static constexpr ::std::size_t kField_m_ShownItems = 0x58u;
    static constexpr ::std::size_t kField_m_ItemPool = 0x60u;
    static constexpr ::std::size_t kField_m_ItemCount = 0x68u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x6Cu;
    static constexpr ::std::size_t kField_m_MoveDirLastFrame = 0x70u;
    static constexpr ::std::size_t kField_m_TempItems = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE20E30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE1F4E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE1F640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEE1F710u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE1F7D0u;
    static constexpr ::std::uintptr_t kRva_SetSetupItemCallback = 0xEE20690u;
    static constexpr ::std::uintptr_t kRva_SetSetupItemCallback_2 = 0xEE206E0u;
    static constexpr ::std::uintptr_t kRva_SetItemCount = 0xEE207D0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEE20AF0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xEE20BC0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xEE20CA0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureInit = 0xEE1F5A0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureItemPool = 0xEE20D70u;
    static constexpr ::std::uintptr_t kRva_m_CanTickItems = 0xEE1F920u;
    static constexpr ::std::uintptr_t kRva_m_TryBuildItemsImmediate = 0xEE20A40u;
    static constexpr ::std::uintptr_t kRva_m_OnMoveDirectionChanged = 0xEE1F9B0u;
    static constexpr ::std::uintptr_t kRva_m_TickMoveItems = 0xEE1FA30u;
    static constexpr ::std::uintptr_t kRva_m_TickRecycleItems = 0xEE1FD40u;
    static constexpr ::std::uintptr_t kRva_m_TickCreateNewItems = 0xEE20050u;
    static constexpr ::std::uintptr_t kRva_m_RecycleAllItems = 0xEE208C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewsTicker_TypeDefinitionIndex = 72149u;
#pragma pack(push, 1)
class NewsTicker : public ::UnityEngine::MonoBehaviour {
public:
    using MoveDirectionType = ::RPG::Client::NewsTicker__MoveDirectionType;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::NewsTicker__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::NewsTicker__MoveDirectionType MoveDirection; // 0x18
    ::System::Single ItemSpacing; // 0x1C
    ::UnityEngine::GameObject* ItemPrefab; // 0x20
    ::System::Single MoveSpeed; // 0x28
    ::System::Single StartOffset; // 0x2C
    ::System::Boolean IsPlayOnAwake; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::RectTransform* m_RectTrans; // 0x38
    ::UnityEngine::GameObject* m_GameObject; // 0x40
    ::System::Boolean m_IsInited; // 0x48
    ::System::Boolean m_IsDestroyed; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppObject* m_SetupItemCallback; // 0x50
    ::Il2CppList<::RPG::Client::NewsTickerItem*>* m_ShownItems; // 0x58
    ::Il2CppObject* m_ItemPool; // 0x60
    ::System::UInt32 m_ItemCount; // 0x68
    ::System::Boolean m_IsPlaying; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::RPG::Client::NewsTicker__MoveDirectionType m_MoveDirLastFrame; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppList<::RPG::Client::NewsTickerItem*>* m_TempItems; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE20E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE1F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE1F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEE1F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE1F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSetupItemCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSetupItemCallback { static constexpr ::std::uintptr_t rva = 0xEE20690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSetupItemCallback"; using Fn = Fn_SetSetupItemCallback; };
    ::System::Void SetSetupItemCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_SETSETUPITEMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_SETSETUPITEMCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSetupItemCallback_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetSetupItemCallback_2 { static constexpr ::std::uintptr_t rva = 0xEE206E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSetupItemCallback"; using Fn = Fn_SetSetupItemCallback_2; };
    ::System::Void SetSetupItemCallback_2(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_SETSETUPITEMCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_SETSETUPITEMCALLBACK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetItemCount { static constexpr ::std::uintptr_t rva = 0xEE207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemCount"; using Fn = Fn_SetItemCount; };
    ::System::Void SetItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_SETITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_SETITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEE20AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xEE20BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xEE20CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureInit { static constexpr ::std::uintptr_t rva = 0xEE1F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureInit"; using Fn = Fn_m_EnsureInit; };
    ::System::Boolean m_EnsureInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_ENSUREINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_ENSUREINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureItemPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureItemPool { static constexpr ::std::uintptr_t rva = 0xEE20D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureItemPool"; using Fn = Fn_m_EnsureItemPool; };
    ::System::Void m_EnsureItemPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_ENSUREITEMPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_ENSUREITEMPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanTickItems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanTickItems { static constexpr ::std::uintptr_t rva = 0xEE1F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTickItems"; using Fn = Fn_m_CanTickItems; };
    ::System::Boolean m_CanTickItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_CANTICKITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_CANTICKITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBuildItemsImmediate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBuildItemsImmediate { static constexpr ::std::uintptr_t rva = 0xEE20A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBuildItemsImmediate"; using Fn = Fn_m_TryBuildItemsImmediate; };
    ::System::Void m_TryBuildItemsImmediate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_TRYBUILDITEMSIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_TRYBUILDITEMSIMMEDIATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMoveDirectionChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMoveDirectionChanged { static constexpr ::std::uintptr_t rva = 0xEE1F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMoveDirectionChanged"; using Fn = Fn_m_OnMoveDirectionChanged; };
    ::System::Void m_OnMoveDirectionChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_ONMOVEDIRECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_ONMOVEDIRECTIONCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickMoveItems = ::System::Void (*)(void*, ::ADDNEJFFFJB*, const ::MethodInfo*);
    struct Hook_m_TickMoveItems { static constexpr ::std::uintptr_t rva = 0xEE1FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMoveItems"; using Fn = Fn_m_TickMoveItems; };
    ::System::Void m_TickMoveItems(::ADDNEJFFFJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_TICKMOVEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADDNEJFFFJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_TICKMOVEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickRecycleItems = ::System::Void (*)(void*, ::ADDNEJFFFJB*, const ::MethodInfo*);
    struct Hook_m_TickRecycleItems { static constexpr ::std::uintptr_t rva = 0xEE1FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickRecycleItems"; using Fn = Fn_m_TickRecycleItems; };
    ::System::Void m_TickRecycleItems(::ADDNEJFFFJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_TICKRECYCLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADDNEJFFFJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_TICKRECYCLEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickCreateNewItems = ::System::Void (*)(void*, ::ADDNEJFFFJB*, const ::MethodInfo*);
    struct Hook_m_TickCreateNewItems { static constexpr ::std::uintptr_t rva = 0xEE20050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCreateNewItems"; using Fn = Fn_m_TickCreateNewItems; };
    ::System::Void m_TickCreateNewItems(::ADDNEJFFFJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_TICKCREATENEWITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADDNEJFFFJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_TICKCREATENEWITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecycleAllItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecycleAllItems { static constexpr ::std::uintptr_t rva = 0xEE208C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleAllItems"; using Fn = Fn_m_RecycleAllItems; };
    ::System::Void m_RecycleAllItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_RECYCLEALLITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_RECYCLEALLITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewsTicker) == 0x80, "NewsTicker size mismatch");
static_assert(offsetof(NewsTicker, MoveDirection) == 0x18, "NewsTicker.MoveDirection offset mismatch");
static_assert(offsetof(NewsTicker, ItemSpacing) == 0x1C, "NewsTicker.ItemSpacing offset mismatch");
static_assert(offsetof(NewsTicker, ItemPrefab) == 0x20, "NewsTicker.ItemPrefab offset mismatch");
static_assert(offsetof(NewsTicker, MoveSpeed) == 0x28, "NewsTicker.MoveSpeed offset mismatch");
static_assert(offsetof(NewsTicker, StartOffset) == 0x2C, "NewsTicker.StartOffset offset mismatch");
static_assert(offsetof(NewsTicker, IsPlayOnAwake) == 0x30, "NewsTicker.IsPlayOnAwake offset mismatch");
static_assert(offsetof(NewsTicker, m_RectTrans) == 0x38, "NewsTicker.m_RectTrans offset mismatch");
static_assert(offsetof(NewsTicker, m_GameObject) == 0x40, "NewsTicker.m_GameObject offset mismatch");
static_assert(offsetof(NewsTicker, m_IsInited) == 0x48, "NewsTicker.m_IsInited offset mismatch");
static_assert(offsetof(NewsTicker, m_IsDestroyed) == 0x49, "NewsTicker.m_IsDestroyed offset mismatch");
static_assert(offsetof(NewsTicker, m_SetupItemCallback) == 0x50, "NewsTicker.m_SetupItemCallback offset mismatch");
static_assert(offsetof(NewsTicker, m_ShownItems) == 0x58, "NewsTicker.m_ShownItems offset mismatch");
static_assert(offsetof(NewsTicker, m_ItemPool) == 0x60, "NewsTicker.m_ItemPool offset mismatch");
static_assert(offsetof(NewsTicker, m_ItemCount) == 0x68, "NewsTicker.m_ItemCount offset mismatch");
static_assert(offsetof(NewsTicker, m_IsPlaying) == 0x6C, "NewsTicker.m_IsPlaying offset mismatch");
static_assert(offsetof(NewsTicker, m_MoveDirLastFrame) == 0x70, "NewsTicker.m_MoveDirLastFrame offset mismatch");
static_assert(offsetof(NewsTicker, m_TempItems) == 0x78, "NewsTicker.m_TempItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
