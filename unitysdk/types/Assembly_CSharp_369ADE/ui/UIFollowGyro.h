#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIFOLLOWGYRO_CTOR_OFFSET UNITYSDK_OFFSET(0xF80DB00)
#define RPG_CLIENT_UIFOLLOWGYRO_CCTOR_OFFSET UNITYSDK_OFFSET(0xF80DBB0)
#define RPG_CLIENT_UIFOLLOWGYRO_AWAKE_OFFSET UNITYSDK_OFFSET(0xF80CC50)
#define RPG_CLIENT_UIFOLLOWGYRO_UPDATE_OFFSET UNITYSDK_OFFSET(0xF80CD10)
#define RPG_CLIENT_UIFOLLOWGYRO_SETMAXOFFSET_OFFSET UNITYSDK_OFFSET(0xF80D790)
#define RPG_CLIENT_UIFOLLOWGYRO_DEBUGENABLEUPDATE_OFFSET UNITYSDK_OFFSET(0xF80D800)
#define RPG_CLIENT_UIFOLLOWGYRO_DEBUGDISABLEUPDATE_OFFSET UNITYSDK_OFFSET(0xF80D840)
#define RPG_CLIENT_UIFOLLOWGYRO_ISUSINGGYRO_OFFSET UNITYSDK_OFFSET(0xF80CEC0)
#define RPG_CLIENT_UIFOLLOWGYRO_GETRATIOBYGYRO_OFFSET UNITYSDK_OFFSET(0xF80CFC0)
#define RPG_CLIENT_UIFOLLOWGYRO_GETRANGEDRATIO_OFFSET UNITYSDK_OFFSET(0xF80D880)
#define RPG_CLIENT_UIFOLLOWGYRO_GETRATIOBYSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xF80D130)
#define RPG_CLIENT_UIFOLLOWGYRO_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xF80D1F0)
#define RPG_CLIENT_UIFOLLOWGYRO_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0xF80D540)
#define RPG_CLIENT_UIFOLLOWGYRO_GETRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0xF80D980)
#define RPG_CLIENT_UIFOLLOWGYRO_GETROTATIONRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0xF80DA30)
#define RPG_CLIENT_UIFOLLOWGYRO_GET_MINOFFSET_OFFSET UNITYSDK_OFFSET(0xF80DAE0)
#define RPG_CLIENT_UIFOLLOWGYRO_GET_MAXOFFSET_OFFSET UNITYSDK_OFFSET(0xF80DAF0)

