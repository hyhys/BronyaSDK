#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PERFORMANCEBACKUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BA7B0)
#define RPG_GAMECORE_PERFORMANCEBACKUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BA570)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceBackupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19842u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackupPerformanceID = 0x10u;
    static constexpr ::std::size_t kField_BackupPerformanceType = 0x14u;
    static constexpr ::std::size_t kField_ExtraActiveGroupList = 0x18u;
    static constexpr ::std::size_t kField_IsOverridePosition = 0x20u;
    static constexpr ::std::size_t kField_OverridePosition = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BA7B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceBackupConfig_TypeDefinitionIndex = 19842u;
#pragma pack(push, 1)
class PerformanceBackupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 BackupPerformanceID; // 0x10
    ::RPG::GameCore::ELevelPerformanceType BackupPerformanceType; // 0x14
    ::Il2CppArray<::System::UInt32>* ExtraActiveGroupList; // 0x18
    ::System::Boolean IsOverridePosition; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector3 OverridePosition; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEBACKUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEBACKUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceBackupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceBackupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEBACKUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceBackupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEBACKUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceBackupConfig) == 0x30, "PerformanceBackupConfig size mismatch");
static_assert(offsetof(PerformanceBackupConfig, BackupPerformanceID) == 0x10, "PerformanceBackupConfig.BackupPerformanceID offset mismatch");
static_assert(offsetof(PerformanceBackupConfig, BackupPerformanceType) == 0x14, "PerformanceBackupConfig.BackupPerformanceType offset mismatch");
static_assert(offsetof(PerformanceBackupConfig, ExtraActiveGroupList) == 0x18, "PerformanceBackupConfig.ExtraActiveGroupList offset mismatch");
static_assert(offsetof(PerformanceBackupConfig, IsOverridePosition) == 0x20, "PerformanceBackupConfig.IsOverridePosition offset mismatch");
static_assert(offsetof(PerformanceBackupConfig, OverridePosition) == 0x24, "PerformanceBackupConfig.OverridePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
