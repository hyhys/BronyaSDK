#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimatorParam__ParamType.h"

#define RPGTOOLS_TIMELINE_ANIMATORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5D6A0)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50010u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_ParamName = 0x18u;
    static constexpr ::std::size_t kField_IntValue = 0x20u;
    static constexpr ::std::size_t kField_BoolValue = 0x24u;
    static constexpr ::std::size_t kField_FloatValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5D6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorParam_TypeDefinitionIndex = 50010u;
#pragma pack(push, 1)
class AnimatorParam : public ::Il2CppObject {
public:
    using ParamType = ::RPGTools::Timeline::AnimatorParam__ParamType;
    ::RPGTools::Timeline::AnimatorParam__ParamType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ParamName; // 0x18
    ::System::Int32 IntValue; // 0x20
    ::System::Boolean BoolValue; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single FloatValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorParam) == 0x30, "AnimatorParam size mismatch");
static_assert(offsetof(AnimatorParam, Type) == 0x10, "AnimatorParam.Type offset mismatch");
static_assert(offsetof(AnimatorParam, ParamName) == 0x18, "AnimatorParam.ParamName offset mismatch");
static_assert(offsetof(AnimatorParam, IntValue) == 0x20, "AnimatorParam.IntValue offset mismatch");
static_assert(offsetof(AnimatorParam, BoolValue) == 0x24, "AnimatorParam.BoolValue offset mismatch");
static_assert(offsetof(AnimatorParam, FloatValue) == 0x28, "AnimatorParam.FloatValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
