#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7F8C0)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xEE7F7D0)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISPOINTINELLIPSE_OFFSET UNITYSDK_OFFSET(0xEE7F930)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_GETCROSSEDPOINT_OFFSET UNITYSDK_OFFSET(0xEE7F9B0)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISINUPPERSCREEN_OFFSET UNITYSDK_OFFSET(0xEE7FDD0)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISINLEFTSCREEN_OFFSET UNITYSDK_OFFSET(0xEE7FE30)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISWORLDPOSCLAMPEDINCAMERAZ_OFFSET UNITYSDK_OFFSET(0xEE7FE90)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CALCULATEPROJECTIONONELLIPSE_OFFSET UNITYSDK_OFFSET(0xEE7FBE0)
#define RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_FINDMIRRORPOINTACROSSCAMERAPLANE_OFFSET UNITYSDK_OFFSET(0xEE7FFB0)

namespace RPG::Client {
namespace offsets {
struct ParkourCrossroadPositionCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64417u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EllipseSizeA = 0x10u;
    static constexpr ::std::size_t kField_EllipseSizeB = 0x14u;
    static constexpr ::std::size_t kField_m_ScreenSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7F8C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE7F7D0u;
    static constexpr ::std::uintptr_t kRva_IsPointInEllipse = 0xEE7F930u;
    static constexpr ::std::uintptr_t kRva_GetCrossedPoint = 0xEE7F9B0u;
    static constexpr ::std::uintptr_t kRva_IsInUpperScreen = 0xEE7FDD0u;
    static constexpr ::std::uintptr_t kRva_IsInLeftScreen = 0xEE7FE30u;
    static constexpr ::std::uintptr_t kRva_IsWorldPosClampedInCameraZ = 0xEE7FE90u;
    static constexpr ::std::uintptr_t kRva_CalculateProjectionOnEllipse = 0xEE7FBE0u;
    static constexpr ::std::uintptr_t kRva_FindMirrorPointAcrossCameraPlane = 0xEE7FFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourCrossroadPositionCalculator_TypeDefinitionIndex = 64417u;
#pragma pack(push, 1)
class ParkourCrossroadPositionCalculator : public ::Il2CppObject {
public:
    ::System::Single EllipseSizeA; // 0x10
    ::System::Single EllipseSizeB; // 0x14
    ::UnityEngine::Vector2 m_ScreenSize; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourCrossroadPositionCalculator* (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE7F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourCrossroadPositionCalculator* Create(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourCrossroadPositionCalculator* (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPointInEllipse = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsPointInEllipse { static constexpr ::std::uintptr_t rva = 0xEE7F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInEllipse"; using Fn = Fn_IsPointInEllipse; };
    ::System::Boolean IsPointInEllipse(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISPOINTINELLIPSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISPOINTINELLIPSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCrossedPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCrossedPoint { static constexpr ::std::uintptr_t rva = 0xEE7F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCrossedPoint"; using Fn = Fn_GetCrossedPoint; };
    ::UnityEngine::Vector2 GetCrossedPoint(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_GETCROSSEDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_GETCROSSEDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInUpperScreen = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsInUpperScreen { static constexpr ::std::uintptr_t rva = 0xEE7FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInUpperScreen"; using Fn = Fn_IsInUpperScreen; };
    ::System::Boolean IsInUpperScreen(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISINUPPERSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISINUPPERSCREEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInLeftScreen = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsInLeftScreen { static constexpr ::std::uintptr_t rva = 0xEE7FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLeftScreen"; using Fn = Fn_IsInLeftScreen; };
    ::System::Boolean IsInLeftScreen(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISINLEFTSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISINLEFTSCREEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsWorldPosClampedInCameraZ = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsWorldPosClampedInCameraZ { static constexpr ::std::uintptr_t rva = 0xEE7FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWorldPosClampedInCameraZ"; using Fn = Fn_IsWorldPosClampedInCameraZ; };
    ::System::Boolean IsWorldPosClampedInCameraZ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISWORLDPOSCLAMPEDINCAMERAZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_ISWORLDPOSCLAMPEDINCAMERAZ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateProjectionOnEllipse = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CalculateProjectionOnEllipse { static constexpr ::std::uintptr_t rva = 0xEE7FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateProjectionOnEllipse"; using Fn = Fn_CalculateProjectionOnEllipse; };
    ::UnityEngine::Vector2 CalculateProjectionOnEllipse(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CALCULATEPROJECTIONONELLIPSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_CALCULATEPROJECTIONONELLIPSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMirrorPointAcrossCameraPlane = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FindMirrorPointAcrossCameraPlane { static constexpr ::std::uintptr_t rva = 0xEE7FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMirrorPointAcrossCameraPlane"; using Fn = Fn_FindMirrorPointAcrossCameraPlane; };
    ::UnityEngine::Vector3 FindMirrorPointAcrossCameraPlane(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_FINDMIRRORPOINTACROSSCAMERAPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURCROSSROADPOSITIONCALCULATOR_FINDMIRRORPOINTACROSSCAMERAPLANE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourCrossroadPositionCalculator) == 0x20, "ParkourCrossroadPositionCalculator size mismatch");
static_assert(offsetof(ParkourCrossroadPositionCalculator, EllipseSizeA) == 0x10, "ParkourCrossroadPositionCalculator.EllipseSizeA offset mismatch");
static_assert(offsetof(ParkourCrossroadPositionCalculator, EllipseSizeB) == 0x14, "ParkourCrossroadPositionCalculator.EllipseSizeB offset mismatch");
static_assert(offsetof(ParkourCrossroadPositionCalculator, m_ScreenSize) == 0x18, "ParkourCrossroadPositionCalculator.m_ScreenSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
