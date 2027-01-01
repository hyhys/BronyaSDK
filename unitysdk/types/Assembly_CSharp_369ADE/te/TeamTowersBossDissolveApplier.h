#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_CTOR_OFFSET UNITYSDK_OFFSET(0xF692490)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF691EF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF692220)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_PUSHRATETOOPERATIONS_OFFSET UNITYSDK_OFFSET(0xF6923B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_APPLYIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xF692270)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_ANAKEGFHCPI_OFFSET UNITYSDK_OFFSET(0xF691F40)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersBossDissolveApplier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83811u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DissolveRate = 0x18u;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x20u;
    static constexpr ::std::size_t kField_NCNGHODGIHO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF692490u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF691EF0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF692220u;
    static constexpr ::std::uintptr_t kRva_PushRateToOperations = 0xF6923B0u;
    static constexpr ::std::uintptr_t kRva_ApplyImmediate = 0xF692270u;
    static constexpr ::std::uintptr_t kRva_ANAKEGFHCPI = 0xF691F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersBossDissolveApplier_TypeDefinitionIndex = 83811u;
#pragma pack(push, 1)
class TeamTowersBossDissolveApplier : public ::UnityEngine::MonoBehaviour {
public:
    using AFFKLIHBDHA = ::RPG::Client::TeamTowers::TeamTowersBossDissolveApplier__AFFKLIHBDHA;
    ::System::Single m_DissolveRate; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::TeamTowers::TeamTowersBossDissolveApplier__AFFKLIHBDHA>* MEEPDDMNLCH; // 0x20
    ::System::Single NCNGHODGIHO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF692490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF691EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF692220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushRateToOperations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushRateToOperations { static constexpr ::std::uintptr_t rva = 0xF6923B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushRateToOperations"; using Fn = Fn_PushRateToOperations; };
    ::System::Void PushRateToOperations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_PUSHRATETOOPERATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_PUSHRATETOOPERATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyImmediate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyImmediate { static constexpr ::std::uintptr_t rva = 0xF692270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyImmediate"; using Fn = Fn_ApplyImmediate; };
    ::System::Void ApplyImmediate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_APPLYIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_APPLYIMMEDIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANAKEGFHCPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANAKEGFHCPI { static constexpr ::std::uintptr_t rva = 0xF691F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANAKEGFHCPI"; using Fn = Fn_ANAKEGFHCPI; };
    ::System::Void ANAKEGFHCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_ANAKEGFHCPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDISSOLVEAPPLIER_ANAKEGFHCPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersBossDissolveApplier) == 0x30, "TeamTowersBossDissolveApplier size mismatch");
static_assert(offsetof(TeamTowersBossDissolveApplier, m_DissolveRate) == 0x18, "TeamTowersBossDissolveApplier.m_DissolveRate offset mismatch");
static_assert(offsetof(TeamTowersBossDissolveApplier, MEEPDDMNLCH) == 0x20, "TeamTowersBossDissolveApplier.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(TeamTowersBossDissolveApplier, NCNGHODGIHO) == 0x28, "TeamTowersBossDissolveApplier.NCNGHODGIHO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
