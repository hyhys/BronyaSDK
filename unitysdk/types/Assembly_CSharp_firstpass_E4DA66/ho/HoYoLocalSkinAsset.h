#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define MIHOYO_SDK_HOYOUI_HOYOLOCALSKINASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xB94B900)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoLocalSkinAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FontSize = 0x18u;
    static constexpr ::std::size_t kField_Color = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94B900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoLocalSkinAsset_TypeDefinitionIndex = 48595u;
#pragma pack(push, 1)
class HoYoLocalSkinAsset : public ::UnityEngine::ScriptableObject {
public:
    ::MiHoYo::SDK::HoYoUI::FontSizeValueMap* FontSize; // 0x18
    ::MiHoYo::SDK::HoYoUI::ColorValueMap* Color; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOLOCALSKINASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOLOCALSKINASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoLocalSkinAsset) == 0x28, "HoYoLocalSkinAsset size mismatch");
static_assert(offsetof(HoYoLocalSkinAsset, FontSize) == 0x18, "HoYoLocalSkinAsset.FontSize offset mismatch");
static_assert(offsetof(HoYoLocalSkinAsset, Color) == 0x20, "HoYoLocalSkinAsset.Color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
