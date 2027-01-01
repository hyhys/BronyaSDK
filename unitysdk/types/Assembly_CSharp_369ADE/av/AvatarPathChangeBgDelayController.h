#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD957CC0)
#define RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD957310)
#define RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD9575C0)
#define RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9576C0)
#define RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_KPNGPAMGMDI_OFFSET UNITYSDK_OFFSET(0xD9577C0)

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeBgDelayController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74521u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BgTransform = 0x18u;
    static constexpr ::std::size_t kField_BgMoveRatio = 0x20u;
    static constexpr ::std::size_t kField_DFEMLLMOHMP = 0x24u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x30u;
    static constexpr ::std::size_t kField_NKCMKABAAJI = 0x38u;
    static constexpr ::std::size_t kField_HGNJLAJAINK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD957CC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD957310u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD9575C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD9576C0u;
    static constexpr ::std::uintptr_t kRva_KPNGPAMGMDI = 0xD9577C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeBgDelayController_TypeDefinitionIndex = 74521u;
#pragma pack(push, 1)
class AvatarPathChangeBgDelayController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* BgTransform; // 0x18
    ::System::Single BgMoveRatio; // 0x20
    ::UnityEngine::Vector3 DFEMLLMOHMP; // 0x24
    ::System::Single IKKNJMJCDOJ; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* NKCMKABAAJI; // 0x38
    ::UnityEngine::Quaternion HGNJLAJAINK; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD957CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD957310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD9575C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9576C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPNGPAMGMDI = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_KPNGPAMGMDI { static constexpr ::std::uintptr_t rva = 0xD9577C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNGPAMGMDI"; using Fn = Fn_KPNGPAMGMDI; };
    ::System::Void KPNGPAMGMDI(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_KPNGPAMGMDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGEBGDELAYCONTROLLER_KPNGPAMGMDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeBgDelayController) == 0x50, "AvatarPathChangeBgDelayController size mismatch");
static_assert(offsetof(AvatarPathChangeBgDelayController, BgTransform) == 0x18, "AvatarPathChangeBgDelayController.BgTransform offset mismatch");
static_assert(offsetof(AvatarPathChangeBgDelayController, BgMoveRatio) == 0x20, "AvatarPathChangeBgDelayController.BgMoveRatio offset mismatch");
static_assert(offsetof(AvatarPathChangeBgDelayController, DFEMLLMOHMP) == 0x24, "AvatarPathChangeBgDelayController.DFEMLLMOHMP offset mismatch");
static_assert(offsetof(AvatarPathChangeBgDelayController, IKKNJMJCDOJ) == 0x30, "AvatarPathChangeBgDelayController.IKKNJMJCDOJ offset mismatch");
static_assert(offsetof(AvatarPathChangeBgDelayController, NKCMKABAAJI) == 0x38, "AvatarPathChangeBgDelayController.NKCMKABAAJI offset mismatch");
static_assert(offsetof(AvatarPathChangeBgDelayController, HGNJLAJAINK) == 0x40, "AvatarPathChangeBgDelayController.HGNJLAJAINK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
