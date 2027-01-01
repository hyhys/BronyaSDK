#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503530)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5033C0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingRelativeSummonSlotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17351u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RowOffset = 0x10u;
    static constexpr ::std::size_t kField_ColumnOffset = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F503530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5033C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingRelativeSummonSlotConfig_TypeDefinitionIndex = 17351u;
#pragma pack(push, 1)
class BangbooVsChenlingRelativeSummonSlotConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 RowOffset; // 0x10
    ::System::Int32 ColumnOffset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F503530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5033C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingRelativeSummonSlotConfig) == 0x18, "BangbooVsChenlingRelativeSummonSlotConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingRelativeSummonSlotConfig, RowOffset) == 0x10, "BangbooVsChenlingRelativeSummonSlotConfig.RowOffset offset mismatch");
static_assert(offsetof(BangbooVsChenlingRelativeSummonSlotConfig, ColumnOffset) == 0x14, "BangbooVsChenlingRelativeSummonSlotConfig.ColumnOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
