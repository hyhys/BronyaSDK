#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF91B80)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEF90BA0)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STARTMOVE_OFFSET UNITYSDK_OFFSET(0xEF90FC0)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STOPMOVE_OFFSET UNITYSDK_OFFSET(0xEF91670)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_ISINMOVE_OFFSET UNITYSDK_OFFSET(0xEF918D0)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_SHOULDFACERIGHT_OFFSET UNITYSDK_OFFSET(0xEF91910)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STARTTIMER_OFFSET UNITYSDK_OFFSET(0xEF91520)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STOPTIMER_OFFSET UNITYSDK_OFFSET(0xEF914A0)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF919A0)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CHECKVALID_OFFSET UNITYSDK_OFFSET(0xEF91330)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_APPLYPOSITION_OFFSET UNITYSDK_OFFSET(0xEF91750)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CALCULATETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xEF913A0)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_GETLOCALPOSITIONFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xEF90D60)
#define RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_GETCURNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0xEF91270)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarMoveController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69608u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveRangeDuration = 0x18u;
    static constexpr ::std::size_t kField_AnimationCurve = 0x20u;
    static constexpr ::std::size_t kField_MoveRangeLeftPoint = 0x28u;
    static constexpr ::std::size_t kField_MoveRangeRightPoint = 0x30u;
    static constexpr ::std::size_t kField_MoveRangeOriginPoint = 0x38u;
    static constexpr ::std::size_t kField_AvatarRoot = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarRootOriginPosition = 0x48u;
    static constexpr ::std::size_t kField_m_AvatarRootLeftPosition = 0x54u;
    static constexpr ::std::size_t kField_m_AvatarRootRightPosition = 0x60u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsInMove = 0x78u;
    static constexpr ::std::size_t kField_m_MoveTimer = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF91B80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF90BA0u;
    static constexpr ::std::uintptr_t kRva_StartMove = 0xEF90FC0u;
    static constexpr ::std::uintptr_t kRva_StopMove = 0xEF91670u;
    static constexpr ::std::uintptr_t kRva_IsInMove = 0xEF918D0u;
    static constexpr ::std::uintptr_t kRva_ShouldFaceRight = 0xEF91910u;
    static constexpr ::std::uintptr_t kRva_m_StartTimer = 0xEF91520u;
    static constexpr ::std::uintptr_t kRva_m_StopTimer = 0xEF914A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF919A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckValid = 0xEF91330u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPosition = 0xEF91750u;
    static constexpr ::std::uintptr_t kRva_m_CalculateTargetPosition = 0xEF913A0u;
    static constexpr ::std::uintptr_t kRva_m_GetLocalPositionFromWorldPosition = 0xEF90D60u;
    static constexpr ::std::uintptr_t kRva_m_GetCurNormalizedPosition = 0xEF91270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarMoveController_TypeDefinitionIndex = 69608u;
