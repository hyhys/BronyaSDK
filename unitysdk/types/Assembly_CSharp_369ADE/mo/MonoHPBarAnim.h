#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOHPBARANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3BEF0)
#define RPG_CLIENT_MONOHPBARANIM_SETVALUEWITHTWEEN_OFFSET UNITYSDK_OFFSET(0xEC3B8B0)
#define RPG_CLIENT_MONOHPBARANIM_SETVALUE_OFFSET UNITYSDK_OFFSET(0xEC3B990)
#define RPG_CLIENT_MONOHPBARANIM_ADDTWEENHANDLER_OFFSET UNITYSDK_OFFSET(0xEC3BB80)
#define RPG_CLIENT_MONOHPBARANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC3BBE0)
#define RPG_CLIENT_MONOHPBARANIM_SETFILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xEC3BAA0)
#define RPG_CLIENT_MONOHPBARANIM_INVOKETWEENHANDLER_OFFSET UNITYSDK_OFFSET(0xEC3BE90)

namespace RPG::Client {
namespace offsets {
struct MonoHPBarAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75873u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPBar = 0x18u;
    static constexpr ::std::size_t kField__from = 0x20u;
    static constexpr ::std::size_t kField__to = 0x24u;
    static constexpr ::std::size_t kField__duration = 0x28u;
    static constexpr ::std::size_t kField__updating = 0x2Cu;
    static constexpr ::std::size_t kField__startTime = 0x30u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x38u;
    static constexpr ::std::size_t kField_m_TweenHandler = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3BEF0u;
    static constexpr ::std::uintptr_t kRva_SetValueWithTween = 0xEC3B8B0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0xEC3B990u;
    static constexpr ::std::uintptr_t kRva_AddTweenHandler = 0xEC3BB80u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC3BBE0u;
    static constexpr ::std::uintptr_t kRva_m_SetFillAmount = 0xEC3BAA0u;
    static constexpr ::std::uintptr_t kRva_m_InvokeTweenHandler = 0xEC3BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoHPBarAnim_TypeDefinitionIndex = 75873u;
#pragma pack(push, 1)
class MonoHPBarAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::HPBar* HPBar; // 0x18
    ::System::Single _from; // 0x20
    ::System::Single _to; // 0x24
    ::System::Single _duration; // 0x28
    ::System::Boolean _updating; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single _startTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::XLua::LuaTable* m_LuaTable; // 0x38
    ::Il2CppObject* m_TweenHandler; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValueWithTween = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValueWithTween { static constexpr ::std::uintptr_t rva = 0xEC3B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueWithTween"; using Fn = Fn_SetValueWithTween; };
    ::System::Void SetValueWithTween(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_SETVALUEWITHTWEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_SETVALUEWITHTWEEN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0xEC3B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTweenHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_AddTweenHandler { static constexpr ::std::uintptr_t rva = 0xEC3BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTweenHandler"; using Fn = Fn_AddTweenHandler; };
    ::System::Void AddTweenHandler(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_ADDTWEENHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_ADDTWEENHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC3BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFillAmount { static constexpr ::std::uintptr_t rva = 0xEC3BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFillAmount"; using Fn = Fn_m_SetFillAmount; };
    ::System::Void m_SetFillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_SETFILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_SETFILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvokeTweenHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvokeTweenHandler { static constexpr ::std::uintptr_t rva = 0xEC3BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeTweenHandler"; using Fn = Fn_m_InvokeTweenHandler; };
    ::System::Void m_InvokeTweenHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHPBARANIM_INVOKETWEENHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHPBARANIM_INVOKETWEENHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoHPBarAnim) == 0x48, "MonoHPBarAnim size mismatch");
static_assert(offsetof(MonoHPBarAnim, HPBar) == 0x18, "MonoHPBarAnim.HPBar offset mismatch");
static_assert(offsetof(MonoHPBarAnim, _from) == 0x20, "MonoHPBarAnim._from offset mismatch");
static_assert(offsetof(MonoHPBarAnim, _to) == 0x24, "MonoHPBarAnim._to offset mismatch");
static_assert(offsetof(MonoHPBarAnim, _duration) == 0x28, "MonoHPBarAnim._duration offset mismatch");
static_assert(offsetof(MonoHPBarAnim, _updating) == 0x2C, "MonoHPBarAnim._updating offset mismatch");
static_assert(offsetof(MonoHPBarAnim, _startTime) == 0x30, "MonoHPBarAnim._startTime offset mismatch");
static_assert(offsetof(MonoHPBarAnim, m_LuaTable) == 0x38, "MonoHPBarAnim.m_LuaTable offset mismatch");
static_assert(offsetof(MonoHPBarAnim, m_TweenHandler) == 0x40, "MonoHPBarAnim.m_TweenHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
