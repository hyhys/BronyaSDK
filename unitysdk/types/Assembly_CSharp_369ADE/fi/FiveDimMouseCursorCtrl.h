#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimMouseCursorCtrl__CursorState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_CTOR_OFFSET UNITYSDK_OFFSET(0xE8745B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_SETENABLE_OFFSET UNITYSDK_OFFSET(0xE873DC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_SETCURSORHANDLER_OFFSET UNITYSDK_OFFSET(0xE873FA0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_START_OFFSET UNITYSDK_OFFSET(0xE873FF0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8740A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_TRYSHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xE874370)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_TRYHIDECURSOR_OFFSET UNITYSDK_OFFSET(0xE8743F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_ISANYMOVED_OFFSET UNITYSDK_OFFSET(0xE874230)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_DEFAULTCURSORHANDLER_OFFSET UNITYSDK_OFFSET(0xE874460)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE874510)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMouseCursorCtrl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80803u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutoHideSeconds = 0x18u;
    static constexpr ::std::size_t kField_m_CurSorHandler = 0x20u;
    static constexpr ::std::size_t kField_m_CursorState = 0x28u;
    static constexpr ::std::size_t kField_m_Enabled = 0x2Cu;
    static constexpr ::std::size_t kField_m_CountDown = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8745B0u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xE873DC0u;
    static constexpr ::std::uintptr_t kRva_SetCursorHandler = 0xE873FA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE873FF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8740A0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowCursor = 0xE874370u;
    static constexpr ::std::uintptr_t kRva_m_TryHideCursor = 0xE8743F0u;
    static constexpr ::std::uintptr_t kRva_m_IsAnyMoved = 0xE874230u;
    static constexpr ::std::uintptr_t kRva_m_DefaultCursorHandler = 0xE874460u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE874510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMouseCursorCtrl_TypeDefinitionIndex = 80803u;
#pragma pack(push, 1)
class FiveDimMouseCursorCtrl : public ::UnityEngine::MonoBehaviour {
public:
    using CursorState = ::RPG::Client::LittleGame::FiveDim::FiveDimMouseCursorCtrl__CursorState;
    ::System::Single m_AutoHideSeconds; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppObject* m_CurSorHandler; // 0x20
    ::RPG::Client::LittleGame::FiveDim::FiveDimMouseCursorCtrl__CursorState m_CursorState; // 0x28
    ::System::Boolean m_Enabled; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single m_CountDown; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8745B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xE873DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCursorHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCursorHandler { static constexpr ::std::uintptr_t rva = 0xE873FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursorHandler"; using Fn = Fn_SetCursorHandler; };
    ::System::Void SetCursorHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_SETCURSORHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_SETCURSORHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE873FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8740A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowCursor { static constexpr ::std::uintptr_t rva = 0xE874370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowCursor"; using Fn = Fn_m_TryShowCursor; };
    ::System::Void m_TryShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_TRYSHOWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_TRYSHOWCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryHideCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryHideCursor { static constexpr ::std::uintptr_t rva = 0xE8743F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryHideCursor"; using Fn = Fn_m_TryHideCursor; };
    ::System::Void m_TryHideCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_TRYHIDECURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_TRYHIDECURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAnyMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAnyMoved { static constexpr ::std::uintptr_t rva = 0xE874230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAnyMoved"; using Fn = Fn_m_IsAnyMoved; };
    ::System::Boolean m_IsAnyMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_ISANYMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_ISANYMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DefaultCursorHandler = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DefaultCursorHandler { static constexpr ::std::uintptr_t rva = 0xE874460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefaultCursorHandler"; using Fn = Fn_m_DefaultCursorHandler; };
    ::System::Void m_DefaultCursorHandler(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_DEFAULTCURSORHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_DEFAULTCURSORHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE874510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMOUSECURSORCTRL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMouseCursorCtrl) == 0x38, "FiveDimMouseCursorCtrl size mismatch");
static_assert(offsetof(FiveDimMouseCursorCtrl, m_AutoHideSeconds) == 0x18, "FiveDimMouseCursorCtrl.m_AutoHideSeconds offset mismatch");
static_assert(offsetof(FiveDimMouseCursorCtrl, m_CurSorHandler) == 0x20, "FiveDimMouseCursorCtrl.m_CurSorHandler offset mismatch");
static_assert(offsetof(FiveDimMouseCursorCtrl, m_CursorState) == 0x28, "FiveDimMouseCursorCtrl.m_CursorState offset mismatch");
static_assert(offsetof(FiveDimMouseCursorCtrl, m_Enabled) == 0x2C, "FiveDimMouseCursorCtrl.m_Enabled offset mismatch");
static_assert(offsetof(FiveDimMouseCursorCtrl, m_CountDown) == 0x30, "FiveDimMouseCursorCtrl.m_CountDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
