#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0C750)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_START_OFFSET UNITYSDK_OFFSET(0xEF09930)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_SINGLEAXISFLOATTOVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xEF09A10)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_GENCHECKARRAY_OFFSET UNITYSDK_OFFSET(0xEF09A90)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF0A0F0)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DRAWPOS_OFFSET UNITYSDK_OFFSET(0xEF0AE10)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKSINGLEPOSARRAY_OFFSET UNITYSDK_OFFSET(0xEF0AAD0)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKQUADVALID_OFFSET UNITYSDK_OFFSET(0xEF0B190)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DETECTINTERSECTWITHVIEWPORT_OFFSET UNITYSDK_OFFSET(0xEF0BD90)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKRAYCASTPASS_OFFSET UNITYSDK_OFFSET(0xEF0BFD0)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DETECTRAYCASTPASS_OFFSET UNITYSDK_OFFSET(0xEF0AEB0)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_LINESEGMENTSINTERSECT_OFFSET UNITYSDK_OFFSET(0xEF0C200)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_GETDETECTPOINTS_OFFSET UNITYSDK_OFFSET(0xEF0C3A0)
#define RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF0C6C0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphGiantTargetDebugDraw_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63452u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMJDEOHNKJN = 0x18u;
    static constexpr ::std::size_t kField_NDEIBEGBCAC = 0x20u;
    static constexpr ::std::size_t kField_sphereRadius = 0x28u;
    static constexpr ::std::size_t kField_MJMOPKHPNEG = 0x30u;
    static constexpr ::std::size_t kField_KDCMLILCHMH = 0x38u;
    static constexpr ::std::size_t kField_OMCJIEBIJMO = 0x40u;
    static constexpr ::std::size_t kField_OKHKBJOMGJP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0C750u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF09930u;
    static constexpr ::std::uintptr_t kRva_SingleAxisFloatToViewState = 0xEF09A10u;
    static constexpr ::std::uintptr_t kRva_GenCheckArray = 0xEF09A90u;
    static constexpr ::std::uintptr_t kRva_CheckVisible = 0xEF0A0F0u;
    static constexpr ::std::uintptr_t kRva_DrawPos = 0xEF0AE10u;
    static constexpr ::std::uintptr_t kRva_CheckSinglePosArray = 0xEF0AAD0u;
    static constexpr ::std::uintptr_t kRva_CheckQuadValid = 0xEF0B190u;
    static constexpr ::std::uintptr_t kRva_DetectIntersectWithViewPort = 0xEF0BD90u;
    static constexpr ::std::uintptr_t kRva_CheckRayCastPass = 0xEF0BFD0u;
    static constexpr ::std::uintptr_t kRva_DetectRayCastPass = 0xEF0AEB0u;
    static constexpr ::std::uintptr_t kRva_LineSegmentsIntersect = 0xEF0C200u;
    static constexpr ::std::uintptr_t kRva_GetDetectPoints = 0xEF0C3A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF0C6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphGiantTargetDebugDraw_TypeDefinitionIndex = 63452u;
