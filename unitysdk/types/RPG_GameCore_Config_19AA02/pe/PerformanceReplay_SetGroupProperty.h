#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C5FD0)
#define RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9C5FA0)
#define RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9C5FE0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceReplay_SetGroupProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22888u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_DynamicName = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C5FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9C5FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9C5FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceReplay_SetGroupProperty_TypeDefinitionIndex = 22888u;
#pragma pack(push, 1)
class PerformanceReplay_SetGroupProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicString* DynamicName; // 0x20
    ::System::Int16 Value; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplay_SetGroupProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9C5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceReplay_SetGroupProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplay_SetGroupProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplay_SetGroupProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9C5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceReplay_SetGroupProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplay_SetGroupProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAY_SETGROUPPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceReplay_SetGroupProperty) == 0x30, "PerformanceReplay_SetGroupProperty size mismatch");
static_assert(offsetof(PerformanceReplay_SetGroupProperty, GroupID) == 0x18, "PerformanceReplay_SetGroupProperty.GroupID offset mismatch");
static_assert(offsetof(PerformanceReplay_SetGroupProperty, DynamicName) == 0x20, "PerformanceReplay_SetGroupProperty.DynamicName offset mismatch");
static_assert(offsetof(PerformanceReplay_SetGroupProperty, Value) == 0x28, "PerformanceReplay_SetGroupProperty.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
