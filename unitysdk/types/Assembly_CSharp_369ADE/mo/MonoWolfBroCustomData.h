#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOWOLFBROCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC877E0)
#define RPG_CLIENT_MONOWOLFBROCUSTOMDATA_GET_ISBULLETCNTVALID_OFFSET UNITYSDK_OFFSET(0xEC87760)
#define RPG_CLIENT_MONOWOLFBROCUSTOMDATA_GET_GUNPLAYPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xEC877C0)
#define RPG_CLIENT_MONOWOLFBROCUSTOMDATA_SET_GUNPLAYPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xEC877D0)

namespace RPG::Client {
namespace offsets {
struct MonoWolfBroCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71781u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isBulletActivated = 0x18u;
    static constexpr ::std::size_t kField_bulletCnt = 0x1Cu;
    static constexpr ::std::size_t kField_LockTargetConfig = 0x20u;
    static constexpr ::std::size_t kField_skillEnergyCast = 0x28u;
    static constexpr ::std::size_t kField_skillEnergyLimit = 0x2Cu;
    static constexpr ::std::size_t kField_skillCloseCD = 0x30u;
    static constexpr ::std::size_t kField_skillRestartCD = 0x34u;
    static constexpr ::std::size_t kField_daddyTimeOnHit = 0x38u;
    static constexpr ::std::size_t kField_m_GunPlayPuzzleBoard_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC877E0u;
    static constexpr ::std::uintptr_t kRva_get_IsBulletCntValid = 0xEC87760u;
    static constexpr ::std::uintptr_t kRva_get_GunPlayPuzzleBoard = 0xEC877C0u;
    static constexpr ::std::uintptr_t kRva_set_GunPlayPuzzleBoard = 0xEC877D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoWolfBroCustomData_TypeDefinitionIndex = 71781u;
#pragma pack(push, 1)
class MonoWolfBroCustomData : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean isBulletActivated; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 bulletCnt; // 0x1C
    ::RPG::GameCore::PlayerLockTargetWeightOverrideConfig* LockTargetConfig; // 0x20
    ::System::Single skillEnergyCast; // 0x28
    ::System::Single skillEnergyLimit; // 0x2C
    ::System::Single skillCloseCD; // 0x30
    ::System::Single skillRestartCD; // 0x34
    ::System::Single daddyTimeOnHit; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* m_GunPlayPuzzleBoard_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC877E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBulletCntValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBulletCntValid { static constexpr ::std::uintptr_t rva = 0xEC87760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBulletCntValid"; using Fn = Fn_get_IsBulletCntValid; };
    ::System::Boolean get_IsBulletCntValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROCUSTOMDATA_GET_ISBULLETCNTVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROCUSTOMDATA_GET_ISBULLETCNTVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GunPlayPuzzleBoard = ::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GunPlayPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xEC877C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GunPlayPuzzleBoard"; using Fn = Fn_get_GunPlayPuzzleBoard; };
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* get_GunPlayPuzzleBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROCUSTOMDATA_GET_GUNPLAYPUZZLEBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROCUSTOMDATA_GET_GUNPLAYPUZZLEBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GunPlayPuzzleBoard = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_GunPlayPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xEC877D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GunPlayPuzzleBoard"; using Fn = Fn_set_GunPlayPuzzleBoard; };
    ::System::Void set_GunPlayPuzzleBoard(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROCUSTOMDATA_SET_GUNPLAYPUZZLEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROCUSTOMDATA_SET_GUNPLAYPUZZLEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoWolfBroCustomData) == 0x48, "MonoWolfBroCustomData size mismatch");
static_assert(offsetof(MonoWolfBroCustomData, isBulletActivated) == 0x18, "MonoWolfBroCustomData.isBulletActivated offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, bulletCnt) == 0x1C, "MonoWolfBroCustomData.bulletCnt offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, LockTargetConfig) == 0x20, "MonoWolfBroCustomData.LockTargetConfig offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, skillEnergyCast) == 0x28, "MonoWolfBroCustomData.skillEnergyCast offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, skillEnergyLimit) == 0x2C, "MonoWolfBroCustomData.skillEnergyLimit offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, skillCloseCD) == 0x30, "MonoWolfBroCustomData.skillCloseCD offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, skillRestartCD) == 0x34, "MonoWolfBroCustomData.skillRestartCD offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, daddyTimeOnHit) == 0x38, "MonoWolfBroCustomData.daddyTimeOnHit offset mismatch");
static_assert(offsetof(MonoWolfBroCustomData, m_GunPlayPuzzleBoard_k_u_BackingField) == 0x40, "MonoWolfBroCustomData.m_GunPlayPuzzleBoard_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
