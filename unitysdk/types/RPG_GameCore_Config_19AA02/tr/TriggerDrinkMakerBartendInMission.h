#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD03420)
#define RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD033F0)
#define RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD03430)

namespace RPG::GameCore {
namespace offsets {
struct TriggerDrinkMakerBartendInMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22750u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequestID = 0x18u;
    static constexpr ::std::size_t kField_IsSaveOnServer = 0x1Cu;
    static constexpr ::std::size_t kField_OnBartendSuccess = 0x20u;
    static constexpr ::std::size_t kField_OnBartendFail = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD03420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD033F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD03430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerDrinkMakerBartendInMission_TypeDefinitionIndex = 22750u;
#pragma pack(push, 1)
class TriggerDrinkMakerBartendInMission : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 RequestID; // 0x18
    ::System::Boolean IsSaveOnServer; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBartendSuccess; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBartendFail; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD03420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMission**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD033F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerDrinkMakerBartendInMission** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMission**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMission*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD03430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerDrinkMakerBartendInMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMISSION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerDrinkMakerBartendInMission) == 0x30, "TriggerDrinkMakerBartendInMission size mismatch");
static_assert(offsetof(TriggerDrinkMakerBartendInMission, RequestID) == 0x18, "TriggerDrinkMakerBartendInMission.RequestID offset mismatch");
static_assert(offsetof(TriggerDrinkMakerBartendInMission, IsSaveOnServer) == 0x1C, "TriggerDrinkMakerBartendInMission.IsSaveOnServer offset mismatch");
static_assert(offsetof(TriggerDrinkMakerBartendInMission, OnBartendSuccess) == 0x20, "TriggerDrinkMakerBartendInMission.OnBartendSuccess offset mismatch");
static_assert(offsetof(TriggerDrinkMakerBartendInMission, OnBartendFail) == 0x28, "TriggerDrinkMakerBartendInMission.OnBartendFail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
