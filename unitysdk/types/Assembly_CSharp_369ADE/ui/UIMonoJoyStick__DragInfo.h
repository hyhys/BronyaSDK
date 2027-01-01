#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIMONOJOYSTICK_DRAGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x105DE0)

namespace RPG::Client {
namespace offsets {
struct UIMonoJoyStick__DragInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIAngle = 0x0u;
    static constexpr ::std::size_t kField_CenterToHitDistancePow = 0x4u;
    static constexpr ::std::size_t kField_WorldAngle = 0x8u;
    static constexpr ::std::size_t kField_DragDeltaInInch = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x105DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMonoJoyStick__DragInfo_TypeDefinitionIndex = 76142u;
#pragma pack(push, 1)
struct UIMonoJoyStick__DragInfo {
    ::System::Single UIAngle; // 0x0
    ::System::Single CenterToHitDistancePow; // 0x4
    ::System::Single WorldAngle; // 0x8
    ::System::Single DragDeltaInInch; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x105DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_DRAGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_DRAGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMonoJoyStick__DragInfo) == 0x10, "UIMonoJoyStick__DragInfo size mismatch");
static_assert(offsetof(UIMonoJoyStick__DragInfo, UIAngle) == 0x0, "UIMonoJoyStick__DragInfo.UIAngle offset mismatch");
static_assert(offsetof(UIMonoJoyStick__DragInfo, CenterToHitDistancePow) == 0x4, "UIMonoJoyStick__DragInfo.CenterToHitDistancePow offset mismatch");
static_assert(offsetof(UIMonoJoyStick__DragInfo, WorldAngle) == 0x8, "UIMonoJoyStick__DragInfo.WorldAngle offset mismatch");
static_assert(offsetof(UIMonoJoyStick__DragInfo, DragDeltaInInch) == 0xC, "UIMonoJoyStick__DragInfo.DragDeltaInInch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
