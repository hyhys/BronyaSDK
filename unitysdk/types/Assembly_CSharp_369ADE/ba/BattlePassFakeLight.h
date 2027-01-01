#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_BATTLEPASSFAKELIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4E710)
#define RPG_CLIENT_BATTLEPASSFAKELIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDA4E3F0)
#define RPG_CLIENT_BATTLEPASSFAKELIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDA4E510)

namespace RPG::Client {
namespace offsets {
struct BattlePassFakeLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76293u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightConeSelect = 0x18u;
    static constexpr ::std::size_t kField_FakeLightOn = 0x20u;
    static constexpr ::std::size_t kField_FakelightStrength = 0x24u;
    static constexpr ::std::size_t kField_Range = 0x28u;
    static constexpr ::std::size_t kField_JLCPHAJKIDH = 0x30u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x38u;
    static constexpr ::std::size_t kField_LJBODFMAIGL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4E710u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDA4E3F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDA4E510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassFakeLight_TypeDefinitionIndex = 76293u;
#pragma pack(push, 1)
class BattlePassFakeLight : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* LightConeSelect; // 0x18
    ::System::Single FakeLightOn; // 0x20
    ::System::Single FakelightStrength; // 0x24
    ::System::Single Range; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::UnityEngine::MeshRenderer*>* JLCPHAJKIDH; // 0x30
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x38
    ::UnityEngine::Vector4 LJBODFMAIGL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFAKELIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFAKELIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDA4E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFAKELIGHT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFAKELIGHT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDA4E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFAKELIGHT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFAKELIGHT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassFakeLight) == 0x50, "BattlePassFakeLight size mismatch");
static_assert(offsetof(BattlePassFakeLight, LightConeSelect) == 0x18, "BattlePassFakeLight.LightConeSelect offset mismatch");
static_assert(offsetof(BattlePassFakeLight, FakeLightOn) == 0x20, "BattlePassFakeLight.FakeLightOn offset mismatch");
static_assert(offsetof(BattlePassFakeLight, FakelightStrength) == 0x24, "BattlePassFakeLight.FakelightStrength offset mismatch");
static_assert(offsetof(BattlePassFakeLight, Range) == 0x28, "BattlePassFakeLight.Range offset mismatch");
static_assert(offsetof(BattlePassFakeLight, JLCPHAJKIDH) == 0x30, "BattlePassFakeLight.JLCPHAJKIDH offset mismatch");
static_assert(offsetof(BattlePassFakeLight, BMCPFHADPKJ) == 0x38, "BattlePassFakeLight.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(BattlePassFakeLight, LJBODFMAIGL) == 0x40, "BattlePassFakeLight.LJBODFMAIGL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
