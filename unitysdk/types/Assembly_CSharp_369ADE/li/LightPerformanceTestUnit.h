#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightPerformanceTestUnit__MainLightState.h"

#define LIGHTPERFORMANCETESTUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xC850550)

namespace offsets {
struct LightPerformanceTestUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPrefab = 0x10u;
    static constexpr ::std::size_t kField_BaseInfo = 0x18u;
    static constexpr ::std::size_t kField_OverdrawRatio = 0x20u;
    static constexpr ::std::size_t kField_BaseMainLightState = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC850550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightPerformanceTestUnit_TypeDefinitionIndex = 49193u;
#pragma pack(push, 1)
class LightPerformanceTestUnit : public ::Il2CppObject {
public:
    using MainLightState = ::LightPerformanceTestUnit__MainLightState;
    ::UnityEngine::GameObject* TargetPrefab; // 0x10
    ::System::String* BaseInfo; // 0x18
    ::System::Int32 OverdrawRatio; // 0x20
    ::LightPerformanceTestUnit__MainLightState BaseMainLightState; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC850550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHTPERFORMANCETESTUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHTPERFORMANCETESTUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightPerformanceTestUnit) == 0x28, "LightPerformanceTestUnit size mismatch");
static_assert(offsetof(LightPerformanceTestUnit, TargetPrefab) == 0x10, "LightPerformanceTestUnit.TargetPrefab offset mismatch");
static_assert(offsetof(LightPerformanceTestUnit, BaseInfo) == 0x18, "LightPerformanceTestUnit.BaseInfo offset mismatch");
static_assert(offsetof(LightPerformanceTestUnit, OverdrawRatio) == 0x20, "LightPerformanceTestUnit.OverdrawRatio offset mismatch");
static_assert(offsetof(LightPerformanceTestUnit, BaseMainLightState) == 0x24, "LightPerformanceTestUnit.BaseMainLightState offset mismatch");
UNITYSDK_DIAG_POP
