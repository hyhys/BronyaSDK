#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9B710)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBlendShapeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50644u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonoController = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapeParam_TypeDefinitionIndex = 50644u;
#pragma pack(push, 1)
class EmoBlendShapeParam : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEmoBlendShapesController* MonoController; // 0x10
    ::System::String* name; // 0x18
    ::System::Single value; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapeParam) == 0x28, "EmoBlendShapeParam size mismatch");
static_assert(offsetof(EmoBlendShapeParam, MonoController) == 0x10, "EmoBlendShapeParam.MonoController offset mismatch");
static_assert(offsetof(EmoBlendShapeParam, name) == 0x18, "EmoBlendShapeParam.name offset mismatch");
static_assert(offsetof(EmoBlendShapeParam, value) == 0x20, "EmoBlendShapeParam.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
