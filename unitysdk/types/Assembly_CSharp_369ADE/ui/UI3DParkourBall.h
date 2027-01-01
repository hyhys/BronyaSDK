#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"

#define RPG_CLIENT_UI3DPARKOURBALL_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CBF40)
#define RPG_CLIENT_UI3DPARKOURBALL_CREATE_OFFSET UNITYSDK_OFFSET(0xF7CBF80)
#define RPG_CLIENT_UI3DPARKOURBALL_INIT_OFFSET UNITYSDK_OFFSET(0xF7CC030)
#define RPG_CLIENT_UI3DPARKOURBALL_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xF7CC140)
#define RPG_CLIENT_UI3DPARKOURBALL_RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xF7CC710)
#define RPG_CLIENT_UI3DPARKOURBALL_DISPOSEENTITY_OFFSET UNITYSDK_OFFSET(0xF7CC300)
#define RPG_CLIENT_UI3DPARKOURBALL_GETENTITY_OFFSET UNITYSDK_OFFSET(0xF7CC410)
#define RPG_CLIENT_UI3DPARKOURBALL_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xF7CC560)
#define RPG_CLIENT_UI3DPARKOURBALL_FIRECAREFFECT_OFFSET UNITYSDK_OFFSET(0xF7CC7C0)
#define RPG_CLIENT_UI3DPARKOURBALL_ONTICK_OFFSET UNITYSDK_OFFSET(0xF7CD070)
#define RPG_CLIENT_UI3DPARKOURBALL_FIREEFFECT_OFFSET UNITYSDK_OFFSET(0xF7CCD20)
#define RPG_CLIENT_UI3DPARKOURBALL_REMOVE_OFFSET UNITYSDK_OFFSET(0xF7CD1D0)
#define RPG_CLIENT_UI3DPARKOURBALL_GET_ISSPRCIALCAR_OFFSET UNITYSDK_OFFSET(0xF7CD120)

