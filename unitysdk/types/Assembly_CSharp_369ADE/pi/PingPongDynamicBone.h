#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGDYNAMICBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8AD0)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongDynamicBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80253u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bones = 0x18u;
    static constexpr ::std::size_t kField_ElementDistance = 0x20u;
    static constexpr ::std::size_t kField_SmoothTime = 0x24u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x28u;
    static constexpr ::std::size_t kField_AngleLimit = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongDynamicBone_TypeDefinitionIndex = 80253u;
#pragma pack(push, 1)
class PingPongDynamicBone : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* Bones; // 0x18
    ::System::Single ElementDistance; // 0x20
    ::System::Single SmoothTime; // 0x24
    ::System::Single RotateSpeed; // 0x28
    ::System::Single AngleLimit; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGDYNAMICBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGDYNAMICBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongDynamicBone) == 0x30, "PingPongDynamicBone size mismatch");
static_assert(offsetof(PingPongDynamicBone, Bones) == 0x18, "PingPongDynamicBone.Bones offset mismatch");
static_assert(offsetof(PingPongDynamicBone, ElementDistance) == 0x20, "PingPongDynamicBone.ElementDistance offset mismatch");
static_assert(offsetof(PingPongDynamicBone, SmoothTime) == 0x24, "PingPongDynamicBone.SmoothTime offset mismatch");
static_assert(offsetof(PingPongDynamicBone, RotateSpeed) == 0x28, "PingPongDynamicBone.RotateSpeed offset mismatch");
static_assert(offsetof(PingPongDynamicBone, AngleLimit) == 0x2C, "PingPongDynamicBone.AngleLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
