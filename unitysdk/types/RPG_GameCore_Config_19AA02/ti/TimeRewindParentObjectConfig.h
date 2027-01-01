#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TIMEREWINDPARENTOBJECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE2100)
#define RPG_GAMECORE_TIMEREWINDPARENTOBJECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE1F40)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindParentObjectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17394u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropID = 0x10u;
    static constexpr ::std::size_t kField_TriggerStableStateName = 0x18u;
    static constexpr ::std::size_t kField_TriggerStableStateNormalizeTime = 0x20u;
    static constexpr ::std::size_t kField_ChildOffsetPos = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE2100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE1F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindParentObjectConfig_TypeDefinitionIndex = 17394u;
#pragma pack(push, 1)
class TimeRewindParentObjectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PropID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* TriggerStableStateName; // 0x18
    ::System::Single TriggerStableStateNormalizeTime; // 0x20
    ::RPG::MVector3 ChildOffsetPos; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDPARENTOBJECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDPARENTOBJECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindParentObjectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindParentObjectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDPARENTOBJECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindParentObjectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDPARENTOBJECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindParentObjectConfig) == 0x30, "TimeRewindParentObjectConfig size mismatch");
static_assert(offsetof(TimeRewindParentObjectConfig, PropID) == 0x10, "TimeRewindParentObjectConfig.PropID offset mismatch");
static_assert(offsetof(TimeRewindParentObjectConfig, TriggerStableStateName) == 0x18, "TimeRewindParentObjectConfig.TriggerStableStateName offset mismatch");
static_assert(offsetof(TimeRewindParentObjectConfig, TriggerStableStateNormalizeTime) == 0x20, "TimeRewindParentObjectConfig.TriggerStableStateNormalizeTime offset mismatch");
static_assert(offsetof(TimeRewindParentObjectConfig, ChildOffsetPos) == 0x24, "TimeRewindParentObjectConfig.ChildOffsetPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