#pragma pack(push, 1)
class PhotoGraphGiantTargetDebugDraw : public ::UnityEngine::MonoBehaviour {
public:
    using PointInViewState = ::RPG::Client::PhotoGraphGiantTargetDebugDraw__PointInViewState;
    ::UnityEngine::Camera* HMJDEOHNKJN; // 0x18
    ::UnityEngine::Transform* NDEIBEGBCAC; // 0x20
    ::System::Single sphereRadius; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Material* MJMOPKHPNEG; // 0x30
    ::Il2CppList<::UnityEngine::GameObject*>* KDCMLILCHMH; // 0x38
    ::UnityEngine::Collider* OMCJIEBIJMO; // 0x40
    ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*>* OKHKBJOMGJP; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF09930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SingleAxisFloatToViewState = ::RPG::Client::PhotoGraphGiantTargetDebugDraw__PointInViewState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SingleAxisFloatToViewState { static constexpr ::std::uintptr_t rva = 0xEF09A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingleAxisFloatToViewState"; using Fn = Fn_SingleAxisFloatToViewState; };
    ::RPG::Client::PhotoGraphGiantTargetDebugDraw__PointInViewState SingleAxisFloatToViewState(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_SINGLEAXISFLOATTOVIEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphGiantTargetDebugDraw__PointInViewState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_SINGLEAXISFLOATTOVIEWSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenCheckArray = ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GenCheckArray { static constexpr ::std::uintptr_t rva = 0xEF09A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenCheckArray"; using Fn = Fn_GenCheckArray; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*>* GenCheckArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_GENCHECKARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_GENCHECKARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckVisible = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_CheckVisible { static constexpr ::std::uintptr_t rva = 0xEF0A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVisible"; using Fn = Fn_CheckVisible; };
    ::System::Boolean CheckVisible(::System::Single a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKVISIBLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DrawPos = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_DrawPos { static constexpr ::std::uintptr_t rva = 0xEF0AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawPos"; using Fn = Fn_DrawPos; };
    ::System::Void DrawPos(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DRAWPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DRAWPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckSinglePosArray = ::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_CheckSinglePosArray { static constexpr ::std::uintptr_t rva = 0xEF0AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSinglePosArray"; using Fn = Fn_CheckSinglePosArray; };
    ::System::Boolean CheckSinglePosArray(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKSINGLEPOSARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKSINGLEPOSARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckQuadValid = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_CheckQuadValid { static constexpr ::std::uintptr_t rva = 0xEF0B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckQuadValid"; using Fn = Fn_CheckQuadValid; };
    ::System::Boolean CheckQuadValid(::System::Int32 a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKQUADVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKQUADVALID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetectIntersectWithViewPort = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DetectIntersectWithViewPort { static constexpr ::std::uintptr_t rva = 0xEF0BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectIntersectWithViewPort"; using Fn = Fn_DetectIntersectWithViewPort; };
    ::System::Boolean DetectIntersectWithViewPort(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DETECTINTERSECTWITHVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DETECTINTERSECTWITHVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckRayCastPass = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CheckRayCastPass { static constexpr ::std::uintptr_t rva = 0xEF0BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRayCastPass"; using Fn = Fn_CheckRayCastPass; };
    ::System::Boolean CheckRayCastPass(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKRAYCASTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_CHECKRAYCASTPASS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DetectRayCastPass = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DetectRayCastPass { static constexpr ::std::uintptr_t rva = 0xEF0AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectRayCastPass"; using Fn = Fn_DetectRayCastPass; };
    ::System::Boolean DetectRayCastPass(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DETECTRAYCASTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_DETECTRAYCASTPASS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LineSegmentsIntersect = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single*, const ::MethodInfo*);
    struct Hook_LineSegmentsIntersect { static constexpr ::std::uintptr_t rva = 0xEF0C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineSegmentsIntersect"; using Fn = Fn_LineSegmentsIntersect; };
    ::System::Boolean LineSegmentsIntersect(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_LINESEGMENTSINTERSECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_LINESEGMENTSINTERSECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDetectPoints = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDetectPoints { static constexpr ::std::uintptr_t rva = 0xEF0C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetectPoints"; using Fn = Fn_GetDetectPoints; };
    ::System::Void GetDetectPoints(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_GETDETECTPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_GETDETECTPOINTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF0C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHGIANTTARGETDEBUGDRAW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphGiantTargetDebugDraw) == 0x50, "PhotoGraphGiantTargetDebugDraw size mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, HMJDEOHNKJN) == 0x18, "PhotoGraphGiantTargetDebugDraw.HMJDEOHNKJN offset mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, NDEIBEGBCAC) == 0x20, "PhotoGraphGiantTargetDebugDraw.NDEIBEGBCAC offset mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, sphereRadius) == 0x28, "PhotoGraphGiantTargetDebugDraw.sphereRadius offset mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, MJMOPKHPNEG) == 0x30, "PhotoGraphGiantTargetDebugDraw.MJMOPKHPNEG offset mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, KDCMLILCHMH) == 0x38, "PhotoGraphGiantTargetDebugDraw.KDCMLILCHMH offset mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, OMCJIEBIJMO) == 0x40, "PhotoGraphGiantTargetDebugDraw.OMCJIEBIJMO offset mismatch");
static_assert(offsetof(PhotoGraphGiantTargetDebugDraw, OKHKBJOMGJP) == 0x48, "PhotoGraphGiantTargetDebugDraw.OKHKBJOMGJP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
