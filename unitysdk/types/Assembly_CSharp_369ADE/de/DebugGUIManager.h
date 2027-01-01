#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_DEBUGGUIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA13A0)
#define RPG_CLIENT_DEBUGGUIMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE9F9D0)
#define RPG_CLIENT_DEBUGGUIMANAGER_ONGUI_OFFSET UNITYSDK_OFFSET(0xDE9FA20)
#define RPG_CLIENT_DEBUGGUIMANAGER_ADDGUI_OFFSET UNITYSDK_OFFSET(0xDE9FFC0)
#define RPG_CLIENT_DEBUGGUIMANAGER_REMOVEGUI_OFFSET UNITYSDK_OFFSET(0xDEA0260)
#define RPG_CLIENT_DEBUGGUIMANAGER_PUSHCONTENTSCALE_OFFSET UNITYSDK_OFFSET(0xDEA0500)
#define RPG_CLIENT_DEBUGGUIMANAGER_POPCONTENTSCALE_OFFSET UNITYSDK_OFFSET(0xDEA0970)
#define RPG_CLIENT_DEBUGGUIMANAGER_GETCURRENTCONTENTSCALE_OFFSET UNITYSDK_OFFSET(0xDEA0B10)
#define RPG_CLIENT_DEBUGGUIMANAGER_PUSHGROUP_OFFSET UNITYSDK_OFFSET(0xDEA0BA0)
#define RPG_CLIENT_DEBUGGUIMANAGER_POPGROUP_OFFSET UNITYSDK_OFFSET(0xDEA0CA0)
#define RPG_CLIENT_DEBUGGUIMANAGER_PUSHCOLOR_OFFSET UNITYSDK_OFFSET(0xDEA0DF0)
#define RPG_CLIENT_DEBUGGUIMANAGER_POPCOLOR_OFFSET UNITYSDK_OFFSET(0xDEA0FC0)
#define RPG_CLIENT_DEBUGGUIMANAGER_BEGINCHANGECHECK_OFFSET UNITYSDK_OFFSET(0xDEA1140)
#define RPG_CLIENT_DEBUGGUIMANAGER_ENDCHANGECHECK_OFFSET UNITYSDK_OFFSET(0xDEA1230)
#define RPG_CLIENT_DEBUGGUIMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDEA1390)

