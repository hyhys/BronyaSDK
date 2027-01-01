#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF50BF90)
#define RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF50BD70)
#define RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF50BE10)

namespace RPG::Client {
namespace offsets {
struct SkyboxFloorRotationAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76331u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseUI3DCamera = 0x18u;
    static constexpr ::std::size_t kField_m_CameraTrans = 0x20u;
    static constexpr ::std::size_t kField_AFMHBENIEPG = 0x28u;
    static constexpr ::std::size_t kField_LKKDLDOCCFG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50BF90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF50BD70u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF50BE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkyboxFloorRotationAdapter_TypeDefinitionIndex = 76331u;
#pragma pack(push, 1)
class SkyboxFloorRotationAdapter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean UseUI3DCamera; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* m_CameraTrans; // 0x20
    ::UnityEngine::Vector3 AFMHBENIEPG; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* LKKDLDOCCFG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF50BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF50BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKYBOXFLOORROTATIONADAPTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkyboxFloorRotationAdapter) == 0x40, "SkyboxFloorRotationAdapter size mismatch");
static_assert(offsetof(SkyboxFloorRotationAdapter, UseUI3DCamera) == 0x18, "SkyboxFloorRotationAdapter.UseUI3DCamera offset mismatch");
static_assert(offsetof(SkyboxFloorRotationAdapter, m_CameraTrans) == 0x20, "SkyboxFloorRotationAdapter.m_CameraTrans offset mismatch");
static_assert(offsetof(SkyboxFloorRotationAdapter, AFMHBENIEPG) == 0x28, "SkyboxFloorRotationAdapter.AFMHBENIEPG offset mismatch");
static_assert(offsetof(SkyboxFloorRotationAdapter, LKKDLDOCCFG) == 0x38, "SkyboxFloorRotationAdapter.LKKDLDOCCFG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
