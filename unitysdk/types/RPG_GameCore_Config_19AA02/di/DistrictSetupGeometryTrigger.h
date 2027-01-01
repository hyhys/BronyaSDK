#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EB790)
#define RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EB760)
#define RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6EB7A0)

namespace RPG::GameCore {
namespace offsets {
struct DistrictSetupGeometryTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23010u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTriggerEnter = 0x18u;
    static constexpr ::std::size_t kField_OnTriggerExit = 0x20u;
    static constexpr ::std::size_t kField_TriggerUpdateInterval = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EB790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EB760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6EB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistrictSetupGeometryTrigger_TypeDefinitionIndex = 23010u;
#pragma pack(push, 1)
class DistrictSetupGeometryTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnter; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerExit; // 0x20
    ::System::Single TriggerUpdateInterval; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictSetupGeometryTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistrictSetupGeometryTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictSetupGeometryTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictSetupGeometryTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6EB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistrictSetupGeometryTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictSetupGeometryTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTSETUPGEOMETRYTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistrictSetupGeometryTrigger) == 0x30, "DistrictSetupGeometryTrigger size mismatch");
static_assert(offsetof(DistrictSetupGeometryTrigger, OnTriggerEnter) == 0x18, "DistrictSetupGeometryTrigger.OnTriggerEnter offset mismatch");
static_assert(offsetof(DistrictSetupGeometryTrigger, OnTriggerExit) == 0x20, "DistrictSetupGeometryTrigger.OnTriggerExit offset mismatch");
static_assert(offsetof(DistrictSetupGeometryTrigger, TriggerUpdateInterval) == 0x28, "DistrictSetupGeometryTrigger.TriggerUpdateInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
