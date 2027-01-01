#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEBUTTONIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC35DC0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBUTTONIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC35A80)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleButtonImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9119u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PS4Sprite = 0x18u;
    static constexpr ::std::size_t kField_PS5Sprite = 0x20u;
    static constexpr ::std::size_t kField_CXSprite = 0x28u;
    static constexpr ::std::size_t kField_XCloudSprite = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC35DC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC35A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleButtonImage_TypeDefinitionIndex = 9119u;
#pragma pack(push, 1)
class ConsoleButtonImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Sprite* PS4Sprite; // 0x18
    ::UnityEngine::Sprite* PS5Sprite; // 0x20
    ::UnityEngine::Sprite* CXSprite; // 0x28
    ::UnityEngine::Sprite* XCloudSprite; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC35DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBUTTONIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBUTTONIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC35A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBUTTONIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBUTTONIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleButtonImage) == 0x38, "ConsoleButtonImage size mismatch");
static_assert(offsetof(ConsoleButtonImage, PS4Sprite) == 0x18, "ConsoleButtonImage.PS4Sprite offset mismatch");
static_assert(offsetof(ConsoleButtonImage, PS5Sprite) == 0x20, "ConsoleButtonImage.PS5Sprite offset mismatch");
static_assert(offsetof(ConsoleButtonImage, CXSprite) == 0x28, "ConsoleButtonImage.CXSprite offset mismatch");
static_assert(offsetof(ConsoleButtonImage, XCloudSprite) == 0x30, "ConsoleButtonImage.XCloudSprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
