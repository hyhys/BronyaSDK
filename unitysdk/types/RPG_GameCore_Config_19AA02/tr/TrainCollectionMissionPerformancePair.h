#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRAINCOLLECTIONMISSIONPERFORMANCEPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEA0B0)
#define RPG_GAMECORE_TRAINCOLLECTIONMISSIONPERFORMANCEPAIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE9F40)

namespace RPG::GameCore {
namespace offsets {
struct TrainCollectionMissionPerformancePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x10u;
    static constexpr ::std::size_t kField_PerformanceType = 0x14u;
    static constexpr ::std::size_t kField_PerformanceID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEA0B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE9F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainCollectionMissionPerformancePair_TypeDefinitionIndex = 22023u;
#pragma pack(push, 1)
class TrainCollectionMissionPerformancePair : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SubMissionID; // 0x10
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x14
    ::System::UInt32 PerformanceID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINCOLLECTIONMISSIONPERFORMANCEPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINCOLLECTIONMISSIONPERFORMANCEPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainCollectionMissionPerformancePair**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainCollectionMissionPerformancePair** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINCOLLECTIONMISSIONPERFORMANCEPAIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainCollectionMissionPerformancePair**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINCOLLECTIONMISSIONPERFORMANCEPAIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainCollectionMissionPerformancePair) == 0x20, "TrainCollectionMissionPerformancePair size mismatch");
static_assert(offsetof(TrainCollectionMissionPerformancePair, SubMissionID) == 0x10, "TrainCollectionMissionPerformancePair.SubMissionID offset mismatch");
static_assert(offsetof(TrainCollectionMissionPerformancePair, PerformanceType) == 0x14, "TrainCollectionMissionPerformancePair.PerformanceType offset mismatch");
static_assert(offsetof(TrainCollectionMissionPerformancePair, PerformanceID) == 0x18, "TrainCollectionMissionPerformancePair.PerformanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
