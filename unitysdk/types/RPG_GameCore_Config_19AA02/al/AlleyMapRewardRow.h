#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyFloorType.h"

#define RPG_GAMECORE_ALLEYMAPREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A2A50)
#define RPG_GAMECORE_ALLEYMAPREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A28A0)

namespace RPG::GameCore {
namespace offsets {
struct AlleyMapRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13072u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerID = 0x10u;
    static constexpr ::std::size_t kField_ScoreID = 0x14u;
    static constexpr ::std::size_t kField_RewardID = 0x18u;
    static constexpr ::std::size_t kField_MapScore = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A2A50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A28A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyMapRewardRow_TypeDefinitionIndex = 13072u;
#pragma pack(push, 1)
class AlleyMapRewardRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleyFloorType LayerID; // 0x10
    ::System::UInt32 ScoreID; // 0x14
    ::System::UInt32 RewardID; // 0x18
    ::System::UInt32 MapScore; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyMapRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyMapRewardRow) == 0x20, "AlleyMapRewardRow size mismatch");
static_assert(offsetof(AlleyMapRewardRow, LayerID) == 0x10, "AlleyMapRewardRow.LayerID offset mismatch");
static_assert(offsetof(AlleyMapRewardRow, ScoreID) == 0x14, "AlleyMapRewardRow.ScoreID offset mismatch");
static_assert(offsetof(AlleyMapRewardRow, RewardID) == 0x18, "AlleyMapRewardRow.RewardID offset mismatch");
static_assert(offsetof(AlleyMapRewardRow, MapScore) == 0x1C, "AlleyMapRewardRow.MapScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
