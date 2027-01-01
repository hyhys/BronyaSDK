#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesDialogStyleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesToastStyleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD17C80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETFORMATTEDTEXT_OFFSET UNITYSDK_OFFSET(0xDD19E00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDD1A450)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETTARGETENTITYWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDD18A20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GET_ISVALUEUP_OFFSET UNITYSDK_OFFSET(0xDD19F10)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesToastRequestViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86849u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntity = 0x20u;
    static constexpr ::std::size_t kField_PrefabPath = 0x28u;
    static constexpr ::std::size_t kField_Text = 0x30u;
    static constexpr ::std::size_t kField_IconPath = 0x38u;
    static constexpr ::std::size_t kField_TextID = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x50u;
    static constexpr ::std::size_t kField_DynamicValue = 0x54u;
    static constexpr ::std::size_t kField_TargetRuntimeID = 0x58u;
    static constexpr ::std::size_t kField_IsHideRequest = 0x5Cu;
    static constexpr ::std::size_t kField_IsFollowTargetEntity = 0x5Du;
    static constexpr ::std::size_t kField_IsSpecial = 0x5Eu;
    static constexpr ::std::size_t kField_WorldPosition = 0x60u;
    static constexpr ::std::size_t kField_DialogStyleType = 0x6Cu;
    static constexpr ::std::size_t kField_ToastStyleType = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD17C80u;
    static constexpr ::std::uintptr_t kRva_GetFormattedText = 0xDD19E00u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosition = 0xDD1A450u;
    static constexpr ::std::uintptr_t kRva_GetTargetEntityWorldPosition = 0xDD18A20u;
    static constexpr ::std::uintptr_t kRva_get_IsValueUp = 0xDD19F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastRequestViewModel_TypeDefinitionIndex = 86849u;
#pragma pack(push, 1)
class ChenLingFesToastRequestViewModel : public ::Sofa::BaseViewModel {
public:
    ::NGFHCJIAOLH* TargetEntity; // 0x20
    ::System::String* PrefabPath; // 0x28
    ::System::String* Text; // 0x30
    ::System::String* IconPath; // 0x38
    ::RPG::Client::TextID TextID; // 0x40
    ::System::Single Duration; // 0x50
    ::System::Single DynamicValue; // 0x54
    ::System::Int32 TargetRuntimeID; // 0x58
    ::System::Boolean IsHideRequest; // 0x5C
    ::System::Boolean IsFollowTargetEntity; // 0x5D
    ::System::Boolean IsSpecial; // 0x5E
    ::std::uint8_t _pad_0x5F[0x1];
    ::UnityEngine::Vector3 WorldPosition; // 0x60
    ::RPG::GameCore::ChenLingFesDialogStyleType DialogStyleType; // 0x6C
    ::RPG::GameCore::ChenLingFesToastStyleType ToastStyleType; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD17C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormattedText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormattedText { static constexpr ::std::uintptr_t rva = 0xDD19E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormattedText"; using Fn = Fn_GetFormattedText; };
    ::System::String* GetFormattedText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETFORMATTEDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETFORMATTEDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldPosition { static constexpr ::std::uintptr_t rva = 0xDD1A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosition"; using Fn = Fn_GetWorldPosition; };
    ::UnityEngine::Vector3 GetWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetEntityWorldPosition = ::UnityEngine::Vector3 (*)(::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_GetTargetEntityWorldPosition { static constexpr ::std::uintptr_t rva = 0xDD18A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetEntityWorldPosition"; using Fn = Fn_GetTargetEntityWorldPosition; };
    static ::UnityEngine::Vector3 GetTargetEntityWorldPosition(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETTARGETENTITYWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GETTARGETENTITYWORLDPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsValueUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValueUp { static constexpr ::std::uintptr_t rva = 0xDD19F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValueUp"; using Fn = Fn_get_IsValueUp; };
    ::System::Boolean get_IsValueUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GET_ISVALUEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTREQUESTVIEWMODEL_GET_ISVALUEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastRequestViewModel) == 0x78, "ChenLingFesToastRequestViewModel size mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, TargetEntity) == 0x20, "ChenLingFesToastRequestViewModel.TargetEntity offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, PrefabPath) == 0x28, "ChenLingFesToastRequestViewModel.PrefabPath offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, Text) == 0x30, "ChenLingFesToastRequestViewModel.Text offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, IconPath) == 0x38, "ChenLingFesToastRequestViewModel.IconPath offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, TextID) == 0x40, "ChenLingFesToastRequestViewModel.TextID offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, Duration) == 0x50, "ChenLingFesToastRequestViewModel.Duration offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, DynamicValue) == 0x54, "ChenLingFesToastRequestViewModel.DynamicValue offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, TargetRuntimeID) == 0x58, "ChenLingFesToastRequestViewModel.TargetRuntimeID offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, IsHideRequest) == 0x5C, "ChenLingFesToastRequestViewModel.IsHideRequest offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, IsFollowTargetEntity) == 0x5D, "ChenLingFesToastRequestViewModel.IsFollowTargetEntity offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, IsSpecial) == 0x5E, "ChenLingFesToastRequestViewModel.IsSpecial offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, WorldPosition) == 0x60, "ChenLingFesToastRequestViewModel.WorldPosition offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, DialogStyleType) == 0x6C, "ChenLingFesToastRequestViewModel.DialogStyleType offset mismatch");
static_assert(offsetof(ChenLingFesToastRequestViewModel, ToastStyleType) == 0x70, "ChenLingFesToastRequestViewModel.ToastStyleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
