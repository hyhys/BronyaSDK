#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubMissionState.h"

#define RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5F370)
#define RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5F330)
#define RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5F380)

namespace RPG::GameCore {
namespace offsets {
struct WaitSubMissionStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21710u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissions = 0x20u;
    static constexpr ::std::size_t kField_State = 0x28u;
    static constexpr ::std::size_t kField_OnChange = 0x30u;
    static constexpr ::std::size_t kField_Condition = 0x38u;
    static constexpr ::std::size_t kField_TriggerOnMissionInit = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5F370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5F330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitSubMissionStateChange_TypeDefinitionIndex = 21710u;
#pragma pack(push, 1)
class WaitSubMissionStateChange : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::Il2CppArray<::System::UInt32>* SubMissions; // 0x20
    ::RPG::GameCore::SubMissionState State; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x30
    ::RPG::GameCore::PredicateConfig* Condition; // 0x38
    ::System::Boolean TriggerOnMissionInit; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSubMissionStateChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitSubMissionStateChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSubMissionStateChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSubMissionStateChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitSubMissionStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSubMissionStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSUBMISSIONSTATECHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitSubMissionStateChange) == 0x48, "WaitSubMissionStateChange size mismatch");
static_assert(offsetof(WaitSubMissionStateChange, SubMissions) == 0x20, "WaitSubMissionStateChange.SubMissions offset mismatch");
static_assert(offsetof(WaitSubMissionStateChange, State) == 0x28, "WaitSubMissionStateChange.State offset mismatch");
static_assert(offsetof(WaitSubMissionStateChange, OnChange) == 0x30, "WaitSubMissionStateChange.OnChange offset mismatch");
static_assert(offsetof(WaitSubMissionStateChange, Condition) == 0x38, "WaitSubMissionStateChange.Condition offset mismatch");
static_assert(offsetof(WaitSubMissionStateChange, TriggerOnMissionInit) == 0x40, "WaitSubMissionStateChange.TriggerOnMissionInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
