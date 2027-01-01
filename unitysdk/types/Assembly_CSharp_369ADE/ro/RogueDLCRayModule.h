#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1A3C40)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1A3C50)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ACTIVEPRESIGHT_OFFSET UNITYSDK_OFFSET(0xF1A2C70)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_DEACTIVEPRESIGHT_OFFSET UNITYSDK_OFFSET(0xF1A2D10)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ROTATETO_OFFSET UNITYSDK_OFFSET(0xF1A2DB0)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_SETEMISSION_OFFSET UNITYSDK_OFFSET(0xF1A32E0)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF1A33E0)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_SETPRESIGHTSCALE_OFFSET UNITYSDK_OFFSET(0xF1A3620)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1A36B0)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1A3BB0)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CHDGDDEIHMP_OFFSET UNITYSDK_OFFSET(0xF1A3700)
#define RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_OCIHINMJMBE_OFFSET UNITYSDK_OFFSET(0xF1A3A50)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueDLCRayModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83637u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateSpeed = 0x18u;
    static constexpr ::std::size_t kField_ChangeEmissionSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x20u;
    static constexpr ::std::size_t kField_DKFLBNMGDJH = 0x28u;
    static constexpr ::std::size_t kField_NBHIDJBMLIB = 0x2Cu;
    static constexpr ::std::size_t kField_FBPEBHBEDII = 0x30u;
    static constexpr ::std::size_t kField_BGJECKILABB = 0x34u;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x40u;
    static constexpr ::std::size_t kField_PGENPJLGMIC = 0x48u;
    static constexpr ::std::size_t kField_GFNEIGDFCII = 0x50u;
    static constexpr ::std::size_t kField_GFEHCONCNCA = 0x60u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x68u;
    static constexpr ::std::size_t kField_ALCICOLEFDM = 0x70u;
    static constexpr ::std::size_t kField_OGBAPPDJHJD = 0x74u;
    static constexpr ::std::size_t kField_EMHJDFOBENG = 0x78u;
    static constexpr ::std::size_t kField_GDFKMHHCGMJ = 0x7Cu;
    static constexpr ::std::size_t kField_POJFJHOJEKI = 0x80u;
    static constexpr ::std::uint32_t kStatic_EIGIEMEFAJP = 0x132E0u;
    static constexpr ::std::uint32_t kStatic_BEEABBJDEHJ = 0x132E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1A3C40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1A3C50u;
    static constexpr ::std::uintptr_t kRva_ActivePresight = 0xF1A2C70u;
    static constexpr ::std::uintptr_t kRva_DeactivePresight = 0xF1A2D10u;
    static constexpr ::std::uintptr_t kRva_RotateTo = 0xF1A2DB0u;
    static constexpr ::std::uintptr_t kRva_SetEmission = 0xF1A32E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1A33E0u;
    static constexpr ::std::uintptr_t kRva_SetPresightScale = 0xF1A3620u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1A36B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1A3BB0u;
    static constexpr ::std::uintptr_t kRva_CHDGDDEIHMP = 0xF1A3700u;
    static constexpr ::std::uintptr_t kRva_OCIHINMJMBE = 0xF1A3A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCRayModule_TypeDefinitionIndex = 83637u;