namespace RPG::Client {
namespace offsets {
struct DebugGUIManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71482u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableGUI = 0x18u;
    static constexpr ::std::size_t kField_KCBDMCOHJOA = 0x20u;
    static constexpr ::std::size_t kField_IEDMPIEMCCL = 0x28u;
    static constexpr ::std::size_t kField_IEOFPHMAACP = 0x30u;
    static constexpr ::std::size_t kField_OKDNJDECKIN = 0x38u;
    static constexpr ::std::size_t kField_EHGLOIHMGFG = 0x40u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x12890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA13A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE9F9D0u;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0xDE9FA20u;
    static constexpr int kSlot_OnGUI = 4;
    static constexpr ::std::uintptr_t kRva_AddGUI = 0xDE9FFC0u;
    static constexpr ::std::uintptr_t kRva_RemoveGUI = 0xDEA0260u;
    static constexpr ::std::uintptr_t kRva_PushContentScale = 0xDEA0500u;
    static constexpr ::std::uintptr_t kRva_PopContentScale = 0xDEA0970u;
    static constexpr ::std::uintptr_t kRva_GetCurrentContentScale = 0xDEA0B10u;
    static constexpr ::std::uintptr_t kRva_PushGroup = 0xDEA0BA0u;
    static constexpr ::std::uintptr_t kRva_PopGroup = 0xDEA0CA0u;
    static constexpr ::std::uintptr_t kRva_PushColor = 0xDEA0DF0u;
    static constexpr ::std::uintptr_t kRva_PopColor = 0xDEA0FC0u;
    static constexpr ::std::uintptr_t kRva_BeginChangeCheck = 0xDEA1140u;
    static constexpr ::std::uintptr_t kRva_EndChangeCheck = 0xDEA1230u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xDEA1390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugGUIManager_TypeDefinitionIndex = 71482u;
#pragma pack(push, 1)
class DebugGUIManager : public ::UnityEngine::MonoBehaviour {
public:
    using EMOHFLOEAHH = ::RPG::Client::DebugGUIManager__EMOHFLOEAHH;
    using HLCCCPEMPAE = ::RPG::Client::DebugGUIManager__HLCCCPEMPAE;
    ::System::Boolean EnableGUI; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::LOLEHFDDJKI*>* KCBDMCOHJOA; // 0x20
    ::Il2CppList<::RPG::Client::DebugGUIManager__EMOHFLOEAHH>* IEDMPIEMCCL; // 0x28
    ::Il2CppList<::RPG::Client::DebugGUIManager__HLCCCPEMPAE>* IEOFPHMAACP; // 0x30
    ::Il2CppList<::UnityEngine::Color>* OKDNJDECKIN; // 0x38
    ::Il2CppList<::System::Boolean>* EHGLOIHMGFG; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DebugGUIManager** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::RPG::Client::DebugGUIManager**>(::Il2CppClass::GetStaticFieldFromIndex(DebugGUIManager_TypeDefinitionIndex, 0x12890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE9F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0xDE9FA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGUI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddGUI = ::System::Void (*)(::LOLEHFDDJKI*, const ::MethodInfo*);
    struct Hook_AddGUI { static constexpr ::std::uintptr_t rva = 0xDE9FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGUI"; using Fn = Fn_AddGUI; };
    static ::System::Void AddGUI(::LOLEHFDDJKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_ADDGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LOLEHFDDJKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_ADDGUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveGUI = ::System::Void (*)(::LOLEHFDDJKI*, const ::MethodInfo*);
    struct Hook_RemoveGUI { static constexpr ::std::uintptr_t rva = 0xDEA0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGUI"; using Fn = Fn_RemoveGUI; };
    static ::System::Void RemoveGUI(::LOLEHFDDJKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_REMOVEGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LOLEHFDDJKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_REMOVEGUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PushContentScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PushContentScale { static constexpr ::std::uintptr_t rva = 0xDEA0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushContentScale"; using Fn = Fn_PushContentScale; };
    ::System::Void PushContentScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_PUSHCONTENTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_PUSHCONTENTSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopContentScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopContentScale { static constexpr ::std::uintptr_t rva = 0xDEA0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopContentScale"; using Fn = Fn_PopContentScale; };
    ::System::Void PopContentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_POPCONTENTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_POPCONTENTSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentContentScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentContentScale { static constexpr ::std::uintptr_t rva = 0xDEA0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentContentScale"; using Fn = Fn_GetCurrentContentScale; };
    ::System::Single GetCurrentContentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_GETCURRENTCONTENTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_GETCURRENTCONTENTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushGroup = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_PushGroup { static constexpr ::std::uintptr_t rva = 0xDEA0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushGroup"; using Fn = Fn_PushGroup; };
    ::System::Void PushGroup(::System::Boolean a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_PUSHGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_PUSHGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PopGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopGroup { static constexpr ::std::uintptr_t rva = 0xDEA0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopGroup"; using Fn = Fn_PopGroup; };
    ::System::Void PopGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_POPGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_POPGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_PushColor { static constexpr ::std::uintptr_t rva = 0xDEA0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushColor"; using Fn = Fn_PushColor; };
    ::System::Void PushColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_PUSHCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_PUSHCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopColor { static constexpr ::std::uintptr_t rva = 0xDEA0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopColor"; using Fn = Fn_PopColor; };
    ::System::Void PopColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_POPCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_POPCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginChangeCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginChangeCheck { static constexpr ::std::uintptr_t rva = 0xDEA1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginChangeCheck"; using Fn = Fn_BeginChangeCheck; };
    ::System::Void BeginChangeCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_BEGINCHANGECHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_BEGINCHANGECHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndChangeCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EndChangeCheck { static constexpr ::std::uintptr_t rva = 0xDEA1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndChangeCheck"; using Fn = Fn_EndChangeCheck; };
    ::System::Boolean EndChangeCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_ENDCHANGECHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_ENDCHANGECHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::DebugGUIManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xDEA1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::DebugGUIManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGUIMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DebugGUIManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGUIMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugGUIManager) == 0x48, "DebugGUIManager size mismatch");
static_assert(offsetof(DebugGUIManager, EnableGUI) == 0x18, "DebugGUIManager.EnableGUI offset mismatch");
static_assert(offsetof(DebugGUIManager, KCBDMCOHJOA) == 0x20, "DebugGUIManager.KCBDMCOHJOA offset mismatch");
static_assert(offsetof(DebugGUIManager, IEDMPIEMCCL) == 0x28, "DebugGUIManager.IEDMPIEMCCL offset mismatch");
static_assert(offsetof(DebugGUIManager, IEOFPHMAACP) == 0x30, "DebugGUIManager.IEOFPHMAACP offset mismatch");
static_assert(offsetof(DebugGUIManager, OKDNJDECKIN) == 0x38, "DebugGUIManager.OKDNJDECKIN offset mismatch");
static_assert(offsetof(DebugGUIManager, EHGLOIHMGFG) == 0x40, "DebugGUIManager.EHGLOIHMGFG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
