#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_PS_PSBUTTONIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF3BDC0)
#define MIHOYO_SDK_PS_PSBUTTONIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF3BC10)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSButtonImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PS4Sprite = 0x18u;
    static constexpr ::std::size_t kField_PS5Sprite = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF3BDC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF3BC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSButtonImage_TypeDefinitionIndex = 9053u;
#pragma pack(push, 1)
class PSButtonImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Sprite* PS4Sprite; // 0x18
    ::UnityEngine::Sprite* PS5Sprite; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF3BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBUTTONIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBUTTONIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF3BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBUTTONIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBUTTONIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSButtonImage) == 0x28, "PSButtonImage size mismatch");
static_assert(offsetof(PSButtonImage, PS4Sprite) == 0x18, "PSButtonImage.PS4Sprite offset mismatch");
static_assert(offsetof(PSButtonImage, PS5Sprite) == 0x20, "PSButtonImage.PS5Sprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
