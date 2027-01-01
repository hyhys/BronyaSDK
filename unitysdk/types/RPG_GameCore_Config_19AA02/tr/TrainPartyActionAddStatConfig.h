#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyActionConfigBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyPassengerType.h"

#define RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEA8A0)
#define RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCEA850)
#define RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCEA8B0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyActionAddStatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18859u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassengerType = 0x18u;
    static constexpr ::std::size_t kField_PassengerParam = 0x1Cu;
    static constexpr ::std::size_t kField_AddList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEA8A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCEA850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCEA8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyActionAddStatConfig_TypeDefinitionIndex = 18859u;
#pragma pack(push, 1)
class TrainPartyActionAddStatConfig : public ::RPG::GameCore::TrainPartyActionConfigBase {
public:
    ::RPG::GameCore::TrainPartyPassengerType PassengerType; // 0x18
    ::System::UInt32 PassengerParam; // 0x1C
    ::Il2CppArray<::RPG::GameCore::TrainPartyStat*>* AddList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCEA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyActionAddStatConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCEA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyActionAddStatConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYACTIONADDSTATCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyActionAddStatConfig) == 0x28, "TrainPartyActionAddStatConfig size mismatch");
static_assert(offsetof(TrainPartyActionAddStatConfig, PassengerType) == 0x18, "TrainPartyActionAddStatConfig.PassengerType offset mismatch");
static_assert(offsetof(TrainPartyActionAddStatConfig, PassengerParam) == 0x1C, "TrainPartyActionAddStatConfig.PassengerParam offset mismatch");
static_assert(offsetof(TrainPartyActionAddStatConfig, AddList) == 0x20, "TrainPartyActionAddStatConfig.AddList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
