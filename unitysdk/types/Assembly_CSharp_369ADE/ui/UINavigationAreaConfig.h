#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationArea__EntryOrigin.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationArea__Layout.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationArea__StartCorner.h"

#define RPG_UINAVIGATION_UINAVIGATIONAREACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2AD70)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53911u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Layout = 0x10u;
    static constexpr ::std::size_t kField_StartCorner = 0x14u;
    static constexpr ::std::size_t kField_EntryOrigin = 0x18u;
    static constexpr ::std::size_t kField_SaveNavigation = 0x1Cu;
    static constexpr ::std::size_t kField_Directivity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD2AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationAreaConfig_TypeDefinitionIndex = 53911u;
#pragma pack(push, 1)
class UINavigationAreaConfig : public ::Il2CppObject {
public:
    ::RPG::UINavigation::UINavigationArea__Layout Layout; // 0x10
    ::RPG::UINavigation::UINavigationArea__StartCorner StartCorner; // 0x14
    ::RPG::UINavigation::UINavigationArea__EntryOrigin EntryOrigin; // 0x18
    ::System::Boolean SaveNavigation; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single Directivity; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD2AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationAreaConfig) == 0x28, "UINavigationAreaConfig size mismatch");
static_assert(offsetof(UINavigationAreaConfig, Layout) == 0x10, "UINavigationAreaConfig.Layout offset mismatch");
static_assert(offsetof(UINavigationAreaConfig, StartCorner) == 0x14, "UINavigationAreaConfig.StartCorner offset mismatch");
static_assert(offsetof(UINavigationAreaConfig, EntryOrigin) == 0x18, "UINavigationAreaConfig.EntryOrigin offset mismatch");
static_assert(offsetof(UINavigationAreaConfig, SaveNavigation) == 0x1C, "UINavigationAreaConfig.SaveNavigation offset mismatch");
static_assert(offsetof(UINavigationAreaConfig, Directivity) == 0x20, "UINavigationAreaConfig.Directivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
