#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoDestructibleObject__DestructibleState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEntityLogicBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB93D30)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CHANGEOBJECTREFTOPATHREF_OFFSET UNITYSDK_OFFSET(0xEB90FB0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_REFRESHOBJECTREFBYPATHREF_OFFSET UNITYSDK_OFFSET(0xEB91000)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DISCONNECTEDOBJECTREF_OFFSET UNITYSDK_OFFSET(0xEB91140)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB911A0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEB91A00)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEB922A0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEB92300)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_ISBEGINDESTRUCTION_OFFSET UNITYSDK_OFFSET(0xEB927F0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_BEGINDESTRUCTION_OFFSET UNITYSDK_OFFSET(0xEB92840)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_RESETDESTRUCTION_OFFSET UNITYSDK_OFFSET(0xEB923E0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CANDESTRUCT_OFFSET UNITYSDK_OFFSET(0xEB93520)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_INITDESTRUCT_OFFSET UNITYSDK_OFFSET(0xEB92DD0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_JOCNODNAPOE_OFFSET UNITYSDK_OFFSET(0xEB93860)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_PNAMPNAOKPE_OFFSET UNITYSDK_OFFSET(0xEB930A0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_MCBOMEJIHBI_OFFSET UNITYSDK_OFFSET(0xEB93590)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_JDBOMGOOOAC_OFFSET UNITYSDK_OFFSET(0xEB91A60)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_PJFMIOFJKGL_OFFSET UNITYSDK_OFFSET(0xEB912B0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DKLFAEKKOIP_OFFSET UNITYSDK_OFFSET(0xEB91520)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_EJPCLJILNPH_OFFSET UNITYSDK_OFFSET(0xEB92F60)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECT_ADIHBHDFDBE_OFFSET UNITYSDK_OFFSET(0xEB91490)