#pragma pack(push, 1)
class RogueDLCRayModule : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single RotateSpeed; // 0x18
    ::System::Single ChangeEmissionSpeed; // 0x1C
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x20
    ::System::Boolean DKFLBNMGDJH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single NBHIDJBMLIB; // 0x2C
    ::System::Single FBPEBHBEDII; // 0x30
    ::UnityEngine::Vector3 BGJECKILABB; // 0x34
    ::System::Int32 BGNACBGBMHG; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* PGENPJLGMIC; // 0x48
    ::UnityEngine::Vector3 GFNEIGDFCII; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::MeshRenderer* GFEHCONCNCA; // 0x60
    ::DEBEAKKOHLN* JAMDAALMOAL; // 0x68
    ::System::Single ALCICOLEFDM; // 0x70
    ::System::Single OGBAPPDJHJD; // 0x74
    ::System::Boolean EMHJDFOBENG; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single GDFKMHHCGMJ; // 0x7C
    ::System::Single POJFJHOJEKI; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EIGIEMEFAJP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCRayModule_TypeDefinitionIndex, 0x132E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BEEABBJDEHJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCRayModule_TypeDefinitionIndex, 0x132E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1A3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1A3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ActivePresight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivePresight { static constexpr ::std::uintptr_t rva = 0xF1A2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivePresight"; using Fn = Fn_ActivePresight; };
    ::System::Void ActivePresight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ACTIVEPRESIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ACTIVEPRESIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeactivePresight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivePresight { static constexpr ::std::uintptr_t rva = 0xF1A2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivePresight"; using Fn = Fn_DeactivePresight; };
    ::System::Void DeactivePresight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_DEACTIVEPRESIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_DEACTIVEPRESIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateTo = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RotateTo { static constexpr ::std::uintptr_t rva = 0xF1A2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateTo"; using Fn = Fn_RotateTo; };
    ::System::Void RotateTo(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ROTATETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ROTATETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmission = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEmission { static constexpr ::std::uintptr_t rva = 0xF1A32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmission"; using Fn = Fn_SetEmission; };
    ::System::Void SetEmission(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_SETEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_SETEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1A33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPresightScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPresightScale { static constexpr ::std::uintptr_t rva = 0xF1A3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPresightScale"; using Fn = Fn_SetPresightScale; };
    ::System::Void SetPresightScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_SETPRESIGHTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_SETPRESIGHTSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1A36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1A3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHDGDDEIHMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHDGDDEIHMP { static constexpr ::std::uintptr_t rva = 0xF1A3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDGDDEIHMP"; using Fn = Fn_CHDGDDEIHMP; };
    ::System::Void CHDGDDEIHMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CHDGDDEIHMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_CHDGDDEIHMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIHINMJMBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCIHINMJMBE { static constexpr ::std::uintptr_t rva = 0xF1A3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIHINMJMBE"; using Fn = Fn_OCIHINMJMBE; };
    ::System::Void OCIHINMJMBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_OCIHINMJMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCRAYMODULE_OCIHINMJMBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCRayModule) == 0x88, "RogueDLCRayModule size mismatch");
static_assert(offsetof(RogueDLCRayModule, RotateSpeed) == 0x18, "RogueDLCRayModule.RotateSpeed offset mismatch");
static_assert(offsetof(RogueDLCRayModule, ChangeEmissionSpeed) == 0x1C, "RogueDLCRayModule.ChangeEmissionSpeed offset mismatch");
static_assert(offsetof(RogueDLCRayModule, APPGGMLEPLN) == 0x20, "RogueDLCRayModule.APPGGMLEPLN offset mismatch");
static_assert(offsetof(RogueDLCRayModule, DKFLBNMGDJH) == 0x28, "RogueDLCRayModule.DKFLBNMGDJH offset mismatch");
static_assert(offsetof(RogueDLCRayModule, NBHIDJBMLIB) == 0x2C, "RogueDLCRayModule.NBHIDJBMLIB offset mismatch");
static_assert(offsetof(RogueDLCRayModule, FBPEBHBEDII) == 0x30, "RogueDLCRayModule.FBPEBHBEDII offset mismatch");
static_assert(offsetof(RogueDLCRayModule, BGJECKILABB) == 0x34, "RogueDLCRayModule.BGJECKILABB offset mismatch");
static_assert(offsetof(RogueDLCRayModule, BGNACBGBMHG) == 0x40, "RogueDLCRayModule.BGNACBGBMHG offset mismatch");
static_assert(offsetof(RogueDLCRayModule, PGENPJLGMIC) == 0x48, "RogueDLCRayModule.PGENPJLGMIC offset mismatch");
static_assert(offsetof(RogueDLCRayModule, GFNEIGDFCII) == 0x50, "RogueDLCRayModule.GFNEIGDFCII offset mismatch");
static_assert(offsetof(RogueDLCRayModule, GFEHCONCNCA) == 0x60, "RogueDLCRayModule.GFEHCONCNCA offset mismatch");
static_assert(offsetof(RogueDLCRayModule, JAMDAALMOAL) == 0x68, "RogueDLCRayModule.JAMDAALMOAL offset mismatch");
static_assert(offsetof(RogueDLCRayModule, ALCICOLEFDM) == 0x70, "RogueDLCRayModule.ALCICOLEFDM offset mismatch");
static_assert(offsetof(RogueDLCRayModule, OGBAPPDJHJD) == 0x74, "RogueDLCRayModule.OGBAPPDJHJD offset mismatch");
static_assert(offsetof(RogueDLCRayModule, EMHJDFOBENG) == 0x78, "RogueDLCRayModule.EMHJDFOBENG offset mismatch");
static_assert(offsetof(RogueDLCRayModule, GDFKMHHCGMJ) == 0x7C, "RogueDLCRayModule.GDFKMHHCGMJ offset mismatch");
static_assert(offsetof(RogueDLCRayModule, POJFJHOJEKI) == 0x80, "RogueDLCRayModule.POJFJHOJEKI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
