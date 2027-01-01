#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F44A240)
#define RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F44A210)
#define RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F44A250)

namespace RPG::GameCore {
namespace offsets {
struct AdvForceSetNpcAlertValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21326u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_NpcMonsterID = 0x1Cu;
    static constexpr ::std::size_t kField_Range = 0x20u;
    static constexpr ::std::size_t kField_AlertValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F44A240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F44A210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F44A250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvForceSetNpcAlertValue_TypeDefinitionIndex = 21326u;
#pragma pack(push, 1)
class AdvForceSetNpcAlertValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 NpcMonsterID; // 0x1C
    ::System::Single Range; // 0x20
    ::System::Single AlertValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F44A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvForceSetNpcAlertValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F44A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvForceSetNpcAlertValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvForceSetNpcAlertValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvForceSetNpcAlertValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F44A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvForceSetNpcAlertValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvForceSetNpcAlertValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFORCESETNPCALERTVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvForceSetNpcAlertValue) == 0x28, "AdvForceSetNpcAlertValue size mismatch");
static_assert(offsetof(AdvForceSetNpcAlertValue, GroupID) == 0x18, "AdvForceSetNpcAlertValue.GroupID offset mismatch");
static_assert(offsetof(AdvForceSetNpcAlertValue, NpcMonsterID) == 0x1C, "AdvForceSetNpcAlertValue.NpcMonsterID offset mismatch");
static_assert(offsetof(AdvForceSetNpcAlertValue, Range) == 0x20, "AdvForceSetNpcAlertValue.Range offset mismatch");
static_assert(offsetof(AdvForceSetNpcAlertValue, AlertValue) == 0x24, "AdvForceSetNpcAlertValue.AlertValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
