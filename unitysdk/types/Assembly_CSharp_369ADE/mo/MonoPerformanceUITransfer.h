#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5E2C0)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETTICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5DDC0)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETTICKCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0xEC5DE20)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CLEARTICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5DE80)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETLATETICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5DED0)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETLATETICKCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0xEC5DF30)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CLEARLATETICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5DF90)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC5DFE0)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC5E080)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC5E120)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC5E160)
#define RPG_CLIENT_MONOPERFORMANCEUITRANSFER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC5E210)

namespace RPG::Client {
namespace offsets {
struct MonoPerformanceUITransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75885u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tickCallback = 0x18u;
    static constexpr ::std::size_t kField__tickCallbackWithoutSelf = 0x20u;
    static constexpr ::std::size_t kField__luaSelf = 0x28u;
    static constexpr ::std::size_t kField__lateTickCallback = 0x30u;
    static constexpr ::std::size_t kField__lateTickCallbackWithoutSelf = 0x38u;
    static constexpr ::std::size_t kField__lateTickLuaSelf = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5E2C0u;
    static constexpr ::std::uintptr_t kRva_SetTickCallback = 0xEC5DDC0u;
    static constexpr ::std::uintptr_t kRva_SetTickCallback_2 = 0xEC5DE20u;
    static constexpr ::std::uintptr_t kRva_ClearTickCallback = 0xEC5DE80u;
    static constexpr ::std::uintptr_t kRva_SetLateTickCallback = 0xEC5DED0u;
    static constexpr ::std::uintptr_t kRva_SetLateTickCallback_2 = 0xEC5DF30u;
    static constexpr ::std::uintptr_t kRva_ClearLateTickCallback = 0xEC5DF90u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC5DFE0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC5E080u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC5E120u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC5E160u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC5E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPerformanceUITransfer_TypeDefinitionIndex = 75885u;
#pragma pack(push, 1)
class MonoPerformanceUITransfer : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* _tickCallback; // 0x18
    ::Il2CppObject* _tickCallbackWithoutSelf; // 0x20
    ::XLua::LuaTable* _luaSelf; // 0x28
    ::Il2CppObject* _lateTickCallback; // 0x30
    ::Il2CppObject* _lateTickCallbackWithoutSelf; // 0x38
    ::XLua::LuaTable* _lateTickLuaSelf; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTickCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetTickCallback { static constexpr ::std::uintptr_t rva = 0xEC5DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTickCallback"; using Fn = Fn_SetTickCallback; };
    ::System::Void SetTickCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETTICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETTICKCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTickCallback_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTickCallback_2 { static constexpr ::std::uintptr_t rva = 0xEC5DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTickCallback"; using Fn = Fn_SetTickCallback_2; };
    ::System::Void SetTickCallback_2(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETTICKCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETTICKCALLBACK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearTickCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTickCallback { static constexpr ::std::uintptr_t rva = 0xEC5DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTickCallback"; using Fn = Fn_ClearTickCallback; };
    ::System::Void ClearTickCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CLEARTICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CLEARTICKCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLateTickCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetLateTickCallback { static constexpr ::std::uintptr_t rva = 0xEC5DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLateTickCallback"; using Fn = Fn_SetLateTickCallback; };
    ::System::Void SetLateTickCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETLATETICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETLATETICKCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLateTickCallback_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLateTickCallback_2 { static constexpr ::std::uintptr_t rva = 0xEC5DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLateTickCallback"; using Fn = Fn_SetLateTickCallback_2; };
    ::System::Void SetLateTickCallback_2(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETLATETICKCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SETLATETICKCALLBACK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearLateTickCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLateTickCallback { static constexpr ::std::uintptr_t rva = 0xEC5DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLateTickCallback"; using Fn = Fn_ClearLateTickCallback; };
    ::System::Void ClearLateTickCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CLEARLATETICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_CLEARLATETICKCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC5DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC5E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC5E120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC5E160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC5E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEUITRANSFER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEUITRANSFER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPerformanceUITransfer) == 0x48, "MonoPerformanceUITransfer size mismatch");
static_assert(offsetof(MonoPerformanceUITransfer, _tickCallback) == 0x18, "MonoPerformanceUITransfer._tickCallback offset mismatch");
static_assert(offsetof(MonoPerformanceUITransfer, _tickCallbackWithoutSelf) == 0x20, "MonoPerformanceUITransfer._tickCallbackWithoutSelf offset mismatch");
static_assert(offsetof(MonoPerformanceUITransfer, _luaSelf) == 0x28, "MonoPerformanceUITransfer._luaSelf offset mismatch");
static_assert(offsetof(MonoPerformanceUITransfer, _lateTickCallback) == 0x30, "MonoPerformanceUITransfer._lateTickCallback offset mismatch");
static_assert(offsetof(MonoPerformanceUITransfer, _lateTickCallbackWithoutSelf) == 0x38, "MonoPerformanceUITransfer._lateTickCallbackWithoutSelf offset mismatch");
static_assert(offsetof(MonoPerformanceUITransfer, _lateTickLuaSelf) == 0x40, "MonoPerformanceUITransfer._lateTickLuaSelf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
