#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5BE40)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC5A3E0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC5AF30)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEC5B0B0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_SETVALUE_OFFSET UNITYSDK_OFFSET(0xEC5B1F0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_PLAY_OFFSET UNITYSDK_OFFSET(0xEC5B690)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_FORCEFINISH_OFFSET UNITYSDK_OFFSET(0xEC5B890)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_REGISTERLUAPROGRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5BA40)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_REGISTERPROGRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5BAA0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC5BAF0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_GETPLAYINDEX_OFFSET UNITYSDK_OFFSET(0xEC5BB50)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_DOPLAY_OFFSET UNITYSDK_OFFSET(0xEC5A840)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONNEWITEM_OFFSET UNITYSDK_OFFSET(0xEC5BC70)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_SETVALUE_OFFSET_2 UNITYSDK_OFFSET(0xEC5B3D0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_GETNUMLEN_OFFSET UNITYSDK_OFFSET(0xEC5B340)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONITEMPLAYFINISHED_OFFSET UNITYSDK_OFFSET(0xEC5BDD0)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_NOTIFYPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xEC5AE70)
#define RPG_CLIENT_MONONUMSCROLLCONTROLLER_GET_ISFIXEDLEN_OFFSET UNITYSDK_OFFSET(0xEC5B3C0)

