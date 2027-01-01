#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF946A00)
#define RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_START_OFFSET UNITYSDK_OFFSET(0xF945E70)
#define RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xF945F50)
#define RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF946560)
#define RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF946810)

namespace RPG::CustomRP {
namespace offsets {
struct MonoEffectLoginCameraControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54034u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cam = 0x18u;
    static constexpr ::std::size_t kField_blurAmount = 0x20u;
    static constexpr ::std::size_t kField_blurStart = 0x24u;
    static constexpr ::std::size_t kField_blurFeather = 0x28u;
    static constexpr ::std::size_t kField_blurCenterX = 0x2Cu;
    static constexpr ::std::size_t kField_blurCenterY = 0x30u;
    static constexpr ::std::size_t kField_blurIteration = 0x34u;
    static constexpr ::std::size_t kField_CPMJGCJEINF = 0x38u;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x3Cu;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0x48u;
    static constexpr ::std::size_t kField_JFCHGLCALCN = 0x58u;
    static constexpr ::std::size_t kField_DGKKJKCCLBL = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF946A00u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF945E70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF945F50u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF946560u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF946810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectLoginCameraControl_TypeDefinitionIndex = 54034u;
#pragma pack(push, 1)
class MonoEffectLoginCameraControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Camera* cam; // 0x18
    ::System::Single blurAmount; // 0x20
    ::System::Single blurStart; // 0x24
    ::System::Single blurFeather; // 0x28
    ::System::Single blurCenterX; // 0x2C
    ::System::Single blurCenterY; // 0x30
    ::System::Int32 blurIteration; // 0x34
    ::System::Boolean CPMJGCJEINF; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x3C
    ::UnityEngine::Quaternion NIDAPHBEMDE; // 0x48
    ::System::Single JFCHGLCALCN; // 0x58
    ::System::Int32 DGKKJKCCLBL; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF946A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF945E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF945F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF946560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF946810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MONOEFFECTLOGINCAMERACONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectLoginCameraControl) == 0x60, "MonoEffectLoginCameraControl size mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, cam) == 0x18, "MonoEffectLoginCameraControl.cam offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, blurAmount) == 0x20, "MonoEffectLoginCameraControl.blurAmount offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, blurStart) == 0x24, "MonoEffectLoginCameraControl.blurStart offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, blurFeather) == 0x28, "MonoEffectLoginCameraControl.blurFeather offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, blurCenterX) == 0x2C, "MonoEffectLoginCameraControl.blurCenterX offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, blurCenterY) == 0x30, "MonoEffectLoginCameraControl.blurCenterY offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, blurIteration) == 0x34, "MonoEffectLoginCameraControl.blurIteration offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, CPMJGCJEINF) == 0x38, "MonoEffectLoginCameraControl.CPMJGCJEINF offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, FILFKDALEPE) == 0x3C, "MonoEffectLoginCameraControl.FILFKDALEPE offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, NIDAPHBEMDE) == 0x48, "MonoEffectLoginCameraControl.NIDAPHBEMDE offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, JFCHGLCALCN) == 0x58, "MonoEffectLoginCameraControl.JFCHGLCALCN offset mismatch");
static_assert(offsetof(MonoEffectLoginCameraControl, DGKKJKCCLBL) == 0x5C, "MonoEffectLoginCameraControl.DGKKJKCCLBL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
