#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46E2E0)
#define RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46E2B0)
#define RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46E2F0)

namespace RPG::GameCore {
namespace offsets {
struct AdvStartTickFloatValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22009u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigName = 0x18u;
    static constexpr ::std::size_t kField_TickType = 0x20u;
    static constexpr ::std::size_t kField_TargetDynamicValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46E2E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46E2B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46E2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvStartTickFloatValue_TypeDefinitionIndex = 22009u;
#pragma pack(push, 1)
class AdvStartTickFloatValue : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* ConfigName; // 0x18
    ::RPG::GameCore::AdvFloatValueTickType* TickType; // 0x20
    ::RPG::GameCore::DynamicString* TargetDynamicValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartTickFloatValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvStartTickFloatValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartTickFloatValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartTickFloatValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvStartTickFloatValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartTickFloatValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSTARTTICKFLOATVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvStartTickFloatValue) == 0x30, "AdvStartTickFloatValue size mismatch");
static_assert(offsetof(AdvStartTickFloatValue, ConfigName) == 0x18, "AdvStartTickFloatValue.ConfigName offset mismatch");
static_assert(offsetof(AdvStartTickFloatValue, TickType) == 0x20, "AdvStartTickFloatValue.TickType offset mismatch");
static_assert(offsetof(AdvStartTickFloatValue, TargetDynamicValue) == 0x28, "AdvStartTickFloatValue.TargetDynamicValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
