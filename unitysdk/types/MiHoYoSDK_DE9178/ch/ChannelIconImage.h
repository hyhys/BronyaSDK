#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_UI_CHANNELICONIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC6F10)
#define MIHOYO_SDK_UI_CHANNELICONIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC6D60)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct ChannelIconImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8461u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SteamSprite = 0x18u;
    static constexpr ::std::size_t kField_CXSprite = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC6F10u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC6D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelIconImage_TypeDefinitionIndex = 8461u;
#pragma pack(push, 1)
class ChannelIconImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Sprite* SteamSprite; // 0x18
    ::UnityEngine::Sprite* CXSprite; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELICONIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELICONIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELICONIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELICONIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelIconImage) == 0x28, "ChannelIconImage size mismatch");
static_assert(offsetof(ChannelIconImage, SteamSprite) == 0x18, "ChannelIconImage.SteamSprite offset mismatch");
static_assert(offsetof(ChannelIconImage, CXSprite) == 0x20, "ChannelIconImage.CXSprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
