#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE799930)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETISFIRSTIN_OFFSET UNITYSDK_OFFSET(0xE799A40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETCITYTYPE_OFFSET UNITYSDK_OFFSET(0xE799A90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETSKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET UNITYSDK_OFFSET(0xE799B20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_ISDLCSUBMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE799B70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_ISFIRSTIN_OFFSET UNITYSDK_OFFSET(0xE799BD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_ISFIRSTIN_OFFSET UNITYSDK_OFFSET(0xE799BE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_SKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET UNITYSDK_OFFSET(0xE799BF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_SKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET UNITYSDK_OFFSET(0xE799C00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_SCENEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE799C10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_SCENEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE799C20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_EVENTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE799C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_EVENTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE799C40)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85110u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SceneViewModel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EventViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Module = 0x30u;
    static constexpr ::std::size_t kField_m_IsFirstIn_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkipManagementTutorialOnFirstSetup_k_u_BackingField = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE799930u;
    static constexpr ::std::uintptr_t kRva_SetIsFirstIn = 0xE799A40u;
    static constexpr ::std::uintptr_t kRva_SetCityType = 0xE799A90u;
    static constexpr ::std::uintptr_t kRva_SetSkipManagementTutorialOnFirstSetup = 0xE799B20u;
    static constexpr ::std::uintptr_t kRva_get_IsDLCSubmissionFinished = 0xE799B70u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstIn = 0xE799BD0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstIn = 0xE799BE0u;
    static constexpr ::std::uintptr_t kRva_get_SkipManagementTutorialOnFirstSetup = 0xE799BF0u;
    static constexpr ::std::uintptr_t kRva_set_SkipManagementTutorialOnFirstSetup = 0xE799C00u;
    static constexpr ::std::uintptr_t kRva_get_SceneViewModel = 0xE799C10u;
    static constexpr ::std::uintptr_t kRva_set_SceneViewModel = 0xE799C20u;
    static constexpr ::std::uintptr_t kRva_get_EventViewModel = 0xE799C30u;
    static constexpr ::std::uintptr_t kRva_set_EventViewModel = 0xE799C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainEntranceViewModel_TypeDefinitionIndex = 85110u;
#pragma pack(push, 1)
class LimaoNewsMainEntranceViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* m_SceneViewModel_k_u_BackingField; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel* m_EventViewModel_k_u_BackingField; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsModule* m_Module; // 0x30
    ::System::Boolean m_IsFirstIn_k_u_BackingField; // 0x38
    ::System::Boolean m_SkipManagementTutorialOnFirstSetup_k_u_BackingField; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE799930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsFirstIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsFirstIn { static constexpr ::std::uintptr_t rva = 0xE799A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsFirstIn"; using Fn = Fn_SetIsFirstIn; };
    ::System::Void SetIsFirstIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETISFIRSTIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETISFIRSTIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCityType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsCityType, const ::MethodInfo*);
    struct Hook_SetCityType { static constexpr ::std::uintptr_t rva = 0xE799A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCityType"; using Fn = Fn_SetCityType; };
    ::System::Void SetCityType(::RPG::GameCore::LimaoNewsCityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETCITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsCityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETCITYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkipManagementTutorialOnFirstSetup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkipManagementTutorialOnFirstSetup { static constexpr ::std::uintptr_t rva = 0xE799B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkipManagementTutorialOnFirstSetup"; using Fn = Fn_SetSkipManagementTutorialOnFirstSetup; };
    ::System::Void SetSkipManagementTutorialOnFirstSetup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETSKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SETSKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDLCSubmissionFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDLCSubmissionFinished { static constexpr ::std::uintptr_t rva = 0xE799B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDLCSubmissionFinished"; using Fn = Fn_get_IsDLCSubmissionFinished; };
    ::System::Boolean get_IsDLCSubmissionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_ISDLCSUBMISSIONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_ISDLCSUBMISSIONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstIn { static constexpr ::std::uintptr_t rva = 0xE799BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstIn"; using Fn = Fn_get_IsFirstIn; };
    ::System::Boolean get_IsFirstIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_ISFIRSTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_ISFIRSTIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstIn { static constexpr ::std::uintptr_t rva = 0xE799BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstIn"; using Fn = Fn_set_IsFirstIn; };
    ::System::Void set_IsFirstIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_ISFIRSTIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_ISFIRSTIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkipManagementTutorialOnFirstSetup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipManagementTutorialOnFirstSetup { static constexpr ::std::uintptr_t rva = 0xE799BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipManagementTutorialOnFirstSetup"; using Fn = Fn_get_SkipManagementTutorialOnFirstSetup; };
    ::System::Boolean get_SkipManagementTutorialOnFirstSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_SKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_SKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkipManagementTutorialOnFirstSetup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkipManagementTutorialOnFirstSetup { static constexpr ::std::uintptr_t rva = 0xE799C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkipManagementTutorialOnFirstSetup"; using Fn = Fn_set_SkipManagementTutorialOnFirstSetup; };
    ::System::Void set_SkipManagementTutorialOnFirstSetup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_SKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_SKIPMANAGEMENTTUTORIALONFIRSTSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SceneViewModel = ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneViewModel { static constexpr ::std::uintptr_t rva = 0xE799C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneViewModel"; using Fn = Fn_get_SceneViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* get_SceneViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_SCENEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_SCENEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SceneViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel*, const ::MethodInfo*);
    struct Hook_set_SceneViewModel { static constexpr ::std::uintptr_t rva = 0xE799C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneViewModel"; using Fn = Fn_set_SceneViewModel; };
    ::System::Void set_SceneViewModel(::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_SCENEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_SCENEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventViewModel = ::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventViewModel { static constexpr ::std::uintptr_t rva = 0xE799C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventViewModel"; using Fn = Fn_get_EventViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel* get_EventViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_EVENTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_GET_EVENTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel*, const ::MethodInfo*);
    struct Hook_set_EventViewModel { static constexpr ::std::uintptr_t rva = 0xE799C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventViewModel"; using Fn = Fn_set_EventViewModel; };
    ::System::Void set_EventViewModel(::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_EVENTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEVIEWMODEL_SET_EVENTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainEntranceViewModel) == 0x40, "LimaoNewsMainEntranceViewModel size mismatch");
static_assert(offsetof(LimaoNewsMainEntranceViewModel, m_SceneViewModel_k_u_BackingField) == 0x20, "LimaoNewsMainEntranceViewModel.m_SceneViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceViewModel, m_EventViewModel_k_u_BackingField) == 0x28, "LimaoNewsMainEntranceViewModel.m_EventViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceViewModel, m_Module) == 0x30, "LimaoNewsMainEntranceViewModel.m_Module offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceViewModel, m_IsFirstIn_k_u_BackingField) == 0x38, "LimaoNewsMainEntranceViewModel.m_IsFirstIn_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceViewModel, m_SkipManagementTutorialOnFirstSetup_k_u_BackingField) == 0x39, "LimaoNewsMainEntranceViewModel.m_SkipManagementTutorialOnFirstSetup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
