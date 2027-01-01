#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD19A30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_REFRESHWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDD16620)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_ONSPAWN_OFFSET UNITYSDK_OFFSET(0xDD1A0C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_ONDESPAWN_OFFSET UNITYSDK_OFFSET(0xDD1A140)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GETHEIGHT_OFFSET UNITYSDK_OFFSET(0xDD1A290)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GETHEIGHT_OFFSET_2 UNITYSDK_OFFSET(0xDD1A010)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_RELEASETOPOOL_OFFSET UNITYSDK_OFFSET(0xDD1A3B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_UPDATEWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDD19330)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_SETAUTORELEASETOPOOL_OFFSET UNITYSDK_OFFSET(0xDD197E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD19280)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesToastItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86793u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x40u;
    static constexpr ::std::size_t kField_ContainerControl = 0x48u;
    static constexpr ::std::size_t kField_BaseLocalPositionY = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD19A30u;
    static constexpr ::std::uintptr_t kRva_RefreshWorldPosition = 0xDD16620u;
    static constexpr ::std::uintptr_t kRva_OnSpawn = 0xDD1A0C0u;
    static constexpr int kSlot_OnSpawn = 16;
    static constexpr ::std::uintptr_t kRva_OnDespawn = 0xDD1A140u;
    static constexpr int kSlot_OnDespawn = 17;
    static constexpr ::std::uintptr_t kRva_GetHeight = 0xDD1A290u;
    static constexpr int kSlot_GetHeight = 18;
    static constexpr ::std::uintptr_t kRva_m_GetHeight = 0xDD1A010u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseToPool = 0xDD1A3B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateWorldPosition = 0xDD19330u;
    static constexpr ::std::uintptr_t kRva_m_SetAutoReleaseToPool = 0xDD197E0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDD19280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastItemControl_TypeDefinitionIndex = 86793u;
#pragma pack(push, 1)
class ChenLingFesToastItemControl : public ::Sofa::BaseSofaControl {
public:
    ::System::String* PrefabPath; // 0x40
    ::RPG::Client::ChenLingFes::ChenLingFesToastContainerControl* ContainerControl; // 0x48
    ::System::Single BaseLocalPositionY; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD19A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshWorldPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshWorldPosition { static constexpr ::std::uintptr_t rva = 0xDD16620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshWorldPosition"; using Fn = Fn_RefreshWorldPosition; };
    ::System::Void RefreshWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_REFRESHWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_REFRESHWORLDPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSpawn { static constexpr ::std::uintptr_t rva = 0xDD1A0C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnSpawn"; using Fn = Fn_OnSpawn; };
    ::System::Void OnSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_ONSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_ONSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnDespawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDespawn { static constexpr ::std::uintptr_t rva = 0xDD1A140u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnDespawn"; using Fn = Fn_OnDespawn; };
    ::System::Void OnDespawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_ONDESPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_ONDESPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDespawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeight { static constexpr ::std::uintptr_t rva = 0xDD1A290u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetHeight"; using Fn = Fn_GetHeight; };
    ::System::Single GetHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GETHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_GetHeight = ::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_GetHeight { static constexpr ::std::uintptr_t rva = 0xDD1A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHeight"; using Fn = Fn_m_GetHeight; };
    ::System::Single m_GetHeight(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GETHEIGHT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GETHEIGHT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseToPool { static constexpr ::std::uintptr_t rva = 0xDD1A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseToPool"; using Fn = Fn_m_ReleaseToPool; };
    ::System::Void m_ReleaseToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_RELEASETOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_RELEASETOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateWorldPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateWorldPosition { static constexpr ::std::uintptr_t rva = 0xDD19330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateWorldPosition"; using Fn = Fn_m_UpdateWorldPosition; };
    ::System::Void m_UpdateWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_UPDATEWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_UPDATEWORLDPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAutoReleaseToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAutoReleaseToPool { static constexpr ::std::uintptr_t rva = 0xDD197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAutoReleaseToPool"; using Fn = Fn_m_SetAutoReleaseToPool; };
    ::System::Void m_SetAutoReleaseToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_SETAUTORELEASETOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_SETAUTORELEASETOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesToastRequestViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDD19280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesToastRequestViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesToastRequestViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastItemControl) == 0x58, "ChenLingFesToastItemControl size mismatch");
static_assert(offsetof(ChenLingFesToastItemControl, PrefabPath) == 0x40, "ChenLingFesToastItemControl.PrefabPath offset mismatch");
static_assert(offsetof(ChenLingFesToastItemControl, ContainerControl) == 0x48, "ChenLingFesToastItemControl.ContainerControl offset mismatch");
static_assert(offsetof(ChenLingFesToastItemControl, BaseLocalPositionY) == 0x50, "ChenLingFesToastItemControl.BaseLocalPositionY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
