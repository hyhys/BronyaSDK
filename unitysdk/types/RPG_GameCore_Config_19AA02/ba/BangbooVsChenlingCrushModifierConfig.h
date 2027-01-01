#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FAAF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FAAA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FAB00)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingCrushModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17354u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Action = 0x18u;
    static constexpr ::std::size_t kField_IncludeTag = 0x20u;
    static constexpr ::std::size_t kField_ExcludeTag = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FAAF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FAAA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FAB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCrushModifierConfig_TypeDefinitionIndex = 17354u;
#pragma pack(push, 1)
class BangbooVsChenlingCrushModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x18
    ::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x20
    ::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCrushModifierConfig) == 0x28, "BangbooVsChenlingCrushModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingCrushModifierConfig, Action) == 0x18, "BangbooVsChenlingCrushModifierConfig.Action offset mismatch");
static_assert(offsetof(BangbooVsChenlingCrushModifierConfig, IncludeTag) == 0x20, "BangbooVsChenlingCrushModifierConfig.IncludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingCrushModifierConfig, ExcludeTag) == 0x22, "BangbooVsChenlingCrushModifierConfig.ExcludeTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
