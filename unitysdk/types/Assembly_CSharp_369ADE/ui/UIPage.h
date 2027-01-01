#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF883010)
#define RPG_CLIENT_UIPAGE_START_OFFSET UNITYSDK_OFFSET(0xF883020)
#define RPG_CLIENT_UIPAGE_SETFINISH_OFFSET UNITYSDK_OFFSET(0xF883090)
#define RPG_CLIENT_UIPAGE_GETISFINISH_OFFSET UNITYSDK_OFFSET(0xF8830D0)
#define RPG_CLIENT_UIPAGE_GETUIGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF883110)
#define RPG_CLIENT_UIPAGE_TICK_OFFSET UNITYSDK_OFFSET(0xF883160)
#define RPG_CLIENT_UIPAGE_GET_RETAINLIFETIME_OFFSET UNITYSDK_OFFSET(0xF883220)
#define RPG_CLIENT_UIPAGE_SET_RETAINLIFETIME_OFFSET UNITYSDK_OFFSET(0xF883230)

namespace RPG::Client {
namespace offsets {
struct UIPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72166u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxLifeTime = 0x18u;
    static constexpr ::std::size_t kField_m_RetainLifeTime_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_AssetPrefab = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentLife = 0x28u;
    static constexpr ::std::size_t kField_m_Finish = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF883010u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF883020u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xF883090u;
    static constexpr ::std::uintptr_t kRva_GetIsFinish = 0xF8830D0u;
    static constexpr ::std::uintptr_t kRva_GetUIGameObject = 0xF883110u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF883160u;
    static constexpr ::std::uintptr_t kRva_get_RetainLifeTime = 0xF883220u;
    static constexpr ::std::uintptr_t kRva_set_RetainLifeTime = 0xF883230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPage_TypeDefinitionIndex = 72166u;
#pragma pack(push, 1)
class UIPage : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MaxLifeTime; // 0x18
    ::System::Boolean m_RetainLifeTime_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Object* AssetPrefab; // 0x20
    ::System::Single m_CurrentLife; // 0x28
    ::System::Boolean m_Finish; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF883010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF883020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xF883090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_SETFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsFinish { static constexpr ::std::uintptr_t rva = 0xF8830D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsFinish"; using Fn = Fn_GetIsFinish; };
    ::System::Boolean GetIsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_GETISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_GETISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIGameObject { static constexpr ::std::uintptr_t rva = 0xF883110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIGameObject"; using Fn = Fn_GetUIGameObject; };
    ::UnityEngine::GameObject* GetUIGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_GETUIGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_GETUIGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF883160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RetainLifeTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RetainLifeTime { static constexpr ::std::uintptr_t rva = 0xF883220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RetainLifeTime"; using Fn = Fn_get_RetainLifeTime; };
    ::System::Boolean get_RetainLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_GET_RETAINLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_GET_RETAINLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RetainLifeTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RetainLifeTime { static constexpr ::std::uintptr_t rva = 0xF883230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RetainLifeTime"; using Fn = Fn_set_RetainLifeTime; };
    ::System::Void set_RetainLifeTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGE_SET_RETAINLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGE_SET_RETAINLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPage) == 0x30, "UIPage size mismatch");
static_assert(offsetof(UIPage, MaxLifeTime) == 0x18, "UIPage.MaxLifeTime offset mismatch");
static_assert(offsetof(UIPage, m_RetainLifeTime_k_u_BackingField) == 0x1C, "UIPage.m_RetainLifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(UIPage, AssetPrefab) == 0x20, "UIPage.AssetPrefab offset mismatch");
static_assert(offsetof(UIPage, m_CurrentLife) == 0x28, "UIPage.m_CurrentLife offset mismatch");
static_assert(offsetof(UIPage, m_Finish) == 0x2C, "UIPage.m_Finish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
