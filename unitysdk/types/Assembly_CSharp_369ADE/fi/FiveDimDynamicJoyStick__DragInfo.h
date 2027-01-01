#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_DRAGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAB0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimDynamicJoyStick__DragInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80799u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIAngle = 0x0u;
    static constexpr ::std::size_t kField_HitPos = 0x4u;
    static constexpr ::std::size_t kField_CenterPos = 0xCu;
    static constexpr ::std::size_t kField_CenterToHitDistancePow = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDynamicJoyStick__DragInfo_TypeDefinitionIndex = 80799u;
#pragma pack(push, 1)
struct FiveDimDynamicJoyStick__DragInfo {
    ::System::Single UIAngle; // 0x0
    ::UnityEngine::Vector2 HitPos; // 0x4
    ::UnityEngine::Vector2 CenterPos; // 0xC
    ::System::Single CenterToHitDistancePow; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_DRAGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_DRAGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDynamicJoyStick__DragInfo) == 0x18, "FiveDimDynamicJoyStick__DragInfo size mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick__DragInfo, UIAngle) == 0x0, "FiveDimDynamicJoyStick__DragInfo.UIAngle offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick__DragInfo, HitPos) == 0x4, "FiveDimDynamicJoyStick__DragInfo.HitPos offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick__DragInfo, CenterPos) == 0xC, "FiveDimDynamicJoyStick__DragInfo.CenterPos offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick__DragInfo, CenterToHitDistancePow) == 0x14, "FiveDimDynamicJoyStick__DragInfo.CenterToHitDistancePow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
