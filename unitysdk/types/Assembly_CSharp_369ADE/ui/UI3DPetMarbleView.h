#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF7E80)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_CREATE_OFFSET UNITYSDK_OFFSET(0xEEF7E90)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xEEF7F00)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xEEF8540)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEF8A10)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_SETSWIMRINGACTIVE_OFFSET UNITYSDK_OFFSET(0xEEF8A60)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_RELEASEPETMARBLEENTITY_OFFSET UNITYSDK_OFFSET(0xEEF88E0)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xEEF8650)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_GETPETMARBLEENTITY_OFFSET UNITYSDK_OFFSET(0xEEF8590)
#define RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_NEEDREFRESH_OFFSET UNITYSDK_OFFSET(0xEEF82D0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct UI3DPetMarbleView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78129u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Appearance = 0x10u;
    static constexpr ::std::size_t kField_m_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_m_PetMarbleEntity = 0x20u;
    static constexpr ::std::size_t kField_m_ModelCmpt = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF7E80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEF7E90u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xEEF7F00u;
    static constexpr ::std::uintptr_t kRva_ReleaseModel = 0xEEF8540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEF8A10u;
    static constexpr ::std::uintptr_t kRva_SetSwimRingActive = 0xEEF8A60u;
    static constexpr ::std::uintptr_t kRva_m_ReleasePetMarbleEntity = 0xEEF88E0u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xEEF8650u;
    static constexpr ::std::uintptr_t kRva_m_GetPetMarbleEntity = 0xEEF8590u;
    static constexpr ::std::uintptr_t kRva_m_NeedRefresh = 0xEEF82D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DPetMarbleView_TypeDefinitionIndex = 78129u;
#pragma pack(push, 1)
class UI3DPetMarbleView : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::IPetAppearance* m_Appearance; // 0x10
    ::System::String* m_PrefabPath; // 0x18
    ::RPG::GameCore::GameEntity* m_PetMarbleEntity; // 0x20
    ::RPG::GameCore::CharacterModelComponent* m_ModelCmpt; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::UI3DPetMarbleView* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEF7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::UI3DPetMarbleView* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::UI3DPetMarbleView* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Boolean, ::RPG::Client::Pet::IPetAppearance*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xEEF7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Boolean a3, ::RPG::Client::Pet::IPetAppearance* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Boolean, ::RPG::Client::Pet::IPetAppearance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_LOADMODEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReleaseModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseModel { static constexpr ::std::uintptr_t rva = 0xEEF8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseModel"; using Fn = Fn_ReleaseModel; };
    ::System::Void ReleaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_RELEASEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_RELEASEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEF8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSwimRingActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSwimRingActive { static constexpr ::std::uintptr_t rva = 0xEEF8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwimRingActive"; using Fn = Fn_SetSwimRingActive; };
    ::System::Void SetSwimRingActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_SETSWIMRINGACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_SETSWIMRINGACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleasePetMarbleEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleasePetMarbleEntity { static constexpr ::std::uintptr_t rva = 0xEEF88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleasePetMarbleEntity"; using Fn = Fn_m_ReleasePetMarbleEntity; };
    ::System::Void m_ReleasePetMarbleEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_RELEASEPETMARBLEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_RELEASEPETMARBLEENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xEEF8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_ONMODELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPetMarbleEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPetMarbleEntity { static constexpr ::std::uintptr_t rva = 0xEEF8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPetMarbleEntity"; using Fn = Fn_m_GetPetMarbleEntity; };
    ::RPG::GameCore::GameEntity* m_GetPetMarbleEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_GETPETMARBLEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_GETPETMARBLEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NeedRefresh = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::Pet::IPetAppearance*, const ::MethodInfo*);
    struct Hook_m_NeedRefresh { static constexpr ::std::uintptr_t rva = 0xEEF82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedRefresh"; using Fn = Fn_m_NeedRefresh; };
    ::System::Boolean m_NeedRefresh(::System::String* a1, ::RPG::Client::Pet::IPetAppearance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_NEEDREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::Pet::IPetAppearance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_UI3DPETMARBLEVIEW_NEEDREFRESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DPetMarbleView) == 0x30, "UI3DPetMarbleView size mismatch");
static_assert(offsetof(UI3DPetMarbleView, m_Appearance) == 0x10, "UI3DPetMarbleView.m_Appearance offset mismatch");
static_assert(offsetof(UI3DPetMarbleView, m_PrefabPath) == 0x18, "UI3DPetMarbleView.m_PrefabPath offset mismatch");
static_assert(offsetof(UI3DPetMarbleView, m_PetMarbleEntity) == 0x20, "UI3DPetMarbleView.m_PetMarbleEntity offset mismatch");
static_assert(offsetof(UI3DPetMarbleView, m_ModelCmpt) == 0x28, "UI3DPetMarbleView.m_ModelCmpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
