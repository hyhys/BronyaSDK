#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nk/NKAFNCBDJAH.h"

#define RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA3B950)
#define RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA3B7E0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_GETFINALPARAMLIST_OFFSET UNITYSDK_OFFSET(0xFA3B9F0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_SETUPABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFA3BA90)
#define RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_ONSELFCUSTOMDYNAMICVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xFA3BBA0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_GETEQUIPSHOWSTATUSCOUNT_OFFSET UNITYSDK_OFFSET(0xFA3BC40)

namespace RPG::GameCore {
namespace offsets {
struct BattleGridFightEquipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58633u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdditionalParamProtoMap = 0x10u;
    static constexpr ::std::size_t kField_m_AbilityInstance = 0x18u;
    static constexpr ::std::size_t kField_AdditionalPropertyMap = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_IsDynamicCreate = 0x2Cu;
    static constexpr ::std::size_t kField_SrcType = 0x30u;
    static constexpr ::std::size_t kField_UniqueID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA3B950u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA3B7E0u;
    static constexpr ::std::uintptr_t kRva_GetFinalParamList = 0xFA3B9F0u;
    static constexpr ::std::uintptr_t kRva_SetupAbilityInstance = 0xFA3BA90u;
    static constexpr ::std::uintptr_t kRva_m_OnSelfCustomDynamicValueChanged = 0xFA3BBA0u;
    static constexpr ::std::uintptr_t kRva_GetEquipShowStatusCount = 0xFA3BC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGridFightEquipData_TypeDefinitionIndex = 58633u;
#pragma pack(push, 1)
class BattleGridFightEquipData : public ::Il2CppObject {
public:
    ::EMPHNEBCEIE* AdditionalParamProtoMap; // 0x10
    ::MBBEBLGELAP* m_AbilityInstance; // 0x18
    ::FNNMLBJJPBJ* AdditionalPropertyMap; // 0x20
    ::System::UInt32 ID; // 0x28
    ::System::Boolean IsDynamicCreate; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::NKAFNCBDJAH SrcType; // 0x30
    ::System::UInt32 UniqueID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA3B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleGridFightEquipData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA3B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleGridFightEquipData* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightEquipData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinalParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinalParamList { static constexpr ::std::uintptr_t rva = 0xFA3B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalParamList"; using Fn = Fn_GetFinalParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetFinalParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_GETFINALPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_GETFINALPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupAbilityInstance = ::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_SetupAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFA3BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupAbilityInstance"; using Fn = Fn_SetupAbilityInstance; };
    ::System::Void SetupAbilityInstance(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_SETUPABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_SETUPABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelfCustomDynamicValueChanged = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_OnSelfCustomDynamicValueChanged { static constexpr ::std::uintptr_t rva = 0xFA3BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelfCustomDynamicValueChanged"; using Fn = Fn_m_OnSelfCustomDynamicValueChanged; };
    ::System::Void m_OnSelfCustomDynamicValueChanged(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_ONSELFCUSTOMDYNAMICVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_ONSELFCUSTOMDYNAMICVALUECHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEquipShowStatusCount = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipShowStatusCount { static constexpr ::std::uintptr_t rva = 0xFA3BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipShowStatusCount"; using Fn = Fn_GetEquipShowStatusCount; };
    ::RPG::GameCore::FixPoint GetEquipShowStatusCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_GETEQUIPSHOWSTATUSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTEQUIPDATA_GETEQUIPSHOWSTATUSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGridFightEquipData) == 0x38, "BattleGridFightEquipData size mismatch");
static_assert(offsetof(BattleGridFightEquipData, AdditionalParamProtoMap) == 0x10, "BattleGridFightEquipData.AdditionalParamProtoMap offset mismatch");
static_assert(offsetof(BattleGridFightEquipData, m_AbilityInstance) == 0x18, "BattleGridFightEquipData.m_AbilityInstance offset mismatch");
static_assert(offsetof(BattleGridFightEquipData, AdditionalPropertyMap) == 0x20, "BattleGridFightEquipData.AdditionalPropertyMap offset mismatch");
static_assert(offsetof(BattleGridFightEquipData, ID) == 0x28, "BattleGridFightEquipData.ID offset mismatch");
static_assert(offsetof(BattleGridFightEquipData, IsDynamicCreate) == 0x2C, "BattleGridFightEquipData.IsDynamicCreate offset mismatch");
static_assert(offsetof(BattleGridFightEquipData, SrcType) == 0x30, "BattleGridFightEquipData.SrcType offset mismatch");
static_assert(offsetof(BattleGridFightEquipData, UniqueID) == 0x34, "BattleGridFightEquipData.UniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
