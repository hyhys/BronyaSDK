#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_DRAGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAE0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimFixedJoyStick__DragInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIAngle = 0x0u;
    static constexpr ::std::size_t kField_HitPos = 0x4u;
    static constexpr ::std::size_t kField_CenterToHitDistancePow = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimFixedJoyStick__DragInfo_TypeDefinitionIndex = 80815u;
#pragma pack(push, 1)
struct MonoFiveDimFixedJoyStick__DragInfo {
    ::System::Single UIAngle; // 0x0
    ::UnityEngine::Vector2 HitPos; // 0x4
    ::System::Single CenterToHitDistancePow; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_DRAGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_DRAGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimFixedJoyStick__DragInfo) == 0x10, "MonoFiveDimFixedJoyStick__DragInfo size mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick__DragInfo, UIAngle) == 0x0, "MonoFiveDimFixedJoyStick__DragInfo.UIAngle offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick__DragInfo, HitPos) == 0x4, "MonoFiveDimFixedJoyStick__DragInfo.HitPos offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick__DragInfo, CenterToHitDistancePow) == 0xC, "MonoFiveDimFixedJoyStick__DragInfo.CenterToHitDistancePow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
