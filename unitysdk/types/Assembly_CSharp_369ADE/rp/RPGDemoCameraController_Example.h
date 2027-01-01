#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_RPGDEMO_RPGDEMOCAMERACONTROLLER_EXAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2386D0)
#define RPG_CLIENT_RPGDEMO_RPGDEMOCAMERACONTROLLER_EXAMPLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF238470)

namespace RPG::Client::RPGDemo {
namespace offsets {
struct RPGDemoCameraController_Example_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79518u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCEDBBGKJKI = 0x18u;
    static constexpr ::std::size_t kField_OJCHFPNNIHH = 0x24u;
    static constexpr ::std::size_t kField_IIKCEOGEIKL = 0x28u;
    static constexpr ::std::size_t kField_CameraFollow = 0x30u;
    static constexpr ::std::size_t kField_CameraLookAt = 0x38u;
    static constexpr ::std::size_t kField_PlayerBall = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2386D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF238470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDemoCameraController_Example_TypeDefinitionIndex = 79518u;
#pragma pack(push, 1)
class RPGDemoCameraController_Example : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 HCEDBBGKJKI; // 0x18
    ::System::Single OJCHFPNNIHH; // 0x24
    ::System::Single IIKCEOGEIKL; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* CameraFollow; // 0x30
    ::UnityEngine::Transform* CameraLookAt; // 0x38
    ::UnityEngine::Transform* PlayerBall; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGDEMO_RPGDEMOCAMERACONTROLLER_EXAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGDEMO_RPGDEMOCAMERACONTROLLER_EXAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF238470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGDEMO_RPGDEMOCAMERACONTROLLER_EXAMPLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGDEMO_RPGDEMOCAMERACONTROLLER_EXAMPLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDemoCameraController_Example) == 0x48, "RPGDemoCameraController_Example size mismatch");
static_assert(offsetof(RPGDemoCameraController_Example, HCEDBBGKJKI) == 0x18, "RPGDemoCameraController_Example.HCEDBBGKJKI offset mismatch");
static_assert(offsetof(RPGDemoCameraController_Example, OJCHFPNNIHH) == 0x24, "RPGDemoCameraController_Example.OJCHFPNNIHH offset mismatch");
static_assert(offsetof(RPGDemoCameraController_Example, IIKCEOGEIKL) == 0x28, "RPGDemoCameraController_Example.IIKCEOGEIKL offset mismatch");
static_assert(offsetof(RPGDemoCameraController_Example, CameraFollow) == 0x30, "RPGDemoCameraController_Example.CameraFollow offset mismatch");
static_assert(offsetof(RPGDemoCameraController_Example, CameraLookAt) == 0x38, "RPGDemoCameraController_Example.CameraLookAt offset mismatch");
static_assert(offsetof(RPGDemoCameraController_Example, PlayerBall) == 0x40, "RPGDemoCameraController_Example.PlayerBall offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RPGDemo
