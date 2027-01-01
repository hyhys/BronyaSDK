#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOUIFOCUSHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC83110)
#define RPG_CLIENT_MONOUIFOCUSHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC82A10)
#define RPG_CLIENT_MONOUIFOCUSHELPER_MOVE_OFFSET UNITYSDK_OFFSET(0xEC82C40)
#define RPG_CLIENT_MONOUIFOCUSHELPER_REGISTERFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC830B0)
#define RPG_CLIENT_MONOUIFOCUSHELPER_DOMOVE_OFFSET UNITYSDK_OFFSET(0xEC82AD0)
#define RPG_CLIENT_MONOUIFOCUSHELPER_DOONFINISH_OFFSET UNITYSDK_OFFSET(0xEC82BC0)
#define RPG_CLIENT_MONOUIFOCUSHELPER_DOONSTART_OFFSET UNITYSDK_OFFSET(0xEC83050)

namespace RPG::Client {
namespace offsets {
struct MonoUIFocusHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75906u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScrollRectRef = 0x18u;
    static constexpr ::std::size_t kField_FocusInterval = 0x20u;
    static constexpr ::std::size_t kField_m_TargetRectTransform = 0x28u;
    static constexpr ::std::size_t kField_m_CanMove = 0x30u;
    static constexpr ::std::size_t kField_m_StartContentLocalPosition = 0x34u;
    static constexpr ::std::size_t kField_m_EndContentLocalPosition = 0x40u;
    static constexpr ::std::size_t kField_m_CurTime = 0x4Cu;
    static constexpr ::std::size_t kField_m_TotalTime = 0x50u;
    static constexpr ::std::size_t kField_m_OnPerformFinished = 0x58u;
    static constexpr ::std::size_t kField_m_Table = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC83110u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC82A10u;
    static constexpr ::std::uintptr_t kRva_Move = 0xEC82C40u;
    static constexpr ::std::uintptr_t kRva_RegisterFinishCallback = 0xEC830B0u;
    static constexpr ::std::uintptr_t kRva_m_DoMove = 0xEC82AD0u;
    static constexpr ::std::uintptr_t kRva_m_DoOnFinish = 0xEC82BC0u;
    static constexpr ::std::uintptr_t kRva_m_DoOnStart = 0xEC83050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIFocusHelper_TypeDefinitionIndex = 75906u;
#pragma pack(push, 1)
class MonoUIFocusHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::ScrollRect* ScrollRectRef; // 0x18
    ::System::Single FocusInterval; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::RectTransform* m_TargetRectTransform; // 0x28
    ::System::Boolean m_CanMove; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 m_StartContentLocalPosition; // 0x34
    ::UnityEngine::Vector3 m_EndContentLocalPosition; // 0x40
    ::System::Single m_CurTime; // 0x4C
    ::System::Single m_TotalTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppObject* m_OnPerformFinished; // 0x58
    ::XLua::LuaTable* m_Table; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC83110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC82A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xEC82C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_MOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_RegisterFinishCallback { static constexpr ::std::uintptr_t rva = 0xEC830B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFinishCallback"; using Fn = Fn_RegisterFinishCallback; };
    ::System::Void RegisterFinishCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_REGISTERFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_REGISTERFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoMove { static constexpr ::std::uintptr_t rva = 0xEC82AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoMove"; using Fn = Fn_m_DoMove; };
    ::System::Void m_DoMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_DOMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_DOMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoOnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoOnFinish { static constexpr ::std::uintptr_t rva = 0xEC82BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoOnFinish"; using Fn = Fn_m_DoOnFinish; };
    ::System::Void m_DoOnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_DOONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_DOONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoOnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoOnStart { static constexpr ::std::uintptr_t rva = 0xEC83050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoOnStart"; using Fn = Fn_m_DoOnStart; };
    ::System::Void m_DoOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIFOCUSHELPER_DOONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIFOCUSHELPER_DOONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIFocusHelper) == 0x68, "MonoUIFocusHelper size mismatch");
static_assert(offsetof(MonoUIFocusHelper, ScrollRectRef) == 0x18, "MonoUIFocusHelper.ScrollRectRef offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, FocusInterval) == 0x20, "MonoUIFocusHelper.FocusInterval offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_TargetRectTransform) == 0x28, "MonoUIFocusHelper.m_TargetRectTransform offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_CanMove) == 0x30, "MonoUIFocusHelper.m_CanMove offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_StartContentLocalPosition) == 0x34, "MonoUIFocusHelper.m_StartContentLocalPosition offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_EndContentLocalPosition) == 0x40, "MonoUIFocusHelper.m_EndContentLocalPosition offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_CurTime) == 0x4C, "MonoUIFocusHelper.m_CurTime offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_TotalTime) == 0x50, "MonoUIFocusHelper.m_TotalTime offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_OnPerformFinished) == 0x58, "MonoUIFocusHelper.m_OnPerformFinished offset mismatch");
static_assert(offsetof(MonoUIFocusHelper, m_Table) == 0x60, "MonoUIFocusHelper.m_Table offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
