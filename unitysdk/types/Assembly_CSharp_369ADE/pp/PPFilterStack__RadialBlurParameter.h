#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_RADIALBLURPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1080C0)
#define RPG_CUSTOMRP_PPFILTERSTACK_RADIALBLURPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x108130)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__RadialBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54053u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RadialBlurMethodOverrideState = 0x0u;
    static constexpr ::std::size_t kField_RadialBlurXOverrideState = 0x1u;
    static constexpr ::std::size_t kField_RadialBlurX = 0x4u;
    static constexpr ::std::size_t kField_RadialBlurYOverrideState = 0x8u;
    static constexpr ::std::size_t kField_RadialBlurY = 0xCu;
    static constexpr ::std::size_t kField_RadialBlurRadiusOverrideState = 0x10u;
    static constexpr ::std::size_t kField_RadialBlurRadius = 0x14u;
    static constexpr ::std::size_t kField_RadialIterationOverrideState = 0x18u;
    static constexpr ::std::size_t kField_RadialIteration = 0x1Cu;
    static constexpr ::std::size_t kField_RadialBlurStartOverrideState = 0x20u;
    static constexpr ::std::size_t kField_RadialBlurStart = 0x24u;
    static constexpr ::std::size_t kField_RadialBlurFeatherOverrideState = 0x28u;
    static constexpr ::std::size_t kField_RadialBlurFeather = 0x2Cu;
    static constexpr ::std::size_t kField_enableDirectionBlur = 0x30u;
    static constexpr ::std::size_t kField_directionBlurDegreeOverrideState = 0x31u;
    static constexpr ::std::size_t kField_directionBlurDegree = 0x34u;
    static constexpr ::std::size_t kField_directionBlurAngleOverrideState = 0x38u;
    static constexpr ::std::size_t kField_directionBlurAngle = 0x3Cu;
    static constexpr ::std::size_t kField_directionBlurOffsetOverrideState = 0x40u;
    static constexpr ::std::size_t kField_directionBlurOffset = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1080C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x108130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__RadialBlurParameter_TypeDefinitionIndex = 54053u;
#pragma pack(push, 1)
struct PPFilterStack__RadialBlurParameter {
    ::System::Boolean RadialBlurMethodOverrideState; // 0x0
    ::System::Boolean RadialBlurXOverrideState; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single RadialBlurX; // 0x4
    ::System::Boolean RadialBlurYOverrideState; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single RadialBlurY; // 0xC
    ::System::Boolean RadialBlurRadiusOverrideState; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single RadialBlurRadius; // 0x14
    ::System::Boolean RadialIterationOverrideState; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single RadialIteration; // 0x1C
    ::System::Boolean RadialBlurStartOverrideState; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single RadialBlurStart; // 0x24
    ::System::Boolean RadialBlurFeatherOverrideState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single RadialBlurFeather; // 0x2C
    ::System::Boolean enableDirectionBlur; // 0x30
    ::System::Boolean directionBlurDegreeOverrideState; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single directionBlurDegree; // 0x34
    ::System::Boolean directionBlurAngleOverrideState; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single directionBlurAngle; // 0x3C
    ::System::Boolean directionBlurOffsetOverrideState; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single directionBlurOffset; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1080C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_RADIALBLURPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_RADIALBLURPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__RadialBlurParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x108130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__RadialBlurParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_RADIALBLURPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__RadialBlurParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_RADIALBLURPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__RadialBlurParameter) == 0x48, "PPFilterStack__RadialBlurParameter size mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurMethodOverrideState) == 0x0, "PPFilterStack__RadialBlurParameter.RadialBlurMethodOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurXOverrideState) == 0x1, "PPFilterStack__RadialBlurParameter.RadialBlurXOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurX) == 0x4, "PPFilterStack__RadialBlurParameter.RadialBlurX offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurYOverrideState) == 0x8, "PPFilterStack__RadialBlurParameter.RadialBlurYOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurY) == 0xC, "PPFilterStack__RadialBlurParameter.RadialBlurY offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurRadiusOverrideState) == 0x10, "PPFilterStack__RadialBlurParameter.RadialBlurRadiusOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurRadius) == 0x14, "PPFilterStack__RadialBlurParameter.RadialBlurRadius offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialIterationOverrideState) == 0x18, "PPFilterStack__RadialBlurParameter.RadialIterationOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialIteration) == 0x1C, "PPFilterStack__RadialBlurParameter.RadialIteration offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurStartOverrideState) == 0x20, "PPFilterStack__RadialBlurParameter.RadialBlurStartOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurStart) == 0x24, "PPFilterStack__RadialBlurParameter.RadialBlurStart offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurFeatherOverrideState) == 0x28, "PPFilterStack__RadialBlurParameter.RadialBlurFeatherOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, RadialBlurFeather) == 0x2C, "PPFilterStack__RadialBlurParameter.RadialBlurFeather offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, enableDirectionBlur) == 0x30, "PPFilterStack__RadialBlurParameter.enableDirectionBlur offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, directionBlurDegreeOverrideState) == 0x31, "PPFilterStack__RadialBlurParameter.directionBlurDegreeOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, directionBlurDegree) == 0x34, "PPFilterStack__RadialBlurParameter.directionBlurDegree offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, directionBlurAngleOverrideState) == 0x38, "PPFilterStack__RadialBlurParameter.directionBlurAngleOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, directionBlurAngle) == 0x3C, "PPFilterStack__RadialBlurParameter.directionBlurAngle offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, directionBlurOffsetOverrideState) == 0x40, "PPFilterStack__RadialBlurParameter.directionBlurOffsetOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__RadialBlurParameter, directionBlurOffset) == 0x44, "PPFilterStack__RadialBlurParameter.directionBlurOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
