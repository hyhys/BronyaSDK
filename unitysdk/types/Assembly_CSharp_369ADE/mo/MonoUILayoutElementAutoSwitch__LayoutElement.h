#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_LAYOUTELEMENTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xEC83EC0)

namespace RPG::Client {
namespace offsets {
struct MonoUILayoutElementAutoSwitch__LayoutElementProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75908u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnoreLayout = 0x10u;
    static constexpr ::std::size_t kField_MinWidth = 0x14u;
    static constexpr ::std::size_t kField_MinHeight = 0x18u;
    static constexpr ::std::size_t kField_PreferredWidth = 0x1Cu;
    static constexpr ::std::size_t kField_PreferredHeight = 0x20u;
    static constexpr ::std::size_t kField_FlexibleWidth = 0x24u;
    static constexpr ::std::size_t kField_FlexibleHeight = 0x28u;
    static constexpr ::std::size_t kField_LayoutPriority = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC83EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUILayoutElementAutoSwitch__LayoutElementProperty_TypeDefinitionIndex = 75908u;
#pragma pack(push, 1)
class MonoUILayoutElementAutoSwitch__LayoutElementProperty : public ::Il2CppObject {
public:
    ::System::Boolean IgnoreLayout; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single MinWidth; // 0x14
    ::System::Single MinHeight; // 0x18
    ::System::Single PreferredWidth; // 0x1C
    ::System::Single PreferredHeight; // 0x20
    ::System::Single FlexibleWidth; // 0x24
    ::System::Single FlexibleHeight; // 0x28
    ::System::Int32 LayoutPriority; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC83EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_LAYOUTELEMENTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_LAYOUTELEMENTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUILayoutElementAutoSwitch__LayoutElementProperty) == 0x30, "MonoUILayoutElementAutoSwitch__LayoutElementProperty size mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, IgnoreLayout) == 0x10, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.IgnoreLayout offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, MinWidth) == 0x14, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.MinWidth offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, MinHeight) == 0x18, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.MinHeight offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, PreferredWidth) == 0x1C, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.PreferredWidth offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, PreferredHeight) == 0x20, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.PreferredHeight offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, FlexibleWidth) == 0x24, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.FlexibleWidth offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, FlexibleHeight) == 0x28, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.FlexibleHeight offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch__LayoutElementProperty, LayoutPriority) == 0x2C, "MonoUILayoutElementAutoSwitch__LayoutElementProperty.LayoutPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
