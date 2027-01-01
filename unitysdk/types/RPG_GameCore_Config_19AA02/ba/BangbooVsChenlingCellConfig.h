#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9860)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9610)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingCellConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17272u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_StartRow = 0x18u;
    static constexpr ::std::size_t kField_StartColumn = 0x1Cu;
    static constexpr ::std::size_t kField_Row = 0x20u;
    static constexpr ::std::size_t kField_Column = 0x24u;
    static constexpr ::std::size_t kField_BlockedAreas = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F9860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F9610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCellConfig_TypeDefinitionIndex = 17272u;
#pragma pack(push, 1)
class BangbooVsChenlingCellConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::UInt32 StartRow; // 0x18
    ::System::UInt32 StartColumn; // 0x1C
    ::System::UInt32 Row; // 0x20
    ::System::UInt32 Column; // 0x24
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingCellAreaConfig*>* BlockedAreas; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCellConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCellConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCellConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCellConfig) == 0x30, "BangbooVsChenlingCellConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingCellConfig, PrefabPath) == 0x10, "BangbooVsChenlingCellConfig.PrefabPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellConfig, StartRow) == 0x18, "BangbooVsChenlingCellConfig.StartRow offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellConfig, StartColumn) == 0x1C, "BangbooVsChenlingCellConfig.StartColumn offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellConfig, Row) == 0x20, "BangbooVsChenlingCellConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellConfig, Column) == 0x24, "BangbooVsChenlingCellConfig.Column offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellConfig, BlockedAreas) == 0x28, "BangbooVsChenlingCellConfig.BlockedAreas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
