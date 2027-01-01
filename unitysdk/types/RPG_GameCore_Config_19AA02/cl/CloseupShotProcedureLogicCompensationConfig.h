#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F698220)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697D10)

namespace RPG::GameCore {
namespace offsets {
struct CloseupShotProcedureLogicCompensationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17009u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_PaymentRatio = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_LockTime = 0x1Cu;
    static constexpr ::std::size_t kField_FrameTimelineDrivePosThreshold = 0x20u;
    static constexpr ::std::size_t kField_FrameTimelineDriveRotThreshold = 0x24u;
    static constexpr ::std::size_t kField_FrameLogicalDrivePosThreshold = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F698220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F697D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloseupShotProcedureLogicCompensationConfig_TypeDefinitionIndex = 17009u;
#pragma pack(push, 1)
class CloseupShotProcedureLogicCompensationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single PaymentRatio; // 0x14
    ::System::Single Duration; // 0x18
    ::System::Single LockTime; // 0x1C
    ::System::Single FrameTimelineDrivePosThreshold; // 0x20
    ::System::Single FrameTimelineDriveRotThreshold; // 0x24
    ::System::Single FrameLogicalDrivePosThreshold; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F698220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F697D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloseupShotProcedureLogicCompensationConfig) == 0x30, "CloseupShotProcedureLogicCompensationConfig size mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, Enable) == 0x10, "CloseupShotProcedureLogicCompensationConfig.Enable offset mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, PaymentRatio) == 0x14, "CloseupShotProcedureLogicCompensationConfig.PaymentRatio offset mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, Duration) == 0x18, "CloseupShotProcedureLogicCompensationConfig.Duration offset mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, LockTime) == 0x1C, "CloseupShotProcedureLogicCompensationConfig.LockTime offset mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, FrameTimelineDrivePosThreshold) == 0x20, "CloseupShotProcedureLogicCompensationConfig.FrameTimelineDrivePosThreshold offset mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, FrameTimelineDriveRotThreshold) == 0x24, "CloseupShotProcedureLogicCompensationConfig.FrameTimelineDriveRotThreshold offset mismatch");
static_assert(offsetof(CloseupShotProcedureLogicCompensationConfig, FrameLogicalDrivePosThreshold) == 0x28, "CloseupShotProcedureLogicCompensationConfig.FrameLogicalDrivePosThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
