#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingStageWaveType.h"

#define RPG_GAMECORE_CHENLINGSTAGEWAVEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6541A0)
#define RPG_GAMECORE_CHENLINGSTAGEWAVEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F653FF0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingStageWaveRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11428u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnemyList = 0x10u;
    static constexpr ::std::size_t kField_Wave = 0x18u;
    static constexpr ::std::size_t kField_StageID = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6541A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F653FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingStageWaveRow_TypeDefinitionIndex = 11428u;
#pragma pack(push, 1)
class ChenLingStageWaveRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EnemyList; // 0x10
    ::System::UInt32 Wave; // 0x18
    ::System::UInt32 StageID; // 0x1C
    ::RPG::GameCore::ChenLingStageWaveType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6541A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSTAGEWAVEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSTAGEWAVEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingStageWaveRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F653FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingStageWaveRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSTAGEWAVEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingStageWaveRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSTAGEWAVEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingStageWaveRow) == 0x28, "ChenLingStageWaveRow size mismatch");
static_assert(offsetof(ChenLingStageWaveRow, EnemyList) == 0x10, "ChenLingStageWaveRow.EnemyList offset mismatch");
static_assert(offsetof(ChenLingStageWaveRow, Wave) == 0x18, "ChenLingStageWaveRow.Wave offset mismatch");
static_assert(offsetof(ChenLingStageWaveRow, StageID) == 0x1C, "ChenLingStageWaveRow.StageID offset mismatch");
static_assert(offsetof(ChenLingStageWaveRow, Type) == 0x20, "ChenLingStageWaveRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
