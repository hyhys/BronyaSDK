#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTriggerSettleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD112B0)
#define RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD11220)
#define RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD11320)

namespace RPG::GameCore {
namespace offsets {
struct TriggerGridFightWaveSettle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23591u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerType = 0x18u;
    static constexpr ::std::size_t kField_ParamValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD112B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD11220u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD11320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerGridFightWaveSettle_TypeDefinitionIndex = 23591u;
#pragma pack(push, 1)
class TriggerGridFightWaveSettle : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightTriggerSettleType TriggerType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* ParamValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD112B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerGridFightWaveSettle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD11220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerGridFightWaveSettle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerGridFightWaveSettle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerGridFightWaveSettle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD11320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerGridFightWaveSettle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerGridFightWaveSettle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERGRIDFIGHTWAVESETTLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerGridFightWaveSettle) == 0x28, "TriggerGridFightWaveSettle size mismatch");
static_assert(offsetof(TriggerGridFightWaveSettle, TriggerType) == 0x18, "TriggerGridFightWaveSettle.TriggerType offset mismatch");
static_assert(offsetof(TriggerGridFightWaveSettle, ParamValue) == 0x20, "TriggerGridFightWaveSettle.ParamValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
