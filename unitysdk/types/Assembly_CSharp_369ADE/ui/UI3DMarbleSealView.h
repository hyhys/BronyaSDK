#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD72F740)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xD730330)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CREATE_OFFSET UNITYSDK_OFFSET(0xD72F750)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD72F7D0)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xD72F840)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xD72F960)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7302E0)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_DISPOSEMARBLESEALENTITY_OFFSET UNITYSDK_OFFSET(0xD730060)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xD72FB10)
#define RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_GETMARBLESEALENTITY_OFFSET UNITYSDK_OFFSET(0xD72F9C0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct UI3DMarbleSealView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79552u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarbleSealEntity = 0x10u;
    static constexpr ::std::size_t kField_m_Root = 0x18u;
    static constexpr ::std::size_t kField_m_ModelCmpt = 0x20u;
    static constexpr ::std::size_t kField_m_CurMarbleSealID = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_Standby_State_Name_Hash = 0xDFE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72F740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD730330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD72F750u;
    static constexpr ::std::uintptr_t kRva_GetTransform = 0xD72F7D0u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xD72F840u;
    static constexpr ::std::uintptr_t kRva_ReleaseModel = 0xD72F960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7302E0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeMarbleSealEntity = 0xD730060u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xD72FB10u;
    static constexpr ::std::uintptr_t kRva_m_GetMarbleSealEntity = 0xD72F9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DMarbleSealView_TypeDefinitionIndex = 79552u;
#pragma pack(push, 1)
class UI3DMarbleSealView : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_MarbleSealEntity; // 0x10
    ::UnityEngine::Transform* m_Root; // 0x18
    ::RPG::GameCore::CharacterModelComponent* m_ModelCmpt; // 0x20
    ::System::UInt32 m_CurMarbleSealID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_Standby_State_Name_Hash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UI3DMarbleSealView_TypeDefinitionIndex, 0xDFE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD730330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityMarble::UI3DMarbleSealView* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD72F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityMarble::UI3DMarbleSealView* Create(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::UI3DMarbleSealView* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransform { static constexpr ::std::uintptr_t rva = 0xD72F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransform"; using Fn = Fn_GetTransform; };
    ::UnityEngine::Transform* GetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_GETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_GETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xD72F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(::RPG::GameCore::MarbleSealRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_LOADMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseModel { static constexpr ::std::uintptr_t rva = 0xD72F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseModel"; using Fn = Fn_ReleaseModel; };
    ::System::Void ReleaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_RELEASEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_RELEASEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7302E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeMarbleSealEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeMarbleSealEntity { static constexpr ::std::uintptr_t rva = 0xD730060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeMarbleSealEntity"; using Fn = Fn_m_DisposeMarbleSealEntity; };
    ::System::Void m_DisposeMarbleSealEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_DISPOSEMARBLESEALENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_DISPOSEMARBLESEALENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xD72FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_ONMODELLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMarbleSealEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMarbleSealEntity { static constexpr ::std::uintptr_t rva = 0xD72F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMarbleSealEntity"; using Fn = Fn_m_GetMarbleSealEntity; };
    ::RPG::GameCore::GameEntity* m_GetMarbleSealEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_GETMARBLESEALENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_UI3DMARBLESEALVIEW_GETMARBLESEALENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DMarbleSealView) == 0x30, "UI3DMarbleSealView size mismatch");
static_assert(offsetof(UI3DMarbleSealView, m_MarbleSealEntity) == 0x10, "UI3DMarbleSealView.m_MarbleSealEntity offset mismatch");
static_assert(offsetof(UI3DMarbleSealView, m_Root) == 0x18, "UI3DMarbleSealView.m_Root offset mismatch");
static_assert(offsetof(UI3DMarbleSealView, m_ModelCmpt) == 0x20, "UI3DMarbleSealView.m_ModelCmpt offset mismatch");
static_assert(offsetof(UI3DMarbleSealView, m_CurMarbleSealID) == 0x28, "UI3DMarbleSealView.m_CurMarbleSealID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
