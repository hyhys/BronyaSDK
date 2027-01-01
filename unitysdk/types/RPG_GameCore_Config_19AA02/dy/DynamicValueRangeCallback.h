#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DYNAMICVALUERANGECALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FF770)
#define RPG_GAMECORE_DYNAMICVALUERANGECALLBACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FF2E0)

namespace RPG::GameCore {
namespace offsets {
struct DynamicValueRangeCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19010u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Min = 0x10u;
    static constexpr ::std::size_t kField_Max = 0x18u;
    static constexpr ::std::size_t kField_MaxInclusive = 0x20u;
    static constexpr ::std::size_t kField_TriggerClampedChange = 0x21u;
    static constexpr ::std::size_t kField_OnEnterRange = 0x28u;
    static constexpr ::std::size_t kField_OnExitRange = 0x30u;
    static constexpr ::std::size_t kField_OnChange = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FF770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FF2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicValueRangeCallback_TypeDefinitionIndex = 19010u;
#pragma pack(push, 1)
class DynamicValueRangeCallback : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* Min; // 0x10
    ::RPG::GameCore::DynamicFloat* Max; // 0x18
    ::System::Boolean MaxInclusive; // 0x20
    ::System::Boolean TriggerClampedChange; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterRange; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitRange; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUERANGECALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUERANGECALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValueRangeCallback**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValueRangeCallback** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUERANGECALLBACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValueRangeCallback**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUERANGECALLBACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicValueRangeCallback) == 0x40, "DynamicValueRangeCallback size mismatch");
static_assert(offsetof(DynamicValueRangeCallback, Min) == 0x10, "DynamicValueRangeCallback.Min offset mismatch");
static_assert(offsetof(DynamicValueRangeCallback, Max) == 0x18, "DynamicValueRangeCallback.Max offset mismatch");
static_assert(offsetof(DynamicValueRangeCallback, MaxInclusive) == 0x20, "DynamicValueRangeCallback.MaxInclusive offset mismatch");
static_assert(offsetof(DynamicValueRangeCallback, TriggerClampedChange) == 0x21, "DynamicValueRangeCallback.TriggerClampedChange offset mismatch");
static_assert(offsetof(DynamicValueRangeCallback, OnEnterRange) == 0x28, "DynamicValueRangeCallback.OnEnterRange offset mismatch");
static_assert(offsetof(DynamicValueRangeCallback, OnExitRange) == 0x30, "DynamicValueRangeCallback.OnExitRange offset mismatch");
static_assert(offsetof(DynamicValueRangeCallback, OnChange) == 0x38, "DynamicValueRangeCallback.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
