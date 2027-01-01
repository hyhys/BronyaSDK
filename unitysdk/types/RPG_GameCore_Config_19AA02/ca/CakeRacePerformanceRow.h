#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRacePerformenceAudioTagType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceTriggerPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACEPERFORMANCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F612DE0)
#define RPG_GAMECORE_CAKERACEPERFORMANCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F612B60)

namespace RPG::GameCore {
namespace offsets {
struct CakeRacePerformanceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11371u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceParam = 0x10u;
    static constexpr ::std::size_t kField_PerformType = 0x18u;
    static constexpr ::std::size_t kField_AudioTag = 0x1Cu;
    static constexpr ::std::size_t kField_PerformTextmap = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_PerformanceID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F612DE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F612B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRacePerformanceRow_TypeDefinitionIndex = 11371u;
#pragma pack(push, 1)
class CakeRacePerformanceRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* PerformanceParam; // 0x10
    ::RPG::GameCore::CakeRaceTriggerPerformanceType PerformType; // 0x18
    ::RPG::GameCore::CakeRacePerformenceAudioTagType AudioTag; // 0x1C
    ::RPG::Client::TextID PerformTextmap; // 0x20
    ::System::UInt32 Priority; // 0x30
    ::System::UInt32 PerformanceID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F612DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEPERFORMANCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEPERFORMANCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRacePerformanceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F612B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRacePerformanceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEPERFORMANCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRacePerformanceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEPERFORMANCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRacePerformanceRow) == 0x38, "CakeRacePerformanceRow size mismatch");
static_assert(offsetof(CakeRacePerformanceRow, PerformanceParam) == 0x10, "CakeRacePerformanceRow.PerformanceParam offset mismatch");
static_assert(offsetof(CakeRacePerformanceRow, PerformType) == 0x18, "CakeRacePerformanceRow.PerformType offset mismatch");
static_assert(offsetof(CakeRacePerformanceRow, AudioTag) == 0x1C, "CakeRacePerformanceRow.AudioTag offset mismatch");
static_assert(offsetof(CakeRacePerformanceRow, PerformTextmap) == 0x20, "CakeRacePerformanceRow.PerformTextmap offset mismatch");
static_assert(offsetof(CakeRacePerformanceRow, Priority) == 0x30, "CakeRacePerformanceRow.Priority offset mismatch");
static_assert(offsetof(CakeRacePerformanceRow, PerformanceID) == 0x34, "CakeRacePerformanceRow.PerformanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
