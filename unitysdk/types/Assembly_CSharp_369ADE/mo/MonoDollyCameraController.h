#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MONODOLLYCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAC3A0)
#define MONODOLLYCAMERACONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xCAABD30)
#define MONODOLLYCAMERACONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAABDF0)
#define MONODOLLYCAMERACONTROLLER_UPDATEBYTIMERATIO_OFFSET UNITYSDK_OFFSET(0xCAABE90)
#define MONODOLLYCAMERACONTROLLER_STARTDOLLYPOINTANIM_OFFSET UNITYSDK_OFFSET(0xCAAC1B0)
#define MONODOLLYCAMERACONTROLLER_SETCONTROLFOV_OFFSET UNITYSDK_OFFSET(0xCAAC2E0)
#define MONODOLLYCAMERACONTROLLER_LDOIGFNIKCD_OFFSET UNITYSDK_OFFSET(0xCAAC160)
#define MONODOLLYCAMERACONTROLLER_MOPMHHKNIGD_OFFSET UNITYSDK_OFFSET(0xCAAC000)

namespace offsets {
struct MonoDollyCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49135u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDHDOCKJIDG = 0x18u;
    static constexpr ::std::size_t kField_OMDPCAHPFEK = 0x20u;
    static constexpr ::std::size_t kField_PPBOGAMGGKF = 0x28u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x2Cu;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::size_t kField_IPIIFMNENMN = 0x38u;
    static constexpr ::std::size_t kField_OJJEGDAFKHJ = 0x40u;
    static constexpr ::std::size_t kField_DHBHEMEDJCE = 0x44u;
    static constexpr ::std::size_t kField_PIGLIEHLOKF = 0x48u;
    static constexpr ::std::size_t kField_OOFKHCLCBOO = 0x49u;
    static constexpr ::std::size_t kField_GOFIENGOGFC = 0x4Cu;
    static constexpr ::std::size_t kField_HDLIKHFHGDM = 0x50u;
    static constexpr ::std::size_t kField_DLICLKABBOH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAC3A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xCAABD30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAABDF0u;
    static constexpr ::std::uintptr_t kRva_UpdateByTimeRatio = 0xCAABE90u;
    static constexpr ::std::uintptr_t kRva_StartDollyPointAnim = 0xCAAC1B0u;
    static constexpr ::std::uintptr_t kRva_SetControlFov = 0xCAAC2E0u;
    static constexpr ::std::uintptr_t kRva_LDOIGFNIKCD = 0xCAAC160u;
    static constexpr ::std::uintptr_t kRva_MOPMHHKNIGD = 0xCAAC000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDollyCameraController_TypeDefinitionIndex = 49135u;
#pragma pack(push, 1)
class MonoDollyCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* EDHDOCKJIDG; // 0x18
    ::Cinemachine::CinemachineTrackedDolly* OMDPCAHPFEK; // 0x20
    ::System::Boolean PPBOGAMGGKF; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single KNGEKPKBIDK; // 0x2C
    ::System::Single GNPBGAKIAHM; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* IPIIFMNENMN; // 0x38
    ::System::Single OJJEGDAFKHJ; // 0x40
    ::System::Single DHBHEMEDJCE; // 0x44
    ::System::Boolean PIGLIEHLOKF; // 0x48
    ::System::Boolean OOFKHCLCBOO; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single GOFIENGOGFC; // 0x4C
    ::System::Single HDLIKHFHGDM; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* DLICLKABBOH; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xCAABD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAABDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateByTimeRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateByTimeRatio { static constexpr ::std::uintptr_t rva = 0xCAABE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByTimeRatio"; using Fn = Fn_UpdateByTimeRatio; };
    ::System::Void UpdateByTimeRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_UPDATEBYTIMERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_UPDATEBYTIMERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartDollyPointAnim = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartDollyPointAnim { static constexpr ::std::uintptr_t rva = 0xCAAC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDollyPointAnim"; using Fn = Fn_StartDollyPointAnim; };
    ::System::Void StartDollyPointAnim(::System::Single a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_STARTDOLLYPOINTANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_STARTDOLLYPOINTANIM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetControlFov = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetControlFov { static constexpr ::std::uintptr_t rva = 0xCAAC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlFov"; using Fn = Fn_SetControlFov; };
    ::System::Void SetControlFov(::System::Boolean a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_SETCONTROLFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_SETCONTROLFOV_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LDOIGFNIKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDOIGFNIKCD { static constexpr ::std::uintptr_t rva = 0xCAAC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDOIGFNIKCD"; using Fn = Fn_LDOIGFNIKCD; };
    ::System::Void LDOIGFNIKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_LDOIGFNIKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_LDOIGFNIKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOPMHHKNIGD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MOPMHHKNIGD { static constexpr ::std::uintptr_t rva = 0xCAAC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPMHHKNIGD"; using Fn = Fn_MOPMHHKNIGD; };
    ::System::Single MOPMHHKNIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODOLLYCAMERACONTROLLER_MOPMHHKNIGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODOLLYCAMERACONTROLLER_MOPMHHKNIGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDollyCameraController) == 0x60, "MonoDollyCameraController size mismatch");
static_assert(offsetof(MonoDollyCameraController, EDHDOCKJIDG) == 0x18, "MonoDollyCameraController.EDHDOCKJIDG offset mismatch");
static_assert(offsetof(MonoDollyCameraController, OMDPCAHPFEK) == 0x20, "MonoDollyCameraController.OMDPCAHPFEK offset mismatch");
static_assert(offsetof(MonoDollyCameraController, PPBOGAMGGKF) == 0x28, "MonoDollyCameraController.PPBOGAMGGKF offset mismatch");
static_assert(offsetof(MonoDollyCameraController, KNGEKPKBIDK) == 0x2C, "MonoDollyCameraController.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(MonoDollyCameraController, GNPBGAKIAHM) == 0x30, "MonoDollyCameraController.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(MonoDollyCameraController, IPIIFMNENMN) == 0x38, "MonoDollyCameraController.IPIIFMNENMN offset mismatch");
static_assert(offsetof(MonoDollyCameraController, OJJEGDAFKHJ) == 0x40, "MonoDollyCameraController.OJJEGDAFKHJ offset mismatch");
static_assert(offsetof(MonoDollyCameraController, DHBHEMEDJCE) == 0x44, "MonoDollyCameraController.DHBHEMEDJCE offset mismatch");
static_assert(offsetof(MonoDollyCameraController, PIGLIEHLOKF) == 0x48, "MonoDollyCameraController.PIGLIEHLOKF offset mismatch");
static_assert(offsetof(MonoDollyCameraController, OOFKHCLCBOO) == 0x49, "MonoDollyCameraController.OOFKHCLCBOO offset mismatch");
static_assert(offsetof(MonoDollyCameraController, GOFIENGOGFC) == 0x4C, "MonoDollyCameraController.GOFIENGOGFC offset mismatch");
static_assert(offsetof(MonoDollyCameraController, HDLIKHFHGDM) == 0x50, "MonoDollyCameraController.HDLIKHFHGDM offset mismatch");
static_assert(offsetof(MonoDollyCameraController, DLICLKABBOH) == 0x58, "MonoDollyCameraController.DLICLKABBOH offset mismatch");
UNITYSDK_DIAG_POP
