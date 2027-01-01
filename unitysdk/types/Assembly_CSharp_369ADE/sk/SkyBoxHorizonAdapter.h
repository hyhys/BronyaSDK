#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SKYBOXHORIZONADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF50BD60)
#define RPG_CLIENT_SKYBOXHORIZONADAPTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF50B980)
#define RPG_CLIENT_SKYBOXHORIZONADAPTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF50BA20)

namespace RPG::Client {
namespace offsets {
struct SkyBoxHorizonAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76330u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseUI3DCamera = 0x18u;
    static constexpr ::std::size_t kField_CameraTrans = 0x20u;
    static constexpr ::std::size_t kField_Angle = 0x28u;
    static constexpr ::std::size_t kField_AFMHBENIEPG = 0x2Cu;
    static constexpr ::std::size_t kField_DMDOLNFFHAF = 0x38u;
    static constexpr ::std::size_t kField_ENCHFAKMAGA = 0x44u;
    static constexpr ::std::size_t kField_ILPDLGIJMNN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50BD60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF50B980u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF50BA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkyBoxHorizonAdapter_TypeDefinitionIndex = 76330u;
#pragma pack(push, 1)
class SkyBoxHorizonAdapter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean UseUI3DCamera; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* CameraTrans; // 0x20
    ::System::Single Angle; // 0x28
    ::UnityEngine::Vector3 AFMHBENIEPG; // 0x2C
    ::UnityEngine::Vector3 DMDOLNFFHAF; // 0x38
    ::System::Single ENCHFAKMAGA; // 0x44
    ::UnityEngine::Transform* ILPDLGIJMNN; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKYBOXHORIZONADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKYBOXHORIZONADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF50B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKYBOXHORIZONADAPTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKYBOXHORIZONADAPTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF50BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKYBOXHORIZONADAPTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKYBOXHORIZONADAPTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkyBoxHorizonAdapter) == 0x50, "SkyBoxHorizonAdapter size mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, UseUI3DCamera) == 0x18, "SkyBoxHorizonAdapter.UseUI3DCamera offset mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, CameraTrans) == 0x20, "SkyBoxHorizonAdapter.CameraTrans offset mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, Angle) == 0x28, "SkyBoxHorizonAdapter.Angle offset mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, AFMHBENIEPG) == 0x2C, "SkyBoxHorizonAdapter.AFMHBENIEPG offset mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, DMDOLNFFHAF) == 0x38, "SkyBoxHorizonAdapter.DMDOLNFFHAF offset mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, ENCHFAKMAGA) == 0x44, "SkyBoxHorizonAdapter.ENCHFAKMAGA offset mismatch");
static_assert(offsetof(SkyBoxHorizonAdapter, ILPDLGIJMNN) == 0x48, "SkyBoxHorizonAdapter.ILPDLGIJMNN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
