#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD65A390)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_CREATE_OFFSET UNITYSDK_OFFSET(0xD65A3A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xD65A440)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xD65A590)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD65AAB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_SETAICONFIG_OFFSET UNITYSDK_OFFSET(0xD65AB00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_SETAIVARIABLEFLOAT_OFFSET UNITYSDK_OFFSET(0xD65AB60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_TRIGGERAIEVENT_OFFSET UNITYSDK_OFFSET(0xD65ABE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_DISPOSEHIPPLENENTITY_OFFSET UNITYSDK_OFFSET(0xD65A970)
#define RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xD65A5E0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct UI3DHipplenView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79187u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HipplenEntity = 0x10u;
    static constexpr ::std::size_t kField_m_HipplenInstance = 0x18u;
    static constexpr ::std::size_t kField_m_Root = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD65A390u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD65A3A0u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xD65A440u;
    static constexpr ::std::uintptr_t kRva_ReleaseModel = 0xD65A590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD65AAB0u;
    static constexpr ::std::uintptr_t kRva_SetAIConfig = 0xD65AB00u;
    static constexpr ::std::uintptr_t kRva_SetAIVariableFloat = 0xD65AB60u;
    static constexpr ::std::uintptr_t kRva_TriggerAIEvent = 0xD65ABE0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeHipplenEntity = 0xD65A970u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xD65A5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DHipplenView_TypeDefinitionIndex = 79187u;
#pragma pack(push, 1)
class UI3DHipplenView : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_HipplenEntity; // 0x10
    ::GJDPEGIFLGB* m_HipplenInstance; // 0x18
    ::UnityEngine::Transform* m_Root; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD65A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityHipplen::UI3DHipplenView* (*)(::RPG::Client::ActivityHipplen::UI3DHipplenViewType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD65A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityHipplen::UI3DHipplenView* Create(::RPG::Client::ActivityHipplen::UI3DHipplenViewType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::UI3DHipplenView* (*)(::RPG::Client::ActivityHipplen::UI3DHipplenViewType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xD65A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_LOADMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseModel { static constexpr ::std::uintptr_t rva = 0xD65A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseModel"; using Fn = Fn_ReleaseModel; };
    ::System::Void ReleaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_RELEASEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_RELEASEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD65AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAIConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAIConfig { static constexpr ::std::uintptr_t rva = 0xD65AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAIConfig"; using Fn = Fn_SetAIConfig; };
    ::System::Void SetAIConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_SETAICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_SETAICONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAIVariableFloat = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAIVariableFloat { static constexpr ::std::uintptr_t rva = 0xD65AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAIVariableFloat"; using Fn = Fn_SetAIVariableFloat; };
    ::System::Void SetAIVariableFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_SETAIVARIABLEFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_SETAIVARIABLEFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerAIEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAIEvent { static constexpr ::std::uintptr_t rva = 0xD65ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAIEvent"; using Fn = Fn_TriggerAIEvent; };
    ::System::Void TriggerAIEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_TRIGGERAIEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_TRIGGERAIEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeHipplenEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeHipplenEntity { static constexpr ::std::uintptr_t rva = 0xD65A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeHipplenEntity"; using Fn = Fn_m_DisposeHipplenEntity; };
    ::System::Void m_DisposeHipplenEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_DISPOSEHIPPLENENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_DISPOSEHIPPLENENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xD65A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_UI3DHIPPLENVIEW_ONMODELLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DHipplenView) == 0x28, "UI3DHipplenView size mismatch");
static_assert(offsetof(UI3DHipplenView, m_HipplenEntity) == 0x10, "UI3DHipplenView.m_HipplenEntity offset mismatch");
static_assert(offsetof(UI3DHipplenView, m_HipplenInstance) == 0x18, "UI3DHipplenView.m_HipplenInstance offset mismatch");
static_assert(offsetof(UI3DHipplenView, m_Root) == 0x20, "UI3DHipplenView.m_Root offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
