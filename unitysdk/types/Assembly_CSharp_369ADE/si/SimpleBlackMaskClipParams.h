#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"

#define RPGTOOLS_TIMELINE_SIMPLEBLACKMASKCLIPPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEC7A0)

namespace RPGTools::Timeline {
namespace offsets {
struct SimpleBlackMaskClipParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50205u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeStayDuration = 0x10u;
    static constexpr ::std::size_t kField_NeedFadeIn = 0x14u;
    static constexpr ::std::size_t kField_NeedFadeOut = 0x15u;
    static constexpr ::std::size_t kField_NeedFadeStay = 0x16u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_InitialAlpha = 0x1Cu;
    static constexpr ::std::size_t kField_FinalAlpha = 0x20u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x24u;
    static constexpr ::std::size_t kField_FadeColor = 0x28u;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEC7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleBlackMaskClipParams_TypeDefinitionIndex = 50205u;
#pragma pack(push, 1)
class SimpleBlackMaskClipParams : public ::Il2CppObject {
public:
    ::System::Single FadeStayDuration; // 0x10
    ::System::Boolean NeedFadeIn; // 0x14
    ::System::Boolean NeedFadeOut; // 0x15
    ::System::Boolean NeedFadeStay; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::System::Single Duration; // 0x18
    ::System::Single InitialAlpha; // 0x1C
    ::System::Single FinalAlpha; // 0x20
    ::System::Single FadeInDuration; // 0x24
    ::RPG::GameCore::SimpleTalkBlackMaskColor FadeColor; // 0x28
    ::System::Single FadeOutDuration; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLEBLACKMASKCLIPPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLEBLACKMASKCLIPPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleBlackMaskClipParams) == 0x30, "SimpleBlackMaskClipParams size mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, FadeStayDuration) == 0x10, "SimpleBlackMaskClipParams.FadeStayDuration offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, NeedFadeIn) == 0x14, "SimpleBlackMaskClipParams.NeedFadeIn offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, NeedFadeOut) == 0x15, "SimpleBlackMaskClipParams.NeedFadeOut offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, NeedFadeStay) == 0x16, "SimpleBlackMaskClipParams.NeedFadeStay offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, Duration) == 0x18, "SimpleBlackMaskClipParams.Duration offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, InitialAlpha) == 0x1C, "SimpleBlackMaskClipParams.InitialAlpha offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, FinalAlpha) == 0x20, "SimpleBlackMaskClipParams.FinalAlpha offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, FadeInDuration) == 0x24, "SimpleBlackMaskClipParams.FadeInDuration offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, FadeColor) == 0x28, "SimpleBlackMaskClipParams.FadeColor offset mismatch");
static_assert(offsetof(SimpleBlackMaskClipParams, FadeOutDuration) == 0x2C, "SimpleBlackMaskClipParams.FadeOutDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
