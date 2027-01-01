#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTDEFENCEWAVEMONSTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB166A0)
#define RPG_GAMECORE_RTDEFENCEWAVEMONSTERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB16510)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceWaveMonsterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delay = 0x10u;
    static constexpr ::std::size_t kField_BatchList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB166A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB16510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceWaveMonsterInfo_TypeDefinitionIndex = 18855u;
#pragma pack(push, 1)
class RtDefenceWaveMonsterInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint Delay; // 0x10
    ::Il2CppArray<::RPG::GameCore::RtDefenceBatchMonsterInfo*>* BatchList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB166A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCEWAVEMONSTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCEWAVEMONSTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceWaveMonsterInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB16510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceWaveMonsterInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCEWAVEMONSTERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceWaveMonsterInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCEWAVEMONSTERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceWaveMonsterInfo) == 0x20, "RtDefenceWaveMonsterInfo size mismatch");
static_assert(offsetof(RtDefenceWaveMonsterInfo, Delay) == 0x10, "RtDefenceWaveMonsterInfo.Delay offset mismatch");
static_assert(offsetof(RtDefenceWaveMonsterInfo, BatchList) == 0x18, "RtDefenceWaveMonsterInfo.BatchList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
