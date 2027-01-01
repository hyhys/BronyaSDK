#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_CHENLINGFESITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64D3D0)
#define RPG_GAMECORE_CHENLINGFESITEMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64D370)
#define RPG_GAMECORE_CHENLINGFESITEMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F64D3E0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19220u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_AutoAbsorb = 0x14u;
    static constexpr ::std::size_t kField_AutoAbsorbOnlyInit = 0x15u;
    static constexpr ::std::size_t kField_IfPreviewIncome = 0x16u;
    static constexpr ::std::size_t kField_Pivot = 0x18u;
    static constexpr ::std::size_t kField_OccupyCellList = 0x20u;
    static constexpr ::std::size_t kField_EffectCellList = 0x28u;
    static constexpr ::std::size_t kField_EffectItemList = 0x30u;
    static constexpr ::std::size_t kField_PreviewCellPerformList = 0x38u;
    static constexpr ::std::size_t kField_OccupyEffectOffsetX = 0x40u;
    static constexpr ::std::size_t kField_OccupyEffectOffsetZ = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64D3D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64D370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F64D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemConfig_TypeDefinitionIndex = 19220u;
#pragma pack(push, 1)
class ChenLingFesItemConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::Boolean AutoAbsorb; // 0x14
    ::System::Boolean AutoAbsorbOnlyInit; // 0x15
    ::System::Boolean IfPreviewIncome; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::RPG::MVector2 Pivot; // 0x18
    ::Il2CppArray<::RPG::GameCore::ChenLingFesPosition*>* OccupyCellList; // 0x20
    ::Il2CppArray<::RPG::GameCore::ChenLingFesPosition*>* EffectCellList; // 0x28
    ::Il2CppArray<::RPG::GameCore::ChenLingFesPosition*>* EffectItemList; // 0x30
    ::Il2CppArray<::RPG::GameCore::PreviewCellPerformConfig*>* PreviewCellPerformList; // 0x38
    ::System::Single OccupyEffectOffsetX; // 0x40
    ::System::Single OccupyEffectOffsetZ; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F64D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemConfig) == 0x48, "ChenLingFesItemConfig size mismatch");
static_assert(offsetof(ChenLingFesItemConfig, ID) == 0x10, "ChenLingFesItemConfig.ID offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, AutoAbsorb) == 0x14, "ChenLingFesItemConfig.AutoAbsorb offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, AutoAbsorbOnlyInit) == 0x15, "ChenLingFesItemConfig.AutoAbsorbOnlyInit offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, IfPreviewIncome) == 0x16, "ChenLingFesItemConfig.IfPreviewIncome offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, Pivot) == 0x18, "ChenLingFesItemConfig.Pivot offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, OccupyCellList) == 0x20, "ChenLingFesItemConfig.OccupyCellList offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, EffectCellList) == 0x28, "ChenLingFesItemConfig.EffectCellList offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, EffectItemList) == 0x30, "ChenLingFesItemConfig.EffectItemList offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, PreviewCellPerformList) == 0x38, "ChenLingFesItemConfig.PreviewCellPerformList offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, OccupyEffectOffsetX) == 0x40, "ChenLingFesItemConfig.OccupyEffectOffsetX offset mismatch");
static_assert(offsetof(ChenLingFesItemConfig, OccupyEffectOffsetZ) == 0x44, "ChenLingFesItemConfig.OccupyEffectOffsetZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
