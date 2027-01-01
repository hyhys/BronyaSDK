#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C4230)
#define RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0C3F70)
#define RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE0C4130)

namespace RPG::Client {
namespace offsets {
struct Effect_SetMotionVectorPassDistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73742u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionVectorPassDistance = 0x18u;
    static constexpr ::std::size_t kField_JONHBDJBDII = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C4230u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0C3F70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE0C4130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SetMotionVectorPassDistance_TypeDefinitionIndex = 73742u;
#pragma pack(push, 1)
class Effect_SetMotionVectorPassDistance : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MotionVectorPassDistance; // 0x18
    ::System::Single JONHBDJBDII; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0C3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE0C4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SETMOTIONVECTORPASSDISTANCE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SetMotionVectorPassDistance) == 0x20, "Effect_SetMotionVectorPassDistance size mismatch");
static_assert(offsetof(Effect_SetMotionVectorPassDistance, MotionVectorPassDistance) == 0x18, "Effect_SetMotionVectorPassDistance.MotionVectorPassDistance offset mismatch");
static_assert(offsetof(Effect_SetMotionVectorPassDistance, JONHBDJBDII) == 0x1C, "Effect_SetMotionVectorPassDistance.JONHBDJBDII offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
