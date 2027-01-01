#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503590)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503540)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5035A0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingRelocateToCellActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17299u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_Column = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F503590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F503540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5035A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingRelocateToCellActionConfig_TypeDefinitionIndex = 17299u;
#pragma pack(push, 1)
class BangbooVsChenlingRelocateToCellActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Row; // 0x18
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F503590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F503540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5035A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingRelocateToCellActionConfig) == 0x28, "BangbooVsChenlingRelocateToCellActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingRelocateToCellActionConfig, Row) == 0x18, "BangbooVsChenlingRelocateToCellActionConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingRelocateToCellActionConfig, Column) == 0x20, "BangbooVsChenlingRelocateToCellActionConfig.Column offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
