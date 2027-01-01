#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_JOYPADBUTTONIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A0A0)
#define MIHOYO_SDK_JOYPADBUTTONIMAGE_GETSPRITE_OFFSET UNITYSDK_OFFSET(0x1DE49F40)
#define MIHOYO_SDK_JOYPADBUTTONIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DE49FF0)

namespace MiHoYo::SDK {
namespace offsets {
struct JoyPadButtonImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8056u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PS4Sprite = 0x18u;
    static constexpr ::std::size_t kField_XBoxSprite = 0x20u;
    static constexpr ::std::size_t kField_PS5Sprite = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4A0A0u;
    static constexpr ::std::uintptr_t kRva_GetSprite = 0x1DE49F40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DE49FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JoyPadButtonImage_TypeDefinitionIndex = 8056u;
#pragma pack(push, 1)
class JoyPadButtonImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Sprite* PS4Sprite; // 0x18
    ::UnityEngine::Sprite* XBoxSprite; // 0x20
    ::UnityEngine::Sprite* PS5Sprite; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JOYPADBUTTONIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JOYPADBUTTONIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSprite = ::UnityEngine::Sprite* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSprite { static constexpr ::std::uintptr_t rva = 0x1DE49F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSprite"; using Fn = Fn_GetSprite; };
    ::UnityEngine::Sprite* GetSprite(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JOYPADBUTTONIMAGE_GETSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JOYPADBUTTONIMAGE_GETSPRITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DE49FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JOYPADBUTTONIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JOYPADBUTTONIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JoyPadButtonImage) == 0x30, "JoyPadButtonImage size mismatch");
static_assert(offsetof(JoyPadButtonImage, PS4Sprite) == 0x18, "JoyPadButtonImage.PS4Sprite offset mismatch");
static_assert(offsetof(JoyPadButtonImage, XBoxSprite) == 0x20, "JoyPadButtonImage.XBoxSprite offset mismatch");
static_assert(offsetof(JoyPadButtonImage, PS5Sprite) == 0x28, "JoyPadButtonImage.PS5Sprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
