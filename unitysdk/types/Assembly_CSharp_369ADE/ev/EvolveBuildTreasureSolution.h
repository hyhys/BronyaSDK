#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDTREASURESOLUTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE19E8D0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildTreasureSolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GearConfig = 0x10u;
    static constexpr ::std::size_t kField_CoinDelta = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE19E8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildTreasureSolution_TypeDefinitionIndex = 66418u;
#pragma pack(push, 1)
class EvolveBuildTreasureSolution : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveGearConfig* GearConfig; // 0x10
    ::System::UInt32 CoinDelta; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE19E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTREASURESOLUTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTREASURESOLUTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildTreasureSolution) == 0x20, "EvolveBuildTreasureSolution size mismatch");
static_assert(offsetof(EvolveBuildTreasureSolution, GearConfig) == 0x10, "EvolveBuildTreasureSolution.GearConfig offset mismatch");
static_assert(offsetof(EvolveBuildTreasureSolution, CoinDelta) == 0x18, "EvolveBuildTreasureSolution.CoinDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
