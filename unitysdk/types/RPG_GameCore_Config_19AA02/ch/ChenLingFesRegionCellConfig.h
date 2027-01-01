#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGFESREGIONCELLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64F670)
#define RPG_GAMECORE_CHENLINGFESREGIONCELLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64F470)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesRegionCellConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19222u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_NextDirection = 0x20u;
    static constexpr ::std::size_t kField_IfUseRotateAngle = 0x24u;
    static constexpr ::std::size_t kField_RotateAngle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64F670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64F470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesRegionCellConfig_TypeDefinitionIndex = 19222u;
#pragma pack(push, 1)
class ChenLingFesRegionCellConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ChenLingFesPosition* Position; // 0x18
    ::RPG::GameCore::ChenLingFesDirection NextDirection; // 0x20
    ::System::Boolean IfUseRotateAngle; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 RotateAngle; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESREGIONCELLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESREGIONCELLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesRegionCellConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesRegionCellConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESREGIONCELLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesRegionCellConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESREGIONCELLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesRegionCellConfig) == 0x30, "ChenLingFesRegionCellConfig size mismatch");
static_assert(offsetof(ChenLingFesRegionCellConfig, ID) == 0x10, "ChenLingFesRegionCellConfig.ID offset mismatch");
static_assert(offsetof(ChenLingFesRegionCellConfig, Position) == 0x18, "ChenLingFesRegionCellConfig.Position offset mismatch");
static_assert(offsetof(ChenLingFesRegionCellConfig, NextDirection) == 0x20, "ChenLingFesRegionCellConfig.NextDirection offset mismatch");
static_assert(offsetof(ChenLingFesRegionCellConfig, IfUseRotateAngle) == 0x24, "ChenLingFesRegionCellConfig.IfUseRotateAngle offset mismatch");
static_assert(offsetof(ChenLingFesRegionCellConfig, RotateAngle) == 0x28, "ChenLingFesRegionCellConfig.RotateAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
