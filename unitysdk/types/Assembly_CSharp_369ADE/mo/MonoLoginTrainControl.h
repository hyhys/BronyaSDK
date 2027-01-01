#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOLOGINTRAINCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4E520)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC4E550)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC4D3A0)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_FEGBLLOFDHA_OFFSET UNITYSDK_OFFSET(0xEC4D880)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_CCFNGFBMHKO_OFFSET UNITYSDK_OFFSET(0xEC4DAB0)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_HNJCLJMEAJJ_OFFSET UNITYSDK_OFFSET(0xEC4DC90)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC4E270)
#define RPG_CLIENT_MONOLOGINTRAINCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC4E4D0)

namespace RPG::Client {
namespace offsets {
struct MonoLoginTrainControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73334u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_train = 0x18u;
    static constexpr ::std::size_t kField_train02 = 0x20u;
    static constexpr ::std::size_t kField_dissolveQuad = 0x28u;
    static constexpr ::std::size_t kField_dissolveProgress = 0x30u;
    static constexpr ::std::size_t kField_quadStartLocalPos = 0x34u;
    static constexpr ::std::size_t kField_quadEndLocalPos = 0x40u;
    static constexpr ::std::size_t kField_CKHOFPKMKLC = 0x4Cu;
    static constexpr ::std::size_t kField_JDDAANCPKHO = 0x50u;
    static constexpr ::std::size_t kField_EEFPGBGALJI = 0x58u;
    static constexpr ::std::uint32_t kStatic_GEANMPPJPDK = 0x15FA0u;
    static constexpr ::std::uint32_t kStatic_MCFKPLLFPBH = 0x15FA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4E520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC4E550u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC4D3A0u;
    static constexpr ::std::uintptr_t kRva_FEGBLLOFDHA = 0xEC4D880u;
    static constexpr ::std::uintptr_t kRva_CCFNGFBMHKO = 0xEC4DAB0u;
    static constexpr ::std::uintptr_t kRva_HNJCLJMEAJJ = 0xEC4DC90u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC4E270u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC4E4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLoginTrainControl_TypeDefinitionIndex = 73334u;
#pragma pack(push, 1)
class MonoLoginTrainControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* train; // 0x18
    ::UnityEngine::GameObject* train02; // 0x20
    ::UnityEngine::Transform* dissolveQuad; // 0x28
    ::System::Single dissolveProgress; // 0x30
    ::UnityEngine::Vector3 quadStartLocalPos; // 0x34
    ::UnityEngine::Vector3 quadEndLocalPos; // 0x40
    ::System::Boolean CKHOFPKMKLC; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::Il2CppList<::UnityEngine::Material*>* JDDAANCPKHO; // 0x50
    ::Il2CppList<::UnityEngine::Material*>* EEFPGBGALJI; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GEANMPPJPDK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoLoginTrainControl_TypeDefinitionIndex, 0x15FA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MCFKPLLFPBH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoLoginTrainControl_TypeDefinitionIndex, 0x15FA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC4E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC4D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEGBLLOFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEGBLLOFDHA { static constexpr ::std::uintptr_t rva = 0xEC4D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGBLLOFDHA"; using Fn = Fn_FEGBLLOFDHA; };
    ::System::Void FEGBLLOFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_FEGBLLOFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_FEGBLLOFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCFNGFBMHKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCFNGFBMHKO { static constexpr ::std::uintptr_t rva = 0xEC4DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFNGFBMHKO"; using Fn = Fn_CCFNGFBMHKO; };
    ::System::Void CCFNGFBMHKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_CCFNGFBMHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_CCFNGFBMHKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNJCLJMEAJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNJCLJMEAJJ { static constexpr ::std::uintptr_t rva = 0xEC4DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJCLJMEAJJ"; using Fn = Fn_HNJCLJMEAJJ; };
    ::System::Void HNJCLJMEAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_HNJCLJMEAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_HNJCLJMEAJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC4E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC4E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOGINTRAINCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOGINTRAINCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLoginTrainControl) == 0x60, "MonoLoginTrainControl size mismatch");
static_assert(offsetof(MonoLoginTrainControl, train) == 0x18, "MonoLoginTrainControl.train offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, train02) == 0x20, "MonoLoginTrainControl.train02 offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, dissolveQuad) == 0x28, "MonoLoginTrainControl.dissolveQuad offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, dissolveProgress) == 0x30, "MonoLoginTrainControl.dissolveProgress offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, quadStartLocalPos) == 0x34, "MonoLoginTrainControl.quadStartLocalPos offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, quadEndLocalPos) == 0x40, "MonoLoginTrainControl.quadEndLocalPos offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, CKHOFPKMKLC) == 0x4C, "MonoLoginTrainControl.CKHOFPKMKLC offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, JDDAANCPKHO) == 0x50, "MonoLoginTrainControl.JDDAANCPKHO offset mismatch");
static_assert(offsetof(MonoLoginTrainControl, EEFPGBGALJI) == 0x58, "MonoLoginTrainControl.EEFPGBGALJI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
