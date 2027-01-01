#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD55820)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD55860)
#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_REBUILDSPEEDPOINTCACHE_B_194_0_OFFSET UNITYSDK_OFFSET(0xFD55870)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct FollowRoadMovement__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_194_0 = 0x3200u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3208u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD55820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD55860u;
    static constexpr ::std::uintptr_t kRva_u_u_RebuildSpeedPointCache_b_u_194_0 = 0xFD55870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowRoadMovement__u_u_c_TypeDefinitionIndex = 50783u;
#pragma pack(push, 1)
class FollowRoadMovement__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_194_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FollowRoadMovement__u_u_c_TypeDefinitionIndex, 0x3200u));
    }
    [[nodiscard]] static ::RPGTools::RoadGenerator::FollowRoadMovement__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::RoadGenerator::FollowRoadMovement__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FollowRoadMovement__u_u_c_TypeDefinitionIndex, 0x3208u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD55820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD55860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RebuildSpeedPointCache_b_u_194_0 = ::System::Int32 (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, const ::MethodInfo*);
    struct Hook_u_u_RebuildSpeedPointCache_b_u_194_0 { static constexpr ::std::uintptr_t rva = 0xFD55870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RebuildSpeedPointCache>b__194_0"; using Fn = Fn_u_u_RebuildSpeedPointCache_b_u_194_0; };
    ::System::Int32 u_u_RebuildSpeedPointCache_b_u_194_0(::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint* a1, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_REBUILDSPEEDPOINTCACHE_B_194_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_U_U_C_REBUILDSPEEDPOINTCACHE_B_194_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowRoadMovement__u_u_c) == 0x10, "FollowRoadMovement__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
