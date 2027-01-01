#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_REDHPRATIO_OFFSET UNITYSDK_OFFSET(0xEEDEA50)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DYINGHPLINE_OFFSET UNITYSDK_OFFSET(0xEEDEB60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DAMAGELINELEVEL2_OFFSET UNITYSDK_OFFSET(0xEEDEC60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DAMAGELINELEVEL3_OFFSET UNITYSDK_OFFSET(0xEEDED60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_MAXBATTLETURN_OFFSET UNITYSDK_OFFSET(0xEEDEE60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_SHOWSPEFFECTPETIDS_OFFSET UNITYSDK_OFFSET(0xEEDEF60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_SHOWRARESPEFFECTPETIDS_OFFSET UNITYSDK_OFFSET(0xEEDF030)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleBattleConst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_RedHpRatio = 0xEEDEA50u;
    static constexpr ::std::uintptr_t kRva_get_DyingHpLine = 0xEEDEB60u;
    static constexpr ::std::uintptr_t kRva_get_DamageLineLevel2 = 0xEEDEC60u;
    static constexpr ::std::uintptr_t kRva_get_DamageLineLevel3 = 0xEEDED60u;
    static constexpr ::std::uintptr_t kRva_get_MaxBattleTurn = 0xEEDEE60u;
    static constexpr ::std::uintptr_t kRva_get_ShowSPEffectPetIDs = 0xEEDEF60u;
    static constexpr ::std::uintptr_t kRva_get_ShowRareSPEffectPetIDs = 0xEEDF030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattleConst_TypeDefinitionIndex = 78084u;
#pragma pack(push, 1)
class PetMarbleBattleConst : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_RedHpRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_RedHpRatio { static constexpr ::std::uintptr_t rva = 0xEEDEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedHpRatio"; using Fn = Fn_get_RedHpRatio; };
    static ::System::Single get_RedHpRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_REDHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_REDHPRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DyingHpLine = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_DyingHpLine { static constexpr ::std::uintptr_t rva = 0xEEDEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DyingHpLine"; using Fn = Fn_get_DyingHpLine; };
    static ::System::Int32 get_DyingHpLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DYINGHPLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DYINGHPLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DamageLineLevel2 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_DamageLineLevel2 { static constexpr ::std::uintptr_t rva = 0xEEDEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageLineLevel2"; using Fn = Fn_get_DamageLineLevel2; };
    static ::System::Int32 get_DamageLineLevel2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DAMAGELINELEVEL2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DAMAGELINELEVEL2_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DamageLineLevel3 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_DamageLineLevel3 { static constexpr ::std::uintptr_t rva = 0xEEDED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageLineLevel3"; using Fn = Fn_get_DamageLineLevel3; };
    static ::System::Int32 get_DamageLineLevel3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DAMAGELINELEVEL3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_DAMAGELINELEVEL3_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxBattleTurn = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxBattleTurn { static constexpr ::std::uintptr_t rva = 0xEEDEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBattleTurn"; using Fn = Fn_get_MaxBattleTurn; };
    static ::System::UInt32 get_MaxBattleTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_MAXBATTLETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_MAXBATTLETURN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ShowSPEffectPetIDs = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_ShowSPEffectPetIDs { static constexpr ::std::uintptr_t rva = 0xEEDEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSPEffectPetIDs"; using Fn = Fn_get_ShowSPEffectPetIDs; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_ShowSPEffectPetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_SHOWSPEFFECTPETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_SHOWSPEFFECTPETIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ShowRareSPEffectPetIDs = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_ShowRareSPEffectPetIDs { static constexpr ::std::uintptr_t rva = 0xEEDF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRareSPEffectPetIDs"; using Fn = Fn_get_ShowRareSPEffectPetIDs; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_ShowRareSPEffectPetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_SHOWRARESPEFFECTPETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLECONST_GET_SHOWRARESPEFFECTPETIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattleConst) == 0x10, "PetMarbleBattleConst size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