namespace RPG::Client {
namespace offsets {
struct MonoDestructibleObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71730u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisiableRenderer = 0x18u;
    static constexpr ::std::size_t kField_RigidbodyRoot = 0x20u;
    static constexpr ::std::size_t kField_BoneRoot = 0x28u;
    static constexpr ::std::size_t kField_VisiableRendererPath = 0x30u;
    static constexpr ::std::size_t kField_RigidbodyRootPath = 0x38u;
    static constexpr ::std::size_t kField_BoneRootPath = 0x40u;
    static constexpr ::std::size_t kField_DefaultHitForward = 0x48u;
    static constexpr ::std::size_t kField_SoundEvent = 0x58u;
    static constexpr ::std::size_t kField_IgnoreCollisonWithPlayer = 0x60u;
    static constexpr ::std::size_t kField_AttackForceBase = 0x64u;
    static constexpr ::std::size_t kField_AttackForceToTorqueBase = 0x68u;
    static constexpr ::std::size_t kField_MonsterThrowForceScale = 0x6Cu;
    static constexpr ::std::size_t kField_AddAttackForceY = 0x70u;
    static constexpr ::std::size_t kField_EnableCollisionWithStage = 0x74u;
    static constexpr ::std::size_t kField_CollisionWithStageMaxNum = 0x78u;
    static constexpr ::std::size_t kField_EnableCollisionWithDestruction = 0x7Cu;
    static constexpr ::std::size_t kField_DestructionAngularDecaySpeed = 0x80u;
    static constexpr ::std::size_t kField_PhysicsEnableAfterDestruction = 0x84u;
    static constexpr ::std::size_t kField_DestructionTime = 0x88u;
    static constexpr ::std::size_t kField_TimeCheckAfterPhysXFinish = 0x8Cu;
    static constexpr ::std::size_t kField_FadeOutTime = 0x90u;
    static constexpr ::std::size_t kField_FadeOutDither = 0x94u;
    static constexpr ::std::size_t kField_UseCenterForce = 0x95u;
    static constexpr ::std::size_t kField_CenterForceOffsetY = 0x98u;
    static constexpr ::std::size_t kField_HLBHOJFDAFA = 0x9Cu;
    static constexpr ::std::size_t kField_KLJMGCJLGAO = 0xA0u;
    static constexpr ::std::size_t kField_KAIAMDIAICK = 0xA8u;
    static constexpr ::std::size_t kField_AHIHOKPHJBH = 0xB0u;
    static constexpr ::std::size_t kField_FDKDNFEMMLK = 0xB8u;
    static constexpr ::std::size_t kField_IBHOOPBLDCJ = 0xC0u;
    static constexpr ::std::size_t kField_NPIAGNKENNG = 0xC4u;
    static constexpr ::std::size_t kField_GBONGIBEGGF = 0xC8u;
    static constexpr ::std::size_t kField_NMADILMJIJF = 0xD8u;
    static constexpr ::std::size_t kField_EDLLIJPCFDL = 0xE0u;
    static constexpr ::std::size_t kField_HELBBAOFMCL = 0xE4u;
    static constexpr ::std::size_t kField_BNKCGEMJDEJ = 0xE8u;
    static constexpr ::std::size_t kField_EEMKAJPNAMP = 0xF0u;
    static constexpr ::std::size_t kField_BKNJGEPCLGE = 0xF8u;
    static constexpr ::std::size_t kField_DJHOKHHDEHA = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB93D30u;
    static constexpr ::std::uintptr_t kRva_ChangeObjectRefToPathRef = 0xEB90FB0u;
    static constexpr int kSlot_ChangeObjectRefToPathRef = 4;
    static constexpr ::std::uintptr_t kRva_RefreshObjectRefByPathRef = 0xEB91000u;
    static constexpr int kSlot_RefreshObjectRefByPathRef = 5;
    static constexpr ::std::uintptr_t kRva_DisconnectedObjectRef = 0xEB91140u;
    static constexpr int kSlot_DisconnectedObjectRef = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB911A0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEB91A00u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEB922A0u;
    static constexpr int kSlot_Spawned = 7;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEB92300u;
    static constexpr int kSlot_Despawned = 8;
    static constexpr ::std::uintptr_t kRva_IsBeginDestruction = 0xEB927F0u;
    static constexpr ::std::uintptr_t kRva_BeginDestruction = 0xEB92840u;
    static constexpr ::std::uintptr_t kRva_ResetDestruction = 0xEB923E0u;
    static constexpr ::std::uintptr_t kRva_CanDestruct = 0xEB93520u;
    static constexpr ::std::uintptr_t kRva_InitDestruct = 0xEB92DD0u;
    static constexpr ::std::uintptr_t kRva_JOCNODNAPOE = 0xEB93860u;
    static constexpr ::std::uintptr_t kRva_PNAMPNAOKPE = 0xEB930A0u;
    static constexpr ::std::uintptr_t kRva_MCBOMEJIHBI = 0xEB93590u;
    static constexpr ::std::uintptr_t kRva_JDBOMGOOOAC = 0xEB91A60u;
    static constexpr ::std::uintptr_t kRva_PJFMIOFJKGL = 0xEB912B0u;
    static constexpr ::std::uintptr_t kRva_DKLFAEKKOIP = 0xEB91520u;
    static constexpr ::std::uintptr_t kRva_EJPCLJILNPH = 0xEB92F60u;
    static constexpr ::std::uintptr_t kRva_ADIHBHDFDBE = 0xEB91490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDestructibleObject_TypeDefinitionIndex = 71730u;
#pragma pack(push, 1)
class MonoDestructibleObject : public ::RPG::Client::MonoEntityLogicBase {
public:
    using DestructibleState = ::RPG::Client::MonoDestructibleObject__DestructibleState;
    ::UnityEngine::Renderer* VisiableRenderer; // 0x18
    ::UnityEngine::GameObject* RigidbodyRoot; // 0x20
    ::UnityEngine::GameObject* BoneRoot; // 0x28
    ::System::String* VisiableRendererPath; // 0x30
    ::System::String* RigidbodyRootPath; // 0x38
    ::System::String* BoneRootPath; // 0x40
    ::UnityEngine::Vector3 DefaultHitForward; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* SoundEvent; // 0x58
    ::System::Boolean IgnoreCollisonWithPlayer; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single AttackForceBase; // 0x64
    ::System::Single AttackForceToTorqueBase; // 0x68
    ::System::Single MonsterThrowForceScale; // 0x6C
    ::System::Single AddAttackForceY; // 0x70
    ::System::Boolean EnableCollisionWithStage; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Int32 CollisionWithStageMaxNum; // 0x78
    ::System::Boolean EnableCollisionWithDestruction; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single DestructionAngularDecaySpeed; // 0x80
    ::System::Boolean PhysicsEnableAfterDestruction; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Single DestructionTime; // 0x88
    ::System::Boolean TimeCheckAfterPhysXFinish; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single FadeOutTime; // 0x90
    ::System::Boolean FadeOutDither; // 0x94
    ::System::Boolean UseCenterForce; // 0x95
    ::std::uint8_t _pad_0x96[0x2];
    ::System::Single CenterForceOffsetY; // 0x98
    ::System::Single HLBHOJFDAFA; // 0x9C
    ::RPG::Client::MonoDestructibleObject__DestructibleState KLJMGCJLGAO; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::UnityEngine::Rigidbody*>* KAIAMDIAICK; // 0xA8
    ::System::Int32 AHIHOKPHJBH; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::Il2CppArray<::UnityEngine::Transform*>* FDKDNFEMMLK; // 0xB8
    ::System::Boolean IBHOOPBLDCJ; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Int32 NPIAGNKENNG; // 0xC4
    ::UnityEngine::Vector3 GBONGIBEGGF; // 0xC8
    ::std::uint8_t _pad_0xD4[0x4];
    ::RPG::Client::BaseShaderPropertyTransition* NMADILMJIJF; // 0xD8
    ::System::Boolean EDLLIJPCFDL; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single HELBBAOFMCL; // 0xE4
    ::System::Single BNKCGEMJDEJ; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::System::Action* EEMKAJPNAMP; // 0xF0
    ::Il2CppArray<::UnityEngine::Vector3>* BKNJGEPCLGE; // 0xF8
    ::Il2CppArray<::UnityEngine::Quaternion>* DJHOKHHDEHA; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB93D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeObjectRefToPathRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeObjectRefToPathRef { static constexpr ::std::uintptr_t rva = 0xEB90FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ChangeObjectRefToPathRef"; using Fn = Fn_ChangeObjectRefToPathRef; };
    ::System::Void ChangeObjectRefToPathRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CHANGEOBJECTREFTOPATHREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CHANGEOBJECTREFTOPATHREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ChangeObjectRefToPathRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshObjectRefByPathRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectRefByPathRef { static constexpr ::std::uintptr_t rva = 0xEB91000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RefreshObjectRefByPathRef"; using Fn = Fn_RefreshObjectRefByPathRef; };
    ::System::Void RefreshObjectRefByPathRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_REFRESHOBJECTREFBYPATHREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_REFRESHOBJECTREFBYPATHREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectRefByPathRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DisconnectedObjectRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisconnectedObjectRef { static constexpr ::std::uintptr_t rva = 0xEB91140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DisconnectedObjectRef"; using Fn = Fn_DisconnectedObjectRef; };
    ::System::Void DisconnectedObjectRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DISCONNECTEDOBJECTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DISCONNECTEDOBJECTREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisconnectedObjectRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB911A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEB91A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEB922A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEB92300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsBeginDestruction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBeginDestruction { static constexpr ::std::uintptr_t rva = 0xEB927F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBeginDestruction"; using Fn = Fn_IsBeginDestruction; };
    ::System::Boolean IsBeginDestruction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_ISBEGINDESTRUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_ISBEGINDESTRUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginDestruction = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_BeginDestruction { static constexpr ::std::uintptr_t rva = 0xEB92840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDestruction"; using Fn = Fn_BeginDestruction; };
    ::System::Void BeginDestruction(::UnityEngine::Vector3 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_BEGINDESTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_BEGINDESTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetDestruction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDestruction { static constexpr ::std::uintptr_t rva = 0xEB923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDestruction"; using Fn = Fn_ResetDestruction; };
    ::System::Void ResetDestruction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_RESETDESTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_RESETDESTRUCTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanDestruct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanDestruct { static constexpr ::std::uintptr_t rva = 0xEB93520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanDestruct"; using Fn = Fn_CanDestruct; };
    ::System::Boolean CanDestruct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CANDESTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_CANDESTRUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitDestruct = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitDestruct { static constexpr ::std::uintptr_t rva = 0xEB92DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDestruct"; using Fn = Fn_InitDestruct; };
    ::System::Void InitDestruct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_INITDESTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_INITDESTRUCT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOCNODNAPOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOCNODNAPOE { static constexpr ::std::uintptr_t rva = 0xEB93860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCNODNAPOE"; using Fn = Fn_JOCNODNAPOE; };
    ::System::Void JOCNODNAPOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_JOCNODNAPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_JOCNODNAPOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNAMPNAOKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNAMPNAOKPE { static constexpr ::std::uintptr_t rva = 0xEB930A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNAMPNAOKPE"; using Fn = Fn_PNAMPNAOKPE; };
    ::System::Void PNAMPNAOKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_PNAMPNAOKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_PNAMPNAOKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCBOMEJIHBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCBOMEJIHBI { static constexpr ::std::uintptr_t rva = 0xEB93590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBOMEJIHBI"; using Fn = Fn_MCBOMEJIHBI; };
    ::System::Void MCBOMEJIHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_MCBOMEJIHBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_MCBOMEJIHBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDBOMGOOOAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDBOMGOOOAC { static constexpr ::std::uintptr_t rva = 0xEB91A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBOMGOOOAC"; using Fn = Fn_JDBOMGOOOAC; };
    ::System::Void JDBOMGOOOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_JDBOMGOOOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_JDBOMGOOOAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJFMIOFJKGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJFMIOFJKGL { static constexpr ::std::uintptr_t rva = 0xEB912B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFMIOFJKGL"; using Fn = Fn_PJFMIOFJKGL; };
    ::System::Void PJFMIOFJKGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_PJFMIOFJKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_PJFMIOFJKGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKLFAEKKOIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKLFAEKKOIP { static constexpr ::std::uintptr_t rva = 0xEB91520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLFAEKKOIP"; using Fn = Fn_DKLFAEKKOIP; };
    ::System::Void DKLFAEKKOIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DKLFAEKKOIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_DKLFAEKKOIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJPCLJILNPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJPCLJILNPH { static constexpr ::std::uintptr_t rva = 0xEB92F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPCLJILNPH"; using Fn = Fn_EJPCLJILNPH; };
    ::System::Void EJPCLJILNPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_EJPCLJILNPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_EJPCLJILNPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADIHBHDFDBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADIHBHDFDBE { static constexpr ::std::uintptr_t rva = 0xEB91490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADIHBHDFDBE"; using Fn = Fn_ADIHBHDFDBE; };
    ::System::Void ADIHBHDFDBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECT_ADIHBHDFDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECT_ADIHBHDFDBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDestructibleObject) == 0x108, "MonoDestructibleObject size mismatch");
static_assert(offsetof(MonoDestructibleObject, VisiableRenderer) == 0x18, "MonoDestructibleObject.VisiableRenderer offset mismatch");
static_assert(offsetof(MonoDestructibleObject, RigidbodyRoot) == 0x20, "MonoDestructibleObject.RigidbodyRoot offset mismatch");
static_assert(offsetof(MonoDestructibleObject, BoneRoot) == 0x28, "MonoDestructibleObject.BoneRoot offset mismatch");
static_assert(offsetof(MonoDestructibleObject, VisiableRendererPath) == 0x30, "MonoDestructibleObject.VisiableRendererPath offset mismatch");
static_assert(offsetof(MonoDestructibleObject, RigidbodyRootPath) == 0x38, "MonoDestructibleObject.RigidbodyRootPath offset mismatch");
static_assert(offsetof(MonoDestructibleObject, BoneRootPath) == 0x40, "MonoDestructibleObject.BoneRootPath offset mismatch");
static_assert(offsetof(MonoDestructibleObject, DefaultHitForward) == 0x48, "MonoDestructibleObject.DefaultHitForward offset mismatch");
static_assert(offsetof(MonoDestructibleObject, SoundEvent) == 0x58, "MonoDestructibleObject.SoundEvent offset mismatch");
static_assert(offsetof(MonoDestructibleObject, IgnoreCollisonWithPlayer) == 0x60, "MonoDestructibleObject.IgnoreCollisonWithPlayer offset mismatch");
static_assert(offsetof(MonoDestructibleObject, AttackForceBase) == 0x64, "MonoDestructibleObject.AttackForceBase offset mismatch");
static_assert(offsetof(MonoDestructibleObject, AttackForceToTorqueBase) == 0x68, "MonoDestructibleObject.AttackForceToTorqueBase offset mismatch");
static_assert(offsetof(MonoDestructibleObject, MonsterThrowForceScale) == 0x6C, "MonoDestructibleObject.MonsterThrowForceScale offset mismatch");
static_assert(offsetof(MonoDestructibleObject, AddAttackForceY) == 0x70, "MonoDestructibleObject.AddAttackForceY offset mismatch");
static_assert(offsetof(MonoDestructibleObject, EnableCollisionWithStage) == 0x74, "MonoDestructibleObject.EnableCollisionWithStage offset mismatch");
static_assert(offsetof(MonoDestructibleObject, CollisionWithStageMaxNum) == 0x78, "MonoDestructibleObject.CollisionWithStageMaxNum offset mismatch");
static_assert(offsetof(MonoDestructibleObject, EnableCollisionWithDestruction) == 0x7C, "MonoDestructibleObject.EnableCollisionWithDestruction offset mismatch");
static_assert(offsetof(MonoDestructibleObject, DestructionAngularDecaySpeed) == 0x80, "MonoDestructibleObject.DestructionAngularDecaySpeed offset mismatch");
static_assert(offsetof(MonoDestructibleObject, PhysicsEnableAfterDestruction) == 0x84, "MonoDestructibleObject.PhysicsEnableAfterDestruction offset mismatch");
static_assert(offsetof(MonoDestructibleObject, DestructionTime) == 0x88, "MonoDestructibleObject.DestructionTime offset mismatch");
static_assert(offsetof(MonoDestructibleObject, TimeCheckAfterPhysXFinish) == 0x8C, "MonoDestructibleObject.TimeCheckAfterPhysXFinish offset mismatch");
static_assert(offsetof(MonoDestructibleObject, FadeOutTime) == 0x90, "MonoDestructibleObject.FadeOutTime offset mismatch");
static_assert(offsetof(MonoDestructibleObject, FadeOutDither) == 0x94, "MonoDestructibleObject.FadeOutDither offset mismatch");
static_assert(offsetof(MonoDestructibleObject, UseCenterForce) == 0x95, "MonoDestructibleObject.UseCenterForce offset mismatch");
static_assert(offsetof(MonoDestructibleObject, CenterForceOffsetY) == 0x98, "MonoDestructibleObject.CenterForceOffsetY offset mismatch");
static_assert(offsetof(MonoDestructibleObject, HLBHOJFDAFA) == 0x9C, "MonoDestructibleObject.HLBHOJFDAFA offset mismatch");
static_assert(offsetof(MonoDestructibleObject, KLJMGCJLGAO) == 0xA0, "MonoDestructibleObject.KLJMGCJLGAO offset mismatch");
static_assert(offsetof(MonoDestructibleObject, KAIAMDIAICK) == 0xA8, "MonoDestructibleObject.KAIAMDIAICK offset mismatch");
static_assert(offsetof(MonoDestructibleObject, AHIHOKPHJBH) == 0xB0, "MonoDestructibleObject.AHIHOKPHJBH offset mismatch");
static_assert(offsetof(MonoDestructibleObject, FDKDNFEMMLK) == 0xB8, "MonoDestructibleObject.FDKDNFEMMLK offset mismatch");
static_assert(offsetof(MonoDestructibleObject, IBHOOPBLDCJ) == 0xC0, "MonoDestructibleObject.IBHOOPBLDCJ offset mismatch");
static_assert(offsetof(MonoDestructibleObject, NPIAGNKENNG) == 0xC4, "MonoDestructibleObject.NPIAGNKENNG offset mismatch");
static_assert(offsetof(MonoDestructibleObject, GBONGIBEGGF) == 0xC8, "MonoDestructibleObject.GBONGIBEGGF offset mismatch");
static_assert(offsetof(MonoDestructibleObject, NMADILMJIJF) == 0xD8, "MonoDestructibleObject.NMADILMJIJF offset mismatch");
static_assert(offsetof(MonoDestructibleObject, EDLLIJPCFDL) == 0xE0, "MonoDestructibleObject.EDLLIJPCFDL offset mismatch");
static_assert(offsetof(MonoDestructibleObject, HELBBAOFMCL) == 0xE4, "MonoDestructibleObject.HELBBAOFMCL offset mismatch");
static_assert(offsetof(MonoDestructibleObject, BNKCGEMJDEJ) == 0xE8, "MonoDestructibleObject.BNKCGEMJDEJ offset mismatch");
static_assert(offsetof(MonoDestructibleObject, EEMKAJPNAMP) == 0xF0, "MonoDestructibleObject.EEMKAJPNAMP offset mismatch");
static_assert(offsetof(MonoDestructibleObject, BKNJGEPCLGE) == 0xF8, "MonoDestructibleObject.BKNJGEPCLGE offset mismatch");
static_assert(offsetof(MonoDestructibleObject, DJHOKHHDEHA) == 0x100, "MonoDestructibleObject.DJHOKHHDEHA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
