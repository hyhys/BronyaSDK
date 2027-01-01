#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDA570)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDED9540)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_START_OFFSET UNITYSDK_OFFSET(0xDED9640)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDED98A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_BINDNODE_OFFSET UNITYSDK_OFFSET(0xDED97A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_SETHOVERACTIVE_OFFSET UNITYSDK_OFFSET(0xDED99D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDED9CF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONPCUPDATE_OFFSET UNITYSDK_OFFSET(0xDED9E70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONMOBILEUPDATE_OFFSET UNITYSDK_OFFSET(0xDEDA2D0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBigAvatarCardHover_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79666u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GyroRegistered = 0x18u;
    static constexpr ::std::size_t kField_m_OriginalRot = 0x1Cu;
    static constexpr ::std::size_t kField_m_CardHoverArea = 0x28u;
    static constexpr ::std::size_t kField_m_HoverCenterPoint = 0x30u;
    static constexpr ::std::size_t kField_m_TextClickBtn = 0x38u;
    static constexpr ::std::size_t kField_m_CardClickBtn = 0x40u;
    static constexpr ::std::size_t kField_m_Hover = 0x48u;
    static constexpr ::std::size_t kField_m_Reset = 0x49u;
    static constexpr ::std::size_t kField__currentEuler = 0x4Cu;
    static constexpr ::std::size_t kField_ANGLE_X_LIMIT_MIN = 0x58u;
    static constexpr ::std::size_t kField_ANGLE_X_LIMIT_MAX = 0x5Cu;
    static constexpr ::std::size_t kField_ANGLE_Y_LIMIT_MIN = 0x60u;
    static constexpr ::std::size_t kField_ANGLE_Y_LIMIT_MAX = 0x64u;
    static constexpr ::std::size_t kField_PCRotateSpeedX = 0x68u;
    static constexpr ::std::size_t kField_PCRotateSpeedY = 0x6Cu;
    static constexpr ::std::size_t kField_MobileRotateSpeedX = 0x70u;
    static constexpr ::std::size_t kField_MobileRotateSpeedY = 0x74u;
    static constexpr ::std::size_t kField_RotateLerpSpeed = 0x78u;
    static constexpr ::std::size_t kField_RecoverLerpSpeed = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDA570u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDED9540u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDED9640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDED98A0u;
    static constexpr ::std::uintptr_t kRva_BindNode = 0xDED97A0u;
    static constexpr ::std::uintptr_t kRva_SetHoverActive = 0xDED99D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDED9CF0u;
    static constexpr ::std::uintptr_t kRva_OnPCUpdate = 0xDED9E70u;
    static constexpr ::std::uintptr_t kRva_OnMobileUpdate = 0xDEDA2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBigAvatarCardHover_TypeDefinitionIndex = 79666u;
#pragma pack(push, 1)
class DiceCombatBigAvatarCardHover : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_GyroRegistered; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 m_OriginalRot; // 0x1C
    ::UnityEngine::Transform* m_CardHoverArea; // 0x28
    ::UnityEngine::Transform* m_HoverCenterPoint; // 0x30
    ::RPG::Client::AnimatorButton* m_TextClickBtn; // 0x38
    ::RPG::Client::AnimatorButton* m_CardClickBtn; // 0x40
    ::System::Boolean m_Hover; // 0x48
    ::System::Boolean m_Reset; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::UnityEngine::Vector3 _currentEuler; // 0x4C
    ::System::Single ANGLE_X_LIMIT_MIN; // 0x58
    ::System::Single ANGLE_X_LIMIT_MAX; // 0x5C
    ::System::Single ANGLE_Y_LIMIT_MIN; // 0x60
    ::System::Single ANGLE_Y_LIMIT_MAX; // 0x64
    ::System::Single PCRotateSpeedX; // 0x68
    ::System::Single PCRotateSpeedY; // 0x6C
    ::System::Single MobileRotateSpeedX; // 0x70
    ::System::Single MobileRotateSpeedY; // 0x74
    ::System::Single RotateLerpSpeed; // 0x78
    ::System::Single RecoverLerpSpeed; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDED9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDED9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDED98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindNode { static constexpr ::std::uintptr_t rva = 0xDED97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindNode"; using Fn = Fn_BindNode; };
    ::System::Void BindNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_BINDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_BINDNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHoverActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHoverActive { static constexpr ::std::uintptr_t rva = 0xDED99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHoverActive"; using Fn = Fn_SetHoverActive; };
    ::System::Void SetHoverActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_SETHOVERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_SETHOVERACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDED9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPCUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPCUpdate { static constexpr ::std::uintptr_t rva = 0xDED9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPCUpdate"; using Fn = Fn_OnPCUpdate; };
    ::System::Void OnPCUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONPCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONPCUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMobileUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMobileUpdate { static constexpr ::std::uintptr_t rva = 0xDEDA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMobileUpdate"; using Fn = Fn_OnMobileUpdate; };
    ::System::Void OnMobileUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONMOBILEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBIGAVATARCARDHOVER_ONMOBILEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBigAvatarCardHover) == 0x80, "DiceCombatBigAvatarCardHover size mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_GyroRegistered) == 0x18, "DiceCombatBigAvatarCardHover.m_GyroRegistered offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_OriginalRot) == 0x1C, "DiceCombatBigAvatarCardHover.m_OriginalRot offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_CardHoverArea) == 0x28, "DiceCombatBigAvatarCardHover.m_CardHoverArea offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_HoverCenterPoint) == 0x30, "DiceCombatBigAvatarCardHover.m_HoverCenterPoint offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_TextClickBtn) == 0x38, "DiceCombatBigAvatarCardHover.m_TextClickBtn offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_CardClickBtn) == 0x40, "DiceCombatBigAvatarCardHover.m_CardClickBtn offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_Hover) == 0x48, "DiceCombatBigAvatarCardHover.m_Hover offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, m_Reset) == 0x49, "DiceCombatBigAvatarCardHover.m_Reset offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, _currentEuler) == 0x4C, "DiceCombatBigAvatarCardHover._currentEuler offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, ANGLE_X_LIMIT_MIN) == 0x58, "DiceCombatBigAvatarCardHover.ANGLE_X_LIMIT_MIN offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, ANGLE_X_LIMIT_MAX) == 0x5C, "DiceCombatBigAvatarCardHover.ANGLE_X_LIMIT_MAX offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, ANGLE_Y_LIMIT_MIN) == 0x60, "DiceCombatBigAvatarCardHover.ANGLE_Y_LIMIT_MIN offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, ANGLE_Y_LIMIT_MAX) == 0x64, "DiceCombatBigAvatarCardHover.ANGLE_Y_LIMIT_MAX offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, PCRotateSpeedX) == 0x68, "DiceCombatBigAvatarCardHover.PCRotateSpeedX offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, PCRotateSpeedY) == 0x6C, "DiceCombatBigAvatarCardHover.PCRotateSpeedY offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, MobileRotateSpeedX) == 0x70, "DiceCombatBigAvatarCardHover.MobileRotateSpeedX offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, MobileRotateSpeedY) == 0x74, "DiceCombatBigAvatarCardHover.MobileRotateSpeedY offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, RotateLerpSpeed) == 0x78, "DiceCombatBigAvatarCardHover.RotateLerpSpeed offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardHover, RecoverLerpSpeed) == 0x7C, "DiceCombatBigAvatarCardHover.RecoverLerpSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
