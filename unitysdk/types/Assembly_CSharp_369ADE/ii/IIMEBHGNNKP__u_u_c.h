#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMEBHGNNKP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDDF200)
#define IIMEBHGNNKP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBDDF240)
#define IIMEBHGNNKP_U_U_C_REBUILDSPEEDPOINTCACHE_B_108_0_OFFSET UNITYSDK_OFFSET(0xBDDF250)

namespace offsets {
struct IIMEBHGNNKP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_108_0 = 0x6E7C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E7C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBDDF200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDDF240u;
    static constexpr ::std::uintptr_t kRva_u_u_RebuildSpeedPointCache_b_u_108_0 = 0xBDDF250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMEBHGNNKP__u_u_c_TypeDefinitionIndex = 83450u;
#pragma pack(push, 1)
class IIMEBHGNNKP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_108_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIMEBHGNNKP__u_u_c_TypeDefinitionIndex, 0x6E7C0u));
    }
    [[nodiscard]] static ::IIMEBHGNNKP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IIMEBHGNNKP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IIMEBHGNNKP__u_u_c_TypeDefinitionIndex, 0x6E7C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBDDF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMEBHGNNKP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMEBHGNNKP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDDF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMEBHGNNKP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMEBHGNNKP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RebuildSpeedPointCache_b_u_108_0 = ::System::Int32 (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, const ::MethodInfo*);
    struct Hook_u_u_RebuildSpeedPointCache_b_u_108_0 { static constexpr ::std::uintptr_t rva = 0xBDDF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RebuildSpeedPointCache>b__108_0"; using Fn = Fn_u_u_RebuildSpeedPointCache_b_u_108_0; };
    ::System::Int32 u_u_RebuildSpeedPointCache_b_u_108_0(::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint* a1, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMEBHGNNKP_U_U_C_REBUILDSPEEDPOINTCACHE_B_108_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMEBHGNNKP_U_U_C_REBUILDSPEEDPOINTCACHE_B_108_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMEBHGNNKP__u_u_c) == 0x10, "IIMEBHGNNKP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
