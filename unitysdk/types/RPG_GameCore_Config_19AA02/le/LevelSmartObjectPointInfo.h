#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SORestartMode.h"

#define RPG_GAMECORE_LEVELSMARTOBJECTPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B91D0)
#define RPG_GAMECORE_LEVELSMARTOBJECTPOINTINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B8FC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelSmartObjectPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18155u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosX = 0x10u;
    static constexpr ::std::size_t kField_PosY = 0x14u;
    static constexpr ::std::size_t kField_PosZ = 0x18u;
    static constexpr ::std::size_t kField_RotY = 0x1Cu;
    static constexpr ::std::size_t kField_RestartMode = 0x20u;
    static constexpr ::std::size_t kField_RootTask = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B91D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B8FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelSmartObjectPointInfo_TypeDefinitionIndex = 18155u;
#pragma pack(push, 1)
class LevelSmartObjectPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single PosX; // 0x10
    ::System::Single PosY; // 0x14
    ::System::Single PosZ; // 0x18
    ::System::Single RotY; // 0x1C
    ::RPG::GameCore::SORestartMode RestartMode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::SOTaskConfig* RootTask; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSMARTOBJECTPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSMARTOBJECTPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSmartObjectPointInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelSmartObjectPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSMARTOBJECTPOINTINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSmartObjectPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSMARTOBJECTPOINTINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelSmartObjectPointInfo) == 0x30, "LevelSmartObjectPointInfo size mismatch");
static_assert(offsetof(LevelSmartObjectPointInfo, PosX) == 0x10, "LevelSmartObjectPointInfo.PosX offset mismatch");
static_assert(offsetof(LevelSmartObjectPointInfo, PosY) == 0x14, "LevelSmartObjectPointInfo.PosY offset mismatch");
static_assert(offsetof(LevelSmartObjectPointInfo, PosZ) == 0x18, "LevelSmartObjectPointInfo.PosZ offset mismatch");
static_assert(offsetof(LevelSmartObjectPointInfo, RotY) == 0x1C, "LevelSmartObjectPointInfo.RotY offset mismatch");
static_assert(offsetof(LevelSmartObjectPointInfo, RestartMode) == 0x20, "LevelSmartObjectPointInfo.RestartMode offset mismatch");
static_assert(offsetof(LevelSmartObjectPointInfo, RootTask) == 0x28, "LevelSmartObjectPointInfo.RootTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
