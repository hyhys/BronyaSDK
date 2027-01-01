#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHANGECHARACTERROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6259A0)
#define RPG_GAMECORE_CHANGECHARACTERROWDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F625930)
#define RPG_GAMECORE_CHANGECHARACTERROWDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6259E0)

namespace RPG::GameCore {
namespace offsets {
struct ChangeCharacterRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24781u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SPNeedSet = 0x20u;
    static constexpr ::std::size_t kField_SPNeedAdd = 0x28u;
    static constexpr ::std::size_t kField_MainAvatarBaseType = 0x30u;
    static constexpr ::std::size_t kField_SubAvatarTypeList = 0x38u;
    static constexpr ::std::size_t kField_DamageType = 0x40u;
    static constexpr ::std::size_t kField_Skills = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6259A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F625930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6259E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeCharacterRowData_TypeDefinitionIndex = 24781u;
#pragma pack(push, 1)
class ChangeCharacterRowData : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* SPNeedSet; // 0x20
    ::RPG::GameCore::DynamicFloat* SPNeedAdd; // 0x28
    ::RPG::GameCore::AvatarBaseType MainAvatarBaseType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* SubAvatarTypeList; // 0x38
    ::RPG::GameCore::AttackDamageType DamageType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::GameCore::ChangeCharacterSkillRowDataItem*>* Skills; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6259A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERROWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterRowData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F625930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterRowData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERROWDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterRowData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERROWDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterRowData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6259E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERROWDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERROWDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeCharacterRowData) == 0x50, "ChangeCharacterRowData size mismatch");
static_assert(offsetof(ChangeCharacterRowData, TargetType) == 0x18, "ChangeCharacterRowData.TargetType offset mismatch");
static_assert(offsetof(ChangeCharacterRowData, SPNeedSet) == 0x20, "ChangeCharacterRowData.SPNeedSet offset mismatch");
static_assert(offsetof(ChangeCharacterRowData, SPNeedAdd) == 0x28, "ChangeCharacterRowData.SPNeedAdd offset mismatch");
static_assert(offsetof(ChangeCharacterRowData, MainAvatarBaseType) == 0x30, "ChangeCharacterRowData.MainAvatarBaseType offset mismatch");
static_assert(offsetof(ChangeCharacterRowData, SubAvatarTypeList) == 0x38, "ChangeCharacterRowData.SubAvatarTypeList offset mismatch");
static_assert(offsetof(ChangeCharacterRowData, DamageType) == 0x40, "ChangeCharacterRowData.DamageType offset mismatch");
static_assert(offsetof(ChangeCharacterRowData, Skills) == 0x48, "ChangeCharacterRowData.Skills offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