namespace RPG::Client {
namespace offsets {
struct UIFollowGyro_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72259u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableGyro = 0x18u;
    static constexpr ::std::size_t kField_EnableMouse = 0x19u;
    static constexpr ::std::size_t kField_m_MinOffset = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxOffset = 0x24u;
    static constexpr ::std::size_t kField_m_GyroOffsetMultiplier = 0x2Cu;
    static constexpr ::std::size_t kField_m_RandomRange = 0x30u;
    static constexpr ::std::size_t kField_m_GravityXRange = 0x34u;
    static constexpr ::std::size_t kField_m_GravityYRange = 0x3Cu;
    static constexpr ::std::size_t kField_m_PositionSmoothTime = 0x44u;
    static constexpr ::std::size_t kField_EnableRotation = 0x48u;
    static constexpr ::std::size_t kField_m_MinRotation = 0x4Cu;
    static constexpr ::std::size_t kField_m_MaxRotation = 0x54u;
    static constexpr ::std::size_t kField_m_RotationGyroMultiplier = 0x5Cu;
    static constexpr ::std::size_t kField_m_RotationRandomRange = 0x60u;
    static constexpr ::std::size_t kField_m_RotationGravityXRange = 0x64u;
    static constexpr ::std::size_t kField_m_RotationGravityYRange = 0x6Cu;
    static constexpr ::std::size_t kField_m_RotationSmoothSpeed = 0x74u;
    static constexpr ::std::size_t kField_m_Root = 0x78u;
    static constexpr ::std::size_t kField_m_DefaultRatio = 0x80u;
    static constexpr ::std::size_t kField_m_TargetRatio = 0x88u;
    static constexpr ::std::size_t kField_m_RandomOffset = 0x90u;
    static constexpr ::std::size_t kField_m_RotationRandomOffset = 0x94u;
    static constexpr ::std::uint32_t kStatic_m_ZeroRatio = 0xE4F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80DB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF80DBB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF80CC50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF80CD10u;
    static constexpr ::std::uintptr_t kRva_SetMaxOffset = 0xF80D790u;
    static constexpr ::std::uintptr_t kRva_DebugEnableUpdate = 0xF80D800u;
    static constexpr ::std::uintptr_t kRva_DebugDisableUpdate = 0xF80D840u;
    static constexpr ::std::uintptr_t kRva_IsUsingGyro = 0xF80CEC0u;
    static constexpr ::std::uintptr_t kRva_m_GetRatioByGyro = 0xF80CFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetRangedRatio = 0xF80D880u;
    static constexpr ::std::uintptr_t kRva_m_GetRatioByScreenPosition = 0xF80D130u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePosition = 0xF80D1F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRotation = 0xF80D540u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomOffset = 0xF80D980u;
    static constexpr ::std::uintptr_t kRva_m_GetRotationRandomOffset = 0xF80DA30u;
    static constexpr ::std::uintptr_t kRva_get_MinOffset = 0xF80DAE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxOffset = 0xF80DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFollowGyro_TypeDefinitionIndex = 72259u;
#pragma pack(push, 1)
class UIFollowGyro : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean EnableGyro; // 0x18
    ::System::Boolean EnableMouse; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Vector2 m_MinOffset; // 0x1C
    ::UnityEngine::Vector2 m_MaxOffset; // 0x24
    ::System::Single m_GyroOffsetMultiplier; // 0x2C
    ::System::Single m_RandomRange; // 0x30
    ::UnityEngine::Vector2 m_GravityXRange; // 0x34
    ::UnityEngine::Vector2 m_GravityYRange; // 0x3C
    ::System::Single m_PositionSmoothTime; // 0x44
    ::System::Boolean EnableRotation; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Vector2 m_MinRotation; // 0x4C
    ::UnityEngine::Vector2 m_MaxRotation; // 0x54
    ::System::Single m_RotationGyroMultiplier; // 0x5C
    ::System::Single m_RotationRandomRange; // 0x60
    ::UnityEngine::Vector2 m_RotationGravityXRange; // 0x64
    ::UnityEngine::Vector2 m_RotationGravityYRange; // 0x6C
    ::System::Single m_RotationSmoothSpeed; // 0x74
    ::UnityEngine::RectTransform* m_Root; // 0x78
    ::UnityEngine::Vector2 m_DefaultRatio; // 0x80
    ::UnityEngine::Vector2 m_TargetRatio; // 0x88
    ::System::Single m_RandomOffset; // 0x90
    ::System::Single m_RotationRandomOffset; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_m_ZeroRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIFollowGyro_TypeDefinitionIndex, 0xE4F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF80DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF80CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF80CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaxOffset = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxOffset { static constexpr ::std::uintptr_t rva = 0xF80D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxOffset"; using Fn = Fn_SetMaxOffset; };
    ::System::Void SetMaxOffset(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_SETMAXOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_SETMAXOFFSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DebugEnableUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugEnableUpdate { static constexpr ::std::uintptr_t rva = 0xF80D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugEnableUpdate"; using Fn = Fn_DebugEnableUpdate; };
    ::System::Void DebugEnableUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_DEBUGENABLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_DEBUGENABLEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugDisableUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugDisableUpdate { static constexpr ::std::uintptr_t rva = 0xF80D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugDisableUpdate"; using Fn = Fn_DebugDisableUpdate; };
    ::System::Void DebugDisableUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_DEBUGDISABLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_DEBUGDISABLEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUsingGyro = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUsingGyro { static constexpr ::std::uintptr_t rva = 0xF80CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingGyro"; using Fn = Fn_IsUsingGyro; };
    ::System::Boolean IsUsingGyro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_ISUSINGGYRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_ISUSINGGYRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRatioByGyro = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GetRatioByGyro { static constexpr ::std::uintptr_t rva = 0xF80CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRatioByGyro"; using Fn = Fn_m_GetRatioByGyro; };
    ::UnityEngine::Vector2 m_GetRatioByGyro(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GETRATIOBYGYRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GETRATIOBYGYRO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRangedRatio = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetRangedRatio { static constexpr ::std::uintptr_t rva = 0xF80D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRangedRatio"; using Fn = Fn_m_GetRangedRatio; };
    ::System::Single m_GetRangedRatio(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GETRANGEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GETRANGEDRATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetRatioByScreenPosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetRatioByScreenPosition { static constexpr ::std::uintptr_t rva = 0xF80D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRatioByScreenPosition"; using Fn = Fn_m_GetRatioByScreenPosition; };
    ::UnityEngine::Vector2 m_GetRatioByScreenPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GETRATIOBYSCREENPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GETRATIOBYSCREENPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdatePosition { static constexpr ::std::uintptr_t rva = 0xF80D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePosition"; using Fn = Fn_m_UpdatePosition; };
    ::System::Void m_UpdatePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_UPDATEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRotation = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdateRotation { static constexpr ::std::uintptr_t rva = 0xF80D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRotation"; using Fn = Fn_m_UpdateRotation; };
    ::System::Void m_UpdateRotation(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_UPDATEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_UPDATEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRandomOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRandomOffset { static constexpr ::std::uintptr_t rva = 0xF80D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomOffset"; using Fn = Fn_m_GetRandomOffset; };
    ::System::Single m_GetRandomOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GETRANDOMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GETRANDOMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRotationRandomOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRotationRandomOffset { static constexpr ::std::uintptr_t rva = 0xF80DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRotationRandomOffset"; using Fn = Fn_m_GetRotationRandomOffset; };
    ::System::Single m_GetRotationRandomOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GETROTATIONRANDOMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GETROTATIONRANDOMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinOffset { static constexpr ::std::uintptr_t rva = 0xF80DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinOffset"; using Fn = Fn_get_MinOffset; };
    ::UnityEngine::Vector2 get_MinOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GET_MINOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GET_MINOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxOffset { static constexpr ::std::uintptr_t rva = 0xF80DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxOffset"; using Fn = Fn_get_MaxOffset; };
    ::UnityEngine::Vector2 get_MaxOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWGYRO_GET_MAXOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWGYRO_GET_MAXOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFollowGyro) == 0x98, "UIFollowGyro size mismatch");
static_assert(offsetof(UIFollowGyro, EnableGyro) == 0x18, "UIFollowGyro.EnableGyro offset mismatch");
static_assert(offsetof(UIFollowGyro, EnableMouse) == 0x19, "UIFollowGyro.EnableMouse offset mismatch");
static_assert(offsetof(UIFollowGyro, m_MinOffset) == 0x1C, "UIFollowGyro.m_MinOffset offset mismatch");
static_assert(offsetof(UIFollowGyro, m_MaxOffset) == 0x24, "UIFollowGyro.m_MaxOffset offset mismatch");
static_assert(offsetof(UIFollowGyro, m_GyroOffsetMultiplier) == 0x2C, "UIFollowGyro.m_GyroOffsetMultiplier offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RandomRange) == 0x30, "UIFollowGyro.m_RandomRange offset mismatch");
static_assert(offsetof(UIFollowGyro, m_GravityXRange) == 0x34, "UIFollowGyro.m_GravityXRange offset mismatch");
static_assert(offsetof(UIFollowGyro, m_GravityYRange) == 0x3C, "UIFollowGyro.m_GravityYRange offset mismatch");
static_assert(offsetof(UIFollowGyro, m_PositionSmoothTime) == 0x44, "UIFollowGyro.m_PositionSmoothTime offset mismatch");
static_assert(offsetof(UIFollowGyro, EnableRotation) == 0x48, "UIFollowGyro.EnableRotation offset mismatch");
static_assert(offsetof(UIFollowGyro, m_MinRotation) == 0x4C, "UIFollowGyro.m_MinRotation offset mismatch");
static_assert(offsetof(UIFollowGyro, m_MaxRotation) == 0x54, "UIFollowGyro.m_MaxRotation offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RotationGyroMultiplier) == 0x5C, "UIFollowGyro.m_RotationGyroMultiplier offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RotationRandomRange) == 0x60, "UIFollowGyro.m_RotationRandomRange offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RotationGravityXRange) == 0x64, "UIFollowGyro.m_RotationGravityXRange offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RotationGravityYRange) == 0x6C, "UIFollowGyro.m_RotationGravityYRange offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RotationSmoothSpeed) == 0x74, "UIFollowGyro.m_RotationSmoothSpeed offset mismatch");
static_assert(offsetof(UIFollowGyro, m_Root) == 0x78, "UIFollowGyro.m_Root offset mismatch");
static_assert(offsetof(UIFollowGyro, m_DefaultRatio) == 0x80, "UIFollowGyro.m_DefaultRatio offset mismatch");
static_assert(offsetof(UIFollowGyro, m_TargetRatio) == 0x88, "UIFollowGyro.m_TargetRatio offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RandomOffset) == 0x90, "UIFollowGyro.m_RandomOffset offset mismatch");
static_assert(offsetof(UIFollowGyro, m_RotationRandomOffset) == 0x94, "UIFollowGyro.m_RotationRandomOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
