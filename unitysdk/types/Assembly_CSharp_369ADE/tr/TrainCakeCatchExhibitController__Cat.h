#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CTOR_OFFSET UNITYSDK_OFFSET(0xF71F780)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHLOCATION_OFFSET UNITYSDK_OFFSET(0xF71F790)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_TICK_OFFSET UNITYSDK_OFFSET(0xF71FE40)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_LERPLOCATION_OFFSET UNITYSDK_OFFSET(0xF71FEA0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GETTARGETLOCATION_OFFSET UNITYSDK_OFFSET(0xF71F8C0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF7200B0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CREATEENTITY_OFFSET UNITYSDK_OFFSET(0xF7202E0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xF71C000)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xF7201E0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETNPCID_OFFSET UNITYSDK_OFFSET(0xF7204F0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_ONREGIONCHANGE_OFFSET UNITYSDK_OFFSET(0xF71B490)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CREATETRANSCAT_OFFSET UNITYSDK_OFFSET(0xF720660)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DESTROYTRANSCAT_OFFSET UNITYSDK_OFFSET(0xF720280)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETSAVE_OFFSET UNITYSDK_OFFSET(0xF720B90)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETPREFIX_OFFSET UNITYSDK_OFFSET(0xF720D40)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHENTITYNAME_OFFSET UNITYSDK_OFFSET(0xF720400)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHTRANSCATNAME_OFFSET UNITYSDK_OFFSET(0xF720B10)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xF71CEE0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_ADDSELECTEDEFFECT_OFFSET UNITYSDK_OFFSET(0xF720720)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REMOVESELECTEDEFFECT_OFFSET UNITYSDK_OFFSET(0xF720140)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_TRIGGERCHANGEEFFECT_OFFSET UNITYSDK_OFFSET(0xF71D010)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_FIREEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xF720E00)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xF720FD0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xF720FE0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xF720FF0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_TRANSFORMPOSITION_OFFSET UNITYSDK_OFFSET(0xF721000)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GETTRANSFORMPOSITION_OFFSET UNITYSDK_OFFSET(0xF721030)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_ISSHOWTRANSCAT_OFFSET UNITYSDK_OFFSET(0xF721130)

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__Cat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62657u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowAttachPoint = 0x10u;
    static constexpr ::std::size_t kField_FollowAnchor = 0x18u;
    static constexpr ::std::size_t kField_m_Entity = 0x20u;
    static constexpr ::std::size_t kField_m_Prefix = 0x28u;
    static constexpr ::std::size_t kField_m_TransCat = 0x30u;
    static constexpr ::std::size_t kField_m_Owner = 0x38u;
    static constexpr ::std::size_t kField_m_SaveLerpStartPosition = 0x40u;
    static constexpr ::std::size_t kField_m_HasSetLocation = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsSelected = 0x4Du;
    static constexpr ::std::size_t kField_m_IsShowTransCat = 0x4Eu;
    static constexpr ::std::size_t kField_m_IsInSavePerform = 0x4Fu;
    static constexpr ::std::size_t kField_m_TargetRotation = 0x50u;
    static constexpr ::std::size_t kField_m_SaveLerpStartRotation = 0x60u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0x70u;
    static constexpr ::std::size_t kField_m_NpcID_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_SaveLerpTimer = 0x80u;
    static constexpr ::std::size_t kField_PosOffset = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF71F780u;
    static constexpr ::std::uintptr_t kRva_RefreshLocation = 0xF71F790u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF71FE40u;
    static constexpr ::std::uintptr_t kRva_m_LerpLocation = 0xF71FEA0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetLocation = 0xF71F8C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF7200B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEntity = 0xF7202E0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xF71C000u;
    static constexpr ::std::uintptr_t kRva_m_DestroyEntity = 0xF7201E0u;
    static constexpr ::std::uintptr_t kRva_SetNpcID = 0xF7204F0u;
    static constexpr ::std::uintptr_t kRva_OnRegionChange = 0xF71B490u;
    static constexpr ::std::uintptr_t kRva_m_CreateTransCat = 0xF720660u;
    static constexpr ::std::uintptr_t kRva_m_DestroyTransCat = 0xF720280u;
    static constexpr ::std::uintptr_t kRva_SetSave = 0xF720B90u;
    static constexpr ::std::uintptr_t kRva_SetPrefix = 0xF720D40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEntityName = 0xF720400u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTransCatName = 0xF720B10u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xF71CEE0u;
    static constexpr ::std::uintptr_t kRva_m_AddSelectedEffect = 0xF720720u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSelectedEffect = 0xF720140u;
    static constexpr ::std::uintptr_t kRva_TriggerChangeEffect = 0xF71D010u;
    static constexpr ::std::uintptr_t kRva_m_FireEffectAsync = 0xF720E00u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xF720FD0u;
    static constexpr ::std::uintptr_t kRva_get_NpcID = 0xF720FE0u;
    static constexpr ::std::uintptr_t kRva_set_NpcID = 0xF720FF0u;
    static constexpr ::std::uintptr_t kRva_get_TransformPosition = 0xF721000u;
    static constexpr ::std::uintptr_t kRva_m_GetTransformPosition = 0xF721030u;
    static constexpr ::std::uintptr_t kRva_get_IsShowTransCat = 0xF721130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainCakeCatchExhibitController__Cat_TypeDefinitionIndex = 62657u;
