#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9600)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9450)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingCellAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17273u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartRow = 0x10u;
    static constexpr ::std::size_t kField_StartColumn = 0x14u;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_Column = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F9600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F9450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCellAreaConfig_TypeDefinitionIndex = 17273u;
#pragma pack(push, 1)
class BangbooVsChenlingCellAreaConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 StartRow; // 0x10
    ::System::UInt32 StartColumn; // 0x14
    ::System::UInt32 Row; // 0x18
    ::System::UInt32 Column; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCellAreaConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCellAreaConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCellAreaConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCellAreaConfig) == 0x20, "BangbooVsChenlingCellAreaConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingCellAreaConfig, StartRow) == 0x10, "BangbooVsChenlingCellAreaConfig.StartRow offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellAreaConfig, StartColumn) == 0x14, "BangbooVsChenlingCellAreaConfig.StartColumn offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellAreaConfig, Row) == 0x18, "BangbooVsChenlingCellAreaConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellAreaConfig, Column) == 0x1C, "BangbooVsChenlingCellAreaConfig.Column offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