namespace RPG::Client {
namespace offsets {
struct UI3DParkourBall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64448u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_S_MaterialBlock = 0x10u;
    static constexpr ::std::size_t kField_m_Reflectio_MaterialBlock = 0x18u;
    static constexpr ::std::size_t kField_m_Instance = 0x20u;
    static constexpr ::std::size_t kField_m_R_MaterialBlock = 0x30u;
    static constexpr ::std::size_t kField_m_Diffuse_MaterialBlock = 0x38u;
    static constexpr ::std::size_t kField_m_Root = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentData = 0x48u;
    static constexpr ::std::size_t kField_m_ModelCmpt = 0x50u;
    static constexpr ::std::size_t kField_m_F_MaterialBlock = 0x58u;
    static constexpr ::std::size_t kField_m_EffectPath = 0x60u;
    static constexpr ::std::size_t kField_m_Entity = 0x68u;
    static constexpr ::std::size_t kField_m_TimerID = 0x70u;
    static constexpr ::std::size_t kField_m_SprcialCarID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CBF40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF7CBF80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF7CC030u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xF7CC140u;
    static constexpr ::std::uintptr_t kRva_ReleaseModel = 0xF7CC710u;
    static constexpr ::std::uintptr_t kRva_m_DisposeEntity = 0xF7CC300u;
    static constexpr ::std::uintptr_t kRva_m_GetEntity = 0xF7CC410u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xF7CC560u;
    static constexpr ::std::uintptr_t kRva_m_FireCarEffect = 0xF7CC7C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xF7CD070u;
    static constexpr ::std::uintptr_t kRva_m_FireEffect = 0xF7CCD20u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xF7CD1D0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsSprcialCar = 0xF7CD120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DParkourBall_TypeDefinitionIndex = 64448u;
#pragma pack(push, 1)
class UI3DParkourBall : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* m_S_MaterialBlock; // 0x10
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* m_Reflectio_MaterialBlock; // 0x18
    ::EAPGFKLGCDH m_Instance; // 0x20
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* m_R_MaterialBlock; // 0x30
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* m_Diffuse_MaterialBlock; // 0x38
    ::UnityEngine::Transform* m_Root; // 0x40
    ::RPG::Client::ParkourBall* m_CurrentData; // 0x48
    ::RPG::GameCore::CharacterModelComponent* m_ModelCmpt; // 0x50
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* m_F_MaterialBlock; // 0x58
    ::System::String* m_EffectPath; // 0x60
    ::RPG::GameCore::GameEntity* m_Entity; // 0x68
    ::System::Int32 m_TimerID; // 0x70
    ::System::UInt32 m_SprcialCarID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::UI3DParkourBall* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF7CBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::UI3DParkourBall* Create(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3DParkourBall* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF7CC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, ::RPG::Client::ParkourBall*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xF7CC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(::RPG::Client::ParkourBall* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourBall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_LOADMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseModel { static constexpr ::std::uintptr_t rva = 0xF7CC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseModel"; using Fn = Fn_ReleaseModel; };
    ::System::Void ReleaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_RELEASEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_RELEASEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeEntity { static constexpr ::std::uintptr_t rva = 0xF7CC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeEntity"; using Fn = Fn_m_DisposeEntity; };
    ::System::Void m_DisposeEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_DISPOSEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_DISPOSEENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntity { static constexpr ::std::uintptr_t rva = 0xF7CC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntity"; using Fn = Fn_m_GetEntity; };
    ::RPG::GameCore::GameEntity* m_GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xF7CC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_ONMODELLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireCarEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FireCarEffect { static constexpr ::std::uintptr_t rva = 0xF7CC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireCarEffect"; using Fn = Fn_m_FireCarEffect; };
    ::System::Void m_FireCarEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_FIRECAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_FIRECAREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xF7CD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireEffect = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FireEffect { static constexpr ::std::uintptr_t rva = 0xF7CCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireEffect"; using Fn = Fn_m_FireEffect; };
    ::RPG::Client::MonoEffect* m_FireEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_FIREEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_FIREEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xF7CD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_REMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_IsSprcialCar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsSprcialCar { static constexpr ::std::uintptr_t rva = 0xF7CD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsSprcialCar"; using Fn = Fn_get_u_IsSprcialCar; };
    ::System::Boolean get_u_IsSprcialCar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DPARKOURBALL_GET_ISSPRCIALCAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DPARKOURBALL_GET_ISSPRCIALCAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DParkourBall) == 0x78, "UI3DParkourBall size mismatch");
static_assert(offsetof(UI3DParkourBall, m_S_MaterialBlock) == 0x10, "UI3DParkourBall.m_S_MaterialBlock offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_Reflectio_MaterialBlock) == 0x18, "UI3DParkourBall.m_Reflectio_MaterialBlock offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_Instance) == 0x20, "UI3DParkourBall.m_Instance offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_R_MaterialBlock) == 0x30, "UI3DParkourBall.m_R_MaterialBlock offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_Diffuse_MaterialBlock) == 0x38, "UI3DParkourBall.m_Diffuse_MaterialBlock offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_Root) == 0x40, "UI3DParkourBall.m_Root offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_CurrentData) == 0x48, "UI3DParkourBall.m_CurrentData offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_ModelCmpt) == 0x50, "UI3DParkourBall.m_ModelCmpt offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_F_MaterialBlock) == 0x58, "UI3DParkourBall.m_F_MaterialBlock offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_EffectPath) == 0x60, "UI3DParkourBall.m_EffectPath offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_Entity) == 0x68, "UI3DParkourBall.m_Entity offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_TimerID) == 0x70, "UI3DParkourBall.m_TimerID offset mismatch");
static_assert(offsetof(UI3DParkourBall, m_SprcialCarID) == 0x74, "UI3DParkourBall.m_SprcialCarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
