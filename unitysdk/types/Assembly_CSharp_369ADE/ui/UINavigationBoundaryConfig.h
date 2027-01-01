#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigation__Rule.h"

#define RPG_UINAVIGATION_UINAVIGATIONBOUNDARYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD25D80)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationBoundaryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53910u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rule = 0x10u;
    static constexpr ::std::size_t kField_Recipient = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD25D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationBoundaryConfig_TypeDefinitionIndex = 53910u;
#pragma pack(push, 1)
class UINavigationBoundaryConfig : public ::Il2CppObject {
public:
    ::RPG::UINavigation::UINavigation__Rule Rule; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::UINavigation::UINavigation* Recipient; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD25D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBOUNDARYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBOUNDARYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationBoundaryConfig) == 0x20, "UINavigationBoundaryConfig size mismatch");
static_assert(offsetof(UINavigationBoundaryConfig, Rule) == 0x10, "UINavigationBoundaryConfig.Rule offset mismatch");
static_assert(offsetof(UINavigationBoundaryConfig, Recipient) == 0x18, "UINavigationBoundaryConfig.Recipient offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
