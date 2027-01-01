#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC76E90)
#define RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_SETUPCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xEC76C80)
#define RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC76CE0)
#define RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC76DF0)
#define RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC76E40)
#define RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xEC76D30)

namespace RPG::Client {
namespace offsets {
struct MonoTransformActiveChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75904u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LuaTable = 0x18u;
    static constexpr ::std::size_t kField_m_ActiveChangeCallBack = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC76E90u;
    static constexpr ::std::uintptr_t kRva_SetupChangeCallBack = 0xEC76C80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC76CE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC76DF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC76E40u;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChange = 0xEC76D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTransformActiveChange_TypeDefinitionIndex = 75904u;
#pragma pack(push, 1)
class MonoTransformActiveChange : public ::UnityEngine::MonoBehaviour {
public:
    ::XLua::LuaTable* m_LuaTable; // 0x18
    ::Il2CppObject* m_ActiveChangeCallBack; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC76E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupChangeCallBack = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetupChangeCallBack { static constexpr ::std::uintptr_t rva = 0xEC76C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupChangeCallBack"; using Fn = Fn_SetupChangeCallBack; };
    ::System::Void SetupChangeCallBack(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_SETUPCHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_SETUPCHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC76CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC76DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC76E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActiveChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActiveChange { static constexpr ::std::uintptr_t rva = 0xEC76D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActiveChange"; using Fn = Fn_m_OnActiveChange; };
    ::System::Void m_OnActiveChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRANSFORMACTIVECHANGE_ONACTIVECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTransformActiveChange) == 0x28, "MonoTransformActiveChange size mismatch");
static_assert(offsetof(MonoTransformActiveChange, m_LuaTable) == 0x18, "MonoTransformActiveChange.m_LuaTable offset mismatch");
static_assert(offsetof(MonoTransformActiveChange, m_ActiveChangeCallBack) == 0x20, "MonoTransformActiveChange.m_ActiveChangeCallBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