namespace RPG::Client {
namespace offsets {
struct MonoNumScrollController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72162u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartWaitTime = 0x18u;
    static constexpr ::std::size_t kField_DeltaTime = 0x1Cu;
    static constexpr ::std::size_t kField_ExtraScrollTimes = 0x20u;
    static constexpr ::std::size_t kField_AudioEventName = 0x28u;
    static constexpr ::std::size_t kField_m_NumListView = 0x30u;
    static constexpr ::std::size_t kField_m_TotalCount = 0x38u;
    static constexpr ::std::size_t kField_m_StartValue = 0x40u;
    static constexpr ::std::size_t kField_m_EndValue = 0x48u;
    static constexpr ::std::size_t kField_m_PlayCount = 0x50u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x54u;
    static constexpr ::std::size_t kField_m_TotalTime = 0x58u;
    static constexpr ::std::size_t kField_m_PlayingTime = 0x5Cu;
    static constexpr ::std::size_t kField_m_LastProgress = 0x60u;
    static constexpr ::std::size_t kField_m_OnPlayEnd = 0x68u;
    static constexpr ::std::size_t kField_m_OnProgressChanged = 0x70u;
    static constexpr ::std::size_t kField_m_OnProgressChangedLuaCallback = 0x78u;
    static constexpr ::std::size_t kField_m_LuaSelf = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5BE40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC5A3E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC5AF30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC5B0B0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0xEC5B1F0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEC5B690u;
    static constexpr ::std::uintptr_t kRva_ForceFinish = 0xEC5B890u;
    static constexpr ::std::uintptr_t kRva_RegisterLuaProgressCallback = 0xEC5BA40u;
    static constexpr ::std::uintptr_t kRva_RegisterProgressCallback = 0xEC5BAA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC5BAF0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayIndex = 0xEC5BB50u;
    static constexpr ::std::uintptr_t kRva_m_DoPlay = 0xEC5A840u;
    static constexpr ::std::uintptr_t kRva_m_OnNewItem = 0xEC5BC70u;
    static constexpr ::std::uintptr_t kRva_m_SetValue = 0xEC5B3D0u;
    static constexpr ::std::uintptr_t kRva_m_GetNumLen = 0xEC5B340u;
    static constexpr ::std::uintptr_t kRva_m_OnItemPlayFinished = 0xEC5BDD0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyProgressChanged = 0xEC5AE70u;
    static constexpr ::std::uintptr_t kRva_get_u_IsFixedLen = 0xEC5B3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoNumScrollController_TypeDefinitionIndex = 72162u;
#pragma pack(push, 1)
class MonoNumScrollController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single StartWaitTime; // 0x18
    ::System::Single DeltaTime; // 0x1C
    ::System::UInt32 ExtraScrollTimes; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AudioEventName; // 0x28
    ::RPG::Client::StaticListView* m_NumListView; // 0x30
    ::System::Int32 m_TotalCount; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::UInt64 m_StartValue; // 0x40
    ::System::UInt64 m_EndValue; // 0x48
    ::System::Int32 m_PlayCount; // 0x50
    ::System::Boolean m_IsPlaying; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single m_TotalTime; // 0x58
    ::System::Single m_PlayingTime; // 0x5C
    ::System::Single m_LastProgress; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::Action* m_OnPlayEnd; // 0x68
    ::Il2CppObject* m_OnProgressChanged; // 0x70
    ::Il2CppObject* m_OnProgressChangedLuaCallback; // 0x78
    ::XLua::LuaTable* m_LuaSelf; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC5A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC5AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC5B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0xEC5B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEC5B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::UInt64 a1, ::System::UInt64 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ForceFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceFinish { static constexpr ::std::uintptr_t rva = 0xEC5B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceFinish"; using Fn = Fn_ForceFinish; };
    ::System::Void ForceFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_FORCEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_FORCEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterLuaProgressCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_RegisterLuaProgressCallback { static constexpr ::std::uintptr_t rva = 0xEC5BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLuaProgressCallback"; using Fn = Fn_RegisterLuaProgressCallback; };
    ::System::Void RegisterLuaProgressCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_REGISTERLUAPROGRESSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_REGISTERLUAPROGRESSCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterProgressCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterProgressCallback { static constexpr ::std::uintptr_t rva = 0xEC5BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterProgressCallback"; using Fn = Fn_RegisterProgressCallback; };
    ::System::Void RegisterProgressCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_REGISTERPROGRESSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_REGISTERPROGRESSCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC5BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayIndex = ::System::Int32 (*)(void*, ::System::UInt64, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetPlayIndex { static constexpr ::std::uintptr_t rva = 0xEC5BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayIndex"; using Fn = Fn_m_GetPlayIndex; };
    ::System::Int32 m_GetPlayIndex(::System::UInt64 a1, ::System::UInt64 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_GETPLAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt64, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_GETPLAYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DoPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoPlay { static constexpr ::std::uintptr_t rva = 0xEC5A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPlay"; using Fn = Fn_m_DoPlay; };
    ::System::Void m_DoPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_DOPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_DOPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNewItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnNewItem { static constexpr ::std::uintptr_t rva = 0xEC5BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewItem"; using Fn = Fn_m_OnNewItem; };
    ::RPG::Client::StaticListViewItem* m_OnNewItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONNEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONNEWITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetValue = ::System::Void (*)(void*, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetValue { static constexpr ::std::uintptr_t rva = 0xEC5B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetValue"; using Fn = Fn_m_SetValue; };
    ::System::Void m_SetValue(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_SETVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_SETVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetNumLen = ::System::Int32 (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_GetNumLen { static constexpr ::std::uintptr_t rva = 0xEC5B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNumLen"; using Fn = Fn_m_GetNumLen; };
    ::System::Int32 m_GetNumLen(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_GETNUMLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_GETNUMLEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnItemPlayFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItemPlayFinished { static constexpr ::std::uintptr_t rva = 0xEC5BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemPlayFinished"; using Fn = Fn_m_OnItemPlayFinished; };
    ::System::Void m_OnItemPlayFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONITEMPLAYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_ONITEMPLAYFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyProgressChanged = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_NotifyProgressChanged { static constexpr ::std::uintptr_t rva = 0xEC5AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyProgressChanged"; using Fn = Fn_m_NotifyProgressChanged; };
    ::System::Void m_NotifyProgressChanged(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_NOTIFYPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_NOTIFYPROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsFixedLen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsFixedLen { static constexpr ::std::uintptr_t rva = 0xEC5B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsFixedLen"; using Fn = Fn_get_u_IsFixedLen; };
    ::System::Boolean get_u_IsFixedLen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONUMSCROLLCONTROLLER_GET_ISFIXEDLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONUMSCROLLCONTROLLER_GET_ISFIXEDLEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoNumScrollController) == 0x88, "MonoNumScrollController size mismatch");
static_assert(offsetof(MonoNumScrollController, StartWaitTime) == 0x18, "MonoNumScrollController.StartWaitTime offset mismatch");
static_assert(offsetof(MonoNumScrollController, DeltaTime) == 0x1C, "MonoNumScrollController.DeltaTime offset mismatch");
static_assert(offsetof(MonoNumScrollController, ExtraScrollTimes) == 0x20, "MonoNumScrollController.ExtraScrollTimes offset mismatch");
static_assert(offsetof(MonoNumScrollController, AudioEventName) == 0x28, "MonoNumScrollController.AudioEventName offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_NumListView) == 0x30, "MonoNumScrollController.m_NumListView offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_TotalCount) == 0x38, "MonoNumScrollController.m_TotalCount offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_StartValue) == 0x40, "MonoNumScrollController.m_StartValue offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_EndValue) == 0x48, "MonoNumScrollController.m_EndValue offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_PlayCount) == 0x50, "MonoNumScrollController.m_PlayCount offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_IsPlaying) == 0x54, "MonoNumScrollController.m_IsPlaying offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_TotalTime) == 0x58, "MonoNumScrollController.m_TotalTime offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_PlayingTime) == 0x5C, "MonoNumScrollController.m_PlayingTime offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_LastProgress) == 0x60, "MonoNumScrollController.m_LastProgress offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_OnPlayEnd) == 0x68, "MonoNumScrollController.m_OnPlayEnd offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_OnProgressChanged) == 0x70, "MonoNumScrollController.m_OnProgressChanged offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_OnProgressChangedLuaCallback) == 0x78, "MonoNumScrollController.m_OnProgressChangedLuaCallback offset mismatch");
static_assert(offsetof(MonoNumScrollController, m_LuaSelf) == 0x80, "MonoNumScrollController.m_LuaSelf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
