#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/sd/SDKUIRect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_PS_SDKUICONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF4B540)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF499E0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF499F0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x1DF49A00)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF49A10)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_GETACTIVEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF4A660)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_HIGHLIGHTNEXTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF4A1F0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_SEARCHNEXTHIGHLIGHTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF4AC10)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct SDKUIController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0xB4A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF4B540u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DF499E0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DF499F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DF49A00u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF49A10u;
    static constexpr ::std::uintptr_t kRva_GetActiveGameObject = 0x1DF4A660u;
    static constexpr ::std::uintptr_t kRva_HighlightNextGameObject = 0x1DF4A1F0u;
    static constexpr ::std::uintptr_t kRva_SearchNextHighlightGameObject = 0x1DF4AC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIController_TypeDefinitionIndex = 9041u;
#pragma pack(push, 1)
class SDKUIController : public ::UnityEngine::MonoBehaviour {
public:
    using Direction = ::MiHoYo::SDK::PS::SDKUIController__Direction;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::SDKUIController** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::SDKUIController**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIController_TypeDefinitionIndex, 0xB4A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF4B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::PS::SDKUIController* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DF499E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::PS::SDKUIController* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PS::SDKUIController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::PS::SDKUIController*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DF499F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::PS::SDKUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PS::SDKUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DF49A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF49A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveGameObject { static constexpr ::std::uintptr_t rva = 0x1DF4A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveGameObject"; using Fn = Fn_GetActiveGameObject; };
    ::UnityEngine::GameObject* GetActiveGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_GETACTIVEGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_GETACTIVEGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HighlightNextGameObject = ::System::Void (*)(void*, ::MiHoYo::SDK::PS::SDKUIController__Direction, const ::MethodInfo*);
    struct Hook_HighlightNextGameObject { static constexpr ::std::uintptr_t rva = 0x1DF4A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HighlightNextGameObject"; using Fn = Fn_HighlightNextGameObject; };
    ::System::Void HighlightNextGameObject(::MiHoYo::SDK::PS::SDKUIController__Direction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_HIGHLIGHTNEXTGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PS::SDKUIController__Direction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_HIGHLIGHTNEXTGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SearchNextHighlightGameObject = ::UnityEngine::GameObject* (*)(void*, ::MiHoYo::SDK::PS::SDKUIController__Direction, ::Il2CppObject*, ::MiHoYo::SDK::PS::SDKUIRect, ::MiHoYo::SDK::PS::SDKUIDialog*, ::MiHoYo::SDK::PS::SDKUIRect, const ::MethodInfo*);
    struct Hook_SearchNextHighlightGameObject { static constexpr ::std::uintptr_t rva = 0x1DF4AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchNextHighlightGameObject"; using Fn = Fn_SearchNextHighlightGameObject; };
    ::UnityEngine::GameObject* SearchNextHighlightGameObject(::MiHoYo::SDK::PS::SDKUIController__Direction a1, ::Il2CppObject* a2, ::MiHoYo::SDK::PS::SDKUIRect a3, ::MiHoYo::SDK::PS::SDKUIDialog* a4, ::MiHoYo::SDK::PS::SDKUIRect a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLER_SEARCHNEXTHIGHLIGHTGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::MiHoYo::SDK::PS::SDKUIController__Direction, ::Il2CppObject*, ::MiHoYo::SDK::PS::SDKUIRect, ::MiHoYo::SDK::PS::SDKUIDialog*, ::MiHoYo::SDK::PS::SDKUIRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLER_SEARCHNEXTHIGHLIGHTGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUIController) == 0x18, "SDKUIController size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