#pragma pack(push, 1)
class TrainCakeCatchExhibitController__Cat : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* FollowAttachPoint; // 0x10
    ::RPG::GameCore::AnchorInfo* FollowAnchor; // 0x18
    ::RPG::GameCore::GameEntity* m_Entity; // 0x20
    ::System::String* m_Prefix; // 0x28
    ::UnityEngine::GameObject* m_TransCat; // 0x30
    ::RPG::Client::TrainCakeCatchExhibitController* m_Owner; // 0x38
    ::UnityEngine::Vector3 m_SaveLerpStartPosition; // 0x40
    ::System::Boolean m_HasSetLocation; // 0x4C
    ::System::Boolean m_IsSelected; // 0x4D
    ::System::Boolean m_IsShowTransCat; // 0x4E
    ::System::Boolean m_IsInSavePerform; // 0x4F
    ::UnityEngine::Quaternion m_TargetRotation; // 0x50
    ::UnityEngine::Quaternion m_SaveLerpStartRotation; // 0x60
    ::UnityEngine::Vector3 m_TargetPosition; // 0x70
    ::System::UInt32 m_NpcID_k_u_BackingField; // 0x7C
    ::System::Single m_SaveLerpTimer; // 0x80
    ::UnityEngine::Vector3 PosOffset; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF71F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainCakeCatchExhibitController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshLocation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLocation { static constexpr ::std::uintptr_t rva = 0xF71F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLocation"; using Fn = Fn_RefreshLocation; };
    ::System::Void RefreshLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHLOCATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF71FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LerpLocation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_LerpLocation { static constexpr ::std::uintptr_t rva = 0xF71FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LerpLocation"; using Fn = Fn_m_LerpLocation; };
    ::System::Void m_LerpLocation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_LERPLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_LERPLOCATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTargetLocation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTargetLocation { static constexpr ::std::uintptr_t rva = 0xF71F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetLocation"; using Fn = Fn_m_GetTargetLocation; };
    ::System::Boolean m_GetTargetLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GETTARGETLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GETTARGETLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF7200B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEntity { static constexpr ::std::uintptr_t rva = 0xF7202E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEntity"; using Fn = Fn_m_CreateEntity; };
    ::System::Void m_CreateEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CREATEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CREATEENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xF71C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DestroyEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyEntity { static constexpr ::std::uintptr_t rva = 0xF7201E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyEntity"; using Fn = Fn_m_DestroyEntity; };
    ::System::Void m_DestroyEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DESTROYENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNpcID = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNpcID { static constexpr ::std::uintptr_t rva = 0xF7204F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNpcID"; using Fn = Fn_SetNpcID; };
    ::System::Void SetNpcID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETNPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETNPCID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRegionChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRegionChange { static constexpr ::std::uintptr_t rva = 0xF71B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRegionChange"; using Fn = Fn_OnRegionChange; };
    ::System::Void OnRegionChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_ONREGIONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_ONREGIONCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTransCat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTransCat { static constexpr ::std::uintptr_t rva = 0xF720660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTransCat"; using Fn = Fn_m_CreateTransCat; };
    ::System::Void m_CreateTransCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CREATETRANSCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_CREATETRANSCAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyTransCat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyTransCat { static constexpr ::std::uintptr_t rva = 0xF720280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyTransCat"; using Fn = Fn_m_DestroyTransCat; };
    ::System::Void m_DestroyTransCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DESTROYTRANSCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_DESTROYTRANSCAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSave { static constexpr ::std::uintptr_t rva = 0xF720B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSave"; using Fn = Fn_SetSave; };
    ::System::Void SetSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETSAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPrefix = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetPrefix { static constexpr ::std::uintptr_t rva = 0xF720D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrefix"; using Fn = Fn_SetPrefix; };
    ::System::Void SetPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETPREFIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshEntityName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshEntityName { static constexpr ::std::uintptr_t rva = 0xF720400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEntityName"; using Fn = Fn_m_RefreshEntityName; };
    ::System::Void m_RefreshEntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHENTITYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHENTITYNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTransCatName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTransCatName { static constexpr ::std::uintptr_t rva = 0xF720B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTransCatName"; using Fn = Fn_m_RefreshTransCatName; };
    ::System::Void m_RefreshTransCatName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHTRANSCATNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REFRESHTRANSCATNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xF71CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SETSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddSelectedEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddSelectedEffect { static constexpr ::std::uintptr_t rva = 0xF720720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSelectedEffect"; using Fn = Fn_m_AddSelectedEffect; };
    ::System::Void m_AddSelectedEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_ADDSELECTEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_ADDSELECTEDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveSelectedEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveSelectedEffect { static constexpr ::std::uintptr_t rva = 0xF720140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveSelectedEffect"; using Fn = Fn_m_RemoveSelectedEffect; };
    ::System::Void m_RemoveSelectedEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REMOVESELECTEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_REMOVESELECTEDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerChangeEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerChangeEffect { static constexpr ::std::uintptr_t rva = 0xF71D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerChangeEffect"; using Fn = Fn_TriggerChangeEffect; };
    ::System::Void TriggerChangeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_TRIGGERCHANGEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_TRIGGERCHANGEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireEffectAsync = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FireEffectAsync { static constexpr ::std::uintptr_t rva = 0xF720E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireEffectAsync"; using Fn = Fn_m_FireEffectAsync; };
    ::System::Void m_FireEffectAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_FIREEFFECTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_FIREEFFECTASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xF720FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NpcID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcID { static constexpr ::std::uintptr_t rva = 0xF720FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcID"; using Fn = Fn_get_NpcID; };
    ::System::UInt32 get_NpcID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NpcID { static constexpr ::std::uintptr_t rva = 0xF720FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcID"; using Fn = Fn_set_NpcID; };
    ::System::Void set_NpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SET_NPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_SET_NPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransformPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformPosition { static constexpr ::std::uintptr_t rva = 0xF721000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformPosition"; using Fn = Fn_get_TransformPosition; };
    ::UnityEngine::Vector3 get_TransformPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_TRANSFORMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_TRANSFORMPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTransformPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTransformPosition { static constexpr ::std::uintptr_t rva = 0xF721030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTransformPosition"; using Fn = Fn_m_GetTransformPosition; };
    ::UnityEngine::Vector3 m_GetTransformPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GETTRANSFORMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GETTRANSFORMPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowTransCat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTransCat { static constexpr ::std::uintptr_t rva = 0xF721130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowTransCat"; using Fn = Fn_get_IsShowTransCat; };
    ::System::Boolean get_IsShowTransCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_ISSHOWTRANSCAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CAT_GET_ISSHOWTRANSCAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainCakeCatchExhibitController__Cat) == 0x90, "TrainCakeCatchExhibitController__Cat size mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, FollowAttachPoint) == 0x10, "TrainCakeCatchExhibitController__Cat.FollowAttachPoint offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, FollowAnchor) == 0x18, "TrainCakeCatchExhibitController__Cat.FollowAnchor offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_Entity) == 0x20, "TrainCakeCatchExhibitController__Cat.m_Entity offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_Prefix) == 0x28, "TrainCakeCatchExhibitController__Cat.m_Prefix offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_TransCat) == 0x30, "TrainCakeCatchExhibitController__Cat.m_TransCat offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_Owner) == 0x38, "TrainCakeCatchExhibitController__Cat.m_Owner offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_SaveLerpStartPosition) == 0x40, "TrainCakeCatchExhibitController__Cat.m_SaveLerpStartPosition offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_HasSetLocation) == 0x4C, "TrainCakeCatchExhibitController__Cat.m_HasSetLocation offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_IsSelected) == 0x4D, "TrainCakeCatchExhibitController__Cat.m_IsSelected offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_IsShowTransCat) == 0x4E, "TrainCakeCatchExhibitController__Cat.m_IsShowTransCat offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_IsInSavePerform) == 0x4F, "TrainCakeCatchExhibitController__Cat.m_IsInSavePerform offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_TargetRotation) == 0x50, "TrainCakeCatchExhibitController__Cat.m_TargetRotation offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_SaveLerpStartRotation) == 0x60, "TrainCakeCatchExhibitController__Cat.m_SaveLerpStartRotation offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_TargetPosition) == 0x70, "TrainCakeCatchExhibitController__Cat.m_TargetPosition offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_NpcID_k_u_BackingField) == 0x7C, "TrainCakeCatchExhibitController__Cat.m_NpcID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, m_SaveLerpTimer) == 0x80, "TrainCakeCatchExhibitController__Cat.m_SaveLerpTimer offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__Cat, PosOffset) == 0x84, "TrainCakeCatchExhibitController__Cat.PosOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
