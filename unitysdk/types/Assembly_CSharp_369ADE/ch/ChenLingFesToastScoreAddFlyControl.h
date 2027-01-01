#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesToastItemControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD1B580)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDD1B3A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1B420)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDD162F0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesToastScoreAddFlyControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86802u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeEnd = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD1B580u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDD1B3A0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDD1B420u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_GetPrefabPath = 0xDD162F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastScoreAddFlyControl_TypeDefinitionIndex = 86802u;
#pragma pack(push, 1)
class ChenLingFesToastScoreAddFlyControl : public ::RPG::Client::ChenLingFes::ChenLingFesToastItemControl {
public:
    ::UnityEngine::Transform* m_NodeEnd; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD1B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDD1B3A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDD1B420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetPrefabPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xDD162F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPath"; using Fn = Fn_GetPrefabPath; };
    static ::System::String* GetPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDFLYCONTROL_GETPREFABPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastScoreAddFlyControl) == 0x60, "ChenLingFesToastScoreAddFlyControl size mismatch");
static_assert(offsetof(ChenLingFesToastScoreAddFlyControl, m_NodeEnd) == 0x58, "ChenLingFesToastScoreAddFlyControl.m_NodeEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
