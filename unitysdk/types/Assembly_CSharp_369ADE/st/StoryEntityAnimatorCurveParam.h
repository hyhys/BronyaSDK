#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_STORYENTITYANIMATORCURVEPARAM_OMCOKGCFJBD_OFFSET UNITYSDK_OFFSET(0xFDEEF30)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryEntityAnimatorCurveParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterName = 0x0u;
    static constexpr ::std::size_t kField_FloatValue = 0x8u;
    static constexpr ::std::uintptr_t kRva_OMCOKGCFJBD = 0xFDEEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryEntityAnimatorCurveParam_TypeDefinitionIndex = 50134u;
#pragma pack(push, 1)
struct StoryEntityAnimatorCurveParam {
    ::System::String* ParameterName; // 0x0
    ::System::Single FloatValue; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OMCOKGCFJBD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_OMCOKGCFJBD { static constexpr ::std::uintptr_t rva = 0xFDEEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCOKGCFJBD"; using Fn = Fn_OMCOKGCFJBD; };
    static ::Il2CppObject* OMCOKGCFJBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYENTITYANIMATORCURVEPARAM_OMCOKGCFJBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYENTITYANIMATORCURVEPARAM_OMCOKGCFJBD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryEntityAnimatorCurveParam) == 0x10, "StoryEntityAnimatorCurveParam size mismatch");
static_assert(offsetof(StoryEntityAnimatorCurveParam, ParameterName) == 0x0, "StoryEntityAnimatorCurveParam.ParameterName offset mismatch");
static_assert(offsetof(StoryEntityAnimatorCurveParam, FloatValue) == 0x8, "StoryEntityAnimatorCurveParam.FloatValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