#pragma pack(push, 1)
class PlanetFesAvatarMoveController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MoveRangeDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* AnimationCurve; // 0x20
    ::UnityEngine::Transform* MoveRangeLeftPoint; // 0x28
    ::UnityEngine::Transform* MoveRangeRightPoint; // 0x30
    ::UnityEngine::Transform* MoveRangeOriginPoint; // 0x38
    ::UnityEngine::Transform* AvatarRoot; // 0x40
    ::UnityEngine::Vector3 m_AvatarRootOriginPosition; // 0x48
    ::UnityEngine::Vector3 m_AvatarRootLeftPosition; // 0x54
    ::UnityEngine::Vector3 m_AvatarRootRightPosition; // 0x60
    ::UnityEngine::Vector3 m_TargetPosition; // 0x6C
    ::System::Boolean m_IsInMove; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::KNKPLOGICFO* m_MoveTimer; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF91B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF90BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMove = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartMove { static constexpr ::std::uintptr_t rva = 0xEF90FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMove"; using Fn = Fn_StartMove; };
    ::System::Void StartMove(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STARTMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STARTMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopMove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StopMove { static constexpr ::std::uintptr_t rva = 0xEF91670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMove"; using Fn = Fn_StopMove; };
    ::System::Void StopMove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STOPMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STOPMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInMove { static constexpr ::std::uintptr_t rva = 0xEF918D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMove"; using Fn = Fn_IsInMove; };
    ::System::Boolean IsInMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_ISINMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_ISINMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldFaceRight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldFaceRight { static constexpr ::std::uintptr_t rva = 0xEF91910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldFaceRight"; using Fn = Fn_ShouldFaceRight; };
    ::System::Boolean ShouldFaceRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_SHOULDFACERIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_SHOULDFACERIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartTimer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_StartTimer { static constexpr ::std::uintptr_t rva = 0xEF91520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartTimer"; using Fn = Fn_m_StartTimer; };
    ::System::Void m_StartTimer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STARTTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STARTTIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopTimer { static constexpr ::std::uintptr_t rva = 0xEF914A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopTimer"; using Fn = Fn_m_StopTimer; };
    ::System::Void m_StopTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STOPTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_STOPTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckValid = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CheckValid { static constexpr ::std::uintptr_t rva = 0xEF91330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckValid"; using Fn = Fn_m_CheckValid; };
    ::System::Boolean m_CheckValid(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CHECKVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CHECKVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ApplyPosition { static constexpr ::std::uintptr_t rva = 0xEF91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPosition"; using Fn = Fn_m_ApplyPosition; };
    ::System::Void m_ApplyPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_APPLYPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_APPLYPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateTargetPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CalculateTargetPosition { static constexpr ::std::uintptr_t rva = 0xEF913A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTargetPosition"; using Fn = Fn_m_CalculateTargetPosition; };
    ::System::Void m_CalculateTargetPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CALCULATETARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_CALCULATETARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLocalPositionFromWorldPosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_GetLocalPositionFromWorldPosition { static constexpr ::std::uintptr_t rva = 0xEF90D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLocalPositionFromWorldPosition"; using Fn = Fn_m_GetLocalPositionFromWorldPosition; };
    ::UnityEngine::Vector2 m_GetLocalPositionFromWorldPosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_GETLOCALPOSITIONFROMWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_GETLOCALPOSITIONFROMWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurNormalizedPosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurNormalizedPosition { static constexpr ::std::uintptr_t rva = 0xEF91270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurNormalizedPosition"; using Fn = Fn_m_GetCurNormalizedPosition; };
    ::System::Single m_GetCurNormalizedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_GETCURNORMALIZEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVECONTROLLER_GETCURNORMALIZEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarMoveController) == 0x88, "PlanetFesAvatarMoveController size mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, MoveRangeDuration) == 0x18, "PlanetFesAvatarMoveController.MoveRangeDuration offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, AnimationCurve) == 0x20, "PlanetFesAvatarMoveController.AnimationCurve offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, MoveRangeLeftPoint) == 0x28, "PlanetFesAvatarMoveController.MoveRangeLeftPoint offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, MoveRangeRightPoint) == 0x30, "PlanetFesAvatarMoveController.MoveRangeRightPoint offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, MoveRangeOriginPoint) == 0x38, "PlanetFesAvatarMoveController.MoveRangeOriginPoint offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, AvatarRoot) == 0x40, "PlanetFesAvatarMoveController.AvatarRoot offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, m_AvatarRootOriginPosition) == 0x48, "PlanetFesAvatarMoveController.m_AvatarRootOriginPosition offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, m_AvatarRootLeftPosition) == 0x54, "PlanetFesAvatarMoveController.m_AvatarRootLeftPosition offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, m_AvatarRootRightPosition) == 0x60, "PlanetFesAvatarMoveController.m_AvatarRootRightPosition offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, m_TargetPosition) == 0x6C, "PlanetFesAvatarMoveController.m_TargetPosition offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, m_IsInMove) == 0x78, "PlanetFesAvatarMoveController.m_IsInMove offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveController, m_MoveTimer) == 0x80, "PlanetFesAvatarMoveController.m_MoveTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
