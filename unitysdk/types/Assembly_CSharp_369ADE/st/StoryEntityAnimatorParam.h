#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"

#define RPGTOOLS_TIMELINE_STORYENTITYANIMATORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEF060)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryEntityAnimatorParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50131u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterName = 0x10u;
    static constexpr ::std::size_t kField_ParameterType = 0x18u;
    static constexpr ::std::size_t kField_BoolValue = 0x1Cu;
    static constexpr ::std::size_t kField_FloatValue = 0x20u;
    static constexpr ::std::size_t kField_IntValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEF060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryEntityAnimatorParam_TypeDefinitionIndex = 50131u;
#pragma pack(push, 1)
class StoryEntityAnimatorParam : public ::Il2CppObject {
public:
    ::System::String* ParameterName; // 0x10
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x18
    ::System::Boolean BoolValue; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single FloatValue; // 0x20
    ::System::Int32 IntValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYENTITYANIMATORPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYENTITYANIMATORPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryEntityAnimatorParam) == 0x28, "StoryEntityAnimatorParam size mismatch");
static_assert(offsetof(StoryEntityAnimatorParam, ParameterName) == 0x10, "StoryEntityAnimatorParam.ParameterName offset mismatch");
static_assert(offsetof(StoryEntityAnimatorParam, ParameterType) == 0x18, "StoryEntityAnimatorParam.ParameterType offset mismatch");
static_assert(offsetof(StoryEntityAnimatorParam, BoolValue) == 0x1C, "StoryEntityAnimatorParam.BoolValue offset mismatch");
static_assert(offsetof(StoryEntityAnimatorParam, FloatValue) == 0x20, "StoryEntityAnimatorParam.FloatValue offset mismatch");
static_assert(offsetof(StoryEntityAnimatorParam, IntValue) == 0x24, "StoryEntityAnimatorParam.IntValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
