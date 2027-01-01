#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_TRANSPARENTSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87F80)

namespace RPG::CustomRP {
namespace offsets {
struct TransparentSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39447u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableOffscreenTransparent = 0x10u;
    static constexpr ::std::size_t kField_NeedSceneTransparentRefraction = 0x11u;
    static constexpr ::std::size_t kField_NeedSFXTransparentRefraction = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC87F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransparentSetting_TypeDefinitionIndex = 39447u;
#pragma pack(push, 1)
class TransparentSetting : public ::Il2CppObject {
public:
    ::System::Boolean EnableOffscreenTransparent; // 0x10
    ::System::Boolean NeedSceneTransparentRefraction; // 0x11
    ::System::Boolean NeedSFXTransparentRefraction; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC87F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_TRANSPARENTSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_TRANSPARENTSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransparentSetting) == 0x18, "TransparentSetting size mismatch");
static_assert(offsetof(TransparentSetting, EnableOffscreenTransparent) == 0x10, "TransparentSetting.EnableOffscreenTransparent offset mismatch");
static_assert(offsetof(TransparentSetting, NeedSceneTransparentRefraction) == 0x11, "TransparentSetting.NeedSceneTransparentRefraction offset mismatch");
static_assert(offsetof(TransparentSetting, NeedSFXTransparentRefraction) == 0x12, "TransparentSetting.NeedSFXTransparentRefraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
