#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCESKIPLEVELSTATEOVERRIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C8130)
#define RPG_GAMECORE_PERFORMANCESKIPLEVELSTATEOVERRIDEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9C7EA0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceSkipLevelStateOverrideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19851u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceType = 0x10u;
    static constexpr ::std::size_t kField_PerformanceID = 0x14u;
    static constexpr ::std::size_t kField_PropStateOverrides = 0x18u;
    static constexpr ::std::size_t kField_FSVOverrides = 0x20u;
    static constexpr ::std::size_t kField_GroupPropertyOverrides = 0x28u;
    static constexpr ::std::size_t kField_ReloadGroupList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C8130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9C7EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSkipLevelStateOverrideItem_TypeDefinitionIndex = 19851u;
#pragma pack(push, 1)
class PerformanceSkipLevelStateOverrideItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x10
    ::System::UInt32 PerformanceID; // 0x14
    ::Il2CppArray<::RPG::GameCore::PropStateOverrideItem*>* PropStateOverrides; // 0x18
    ::Il2CppArray<::RPG::GameCore::FSVOverridItem*>* FSVOverrides; // 0x20
    ::Il2CppArray<::RPG::GameCore::GroupPropertyOverrideItem*>* GroupPropertyOverrides; // 0x28
    ::Il2CppArray<::System::UInt32>* ReloadGroupList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPLEVELSTATEOVERRIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPLEVELSTATEOVERRIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSkipLevelStateOverrideItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9C7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceSkipLevelStateOverrideItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPLEVELSTATEOVERRIDEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSkipLevelStateOverrideItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPLEVELSTATEOVERRIDEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSkipLevelStateOverrideItem) == 0x38, "PerformanceSkipLevelStateOverrideItem size mismatch");
static_assert(offsetof(PerformanceSkipLevelStateOverrideItem, PerformanceType) == 0x10, "PerformanceSkipLevelStateOverrideItem.PerformanceType offset mismatch");
static_assert(offsetof(PerformanceSkipLevelStateOverrideItem, PerformanceID) == 0x14, "PerformanceSkipLevelStateOverrideItem.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceSkipLevelStateOverrideItem, PropStateOverrides) == 0x18, "PerformanceSkipLevelStateOverrideItem.PropStateOverrides offset mismatch");
static_assert(offsetof(PerformanceSkipLevelStateOverrideItem, FSVOverrides) == 0x20, "PerformanceSkipLevelStateOverrideItem.FSVOverrides offset mismatch");
static_assert(offsetof(PerformanceSkipLevelStateOverrideItem, GroupPropertyOverrides) == 0x28, "PerformanceSkipLevelStateOverrideItem.GroupPropertyOverrides offset mismatch");
static_assert(offsetof(PerformanceSkipLevelStateOverrideItem, ReloadGroupList) == 0x30, "PerformanceSkipLevelStateOverrideItem.ReloadGroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
