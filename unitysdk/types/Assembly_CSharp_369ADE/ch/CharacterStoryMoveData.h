#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterStoryMoveData__MoveMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterStoryMoveData__MovePathMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterStoryMoveData__MoveStopMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7CAD0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0xFD7CC40)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xFD7CCB0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xFD7CE50)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xFD7CD20)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FHKDHECNKCD_OFFSET UNITYSDK_OFFSET(0xFD7CF10)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GJDMCFMPLDN_OFFSET UNITYSDK_OFFSET(0xFD7D060)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AAPPLKOLJMI_OFFSET UNITYSDK_OFFSET(0xFD7D290)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FHKDHECNKCD_OFFSET_2 UNITYSDK_OFFSET(0xFD7D4B0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GJDMCFMPLDN_OFFSET_2 UNITYSDK_OFFSET(0xFD7D660)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AAPPLKOLJMI_OFFSET_2 UNITYSDK_OFFSET(0xFD7D880)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_NIKHIIIIMBG_OFFSET UNITYSDK_OFFSET(0xFD7DB30)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AKPDKLIOMKD_OFFSET UNITYSDK_OFFSET(0xFD7E560)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_HHMCHJLMJDJ_OFFSET UNITYSDK_OFFSET(0xFD7E850)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_JEECHJHEHNG_OFFSET UNITYSDK_OFFSET(0xFD7DC30)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_ONICMDNEHBA_OFFSET UNITYSDK_OFFSET(0xFD7EA70)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_LOCKY_OFFSET UNITYSDK_OFFSET(0xFD7D4A0)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49880u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_MotionFlag = 0x18u;
    static constexpr ::std::size_t kField_StopMode = 0x1Cu;
    static constexpr ::std::size_t kField_MotionSpeed = 0x20u;
    static constexpr ::std::size_t kField_OverrideMotionAnimStartOffset = 0x24u;
    static constexpr ::std::size_t kField_MotionAnimStartOffset = 0x28u;
    static constexpr ::std::size_t kField_OverrideMotionAnimStartTransitionDuration = 0x2Cu;
    static constexpr ::std::size_t kField_MotionAnimStartTransitionDuration = 0x30u;
    static constexpr ::std::size_t kField_OverrideMotionAnimStopInfo = 0x34u;
    static constexpr ::std::size_t kField_MotionAnimStopOffset = 0x38u;
    static constexpr ::std::size_t kField_MotionAnimStopDuration = 0x3Cu;
    static constexpr ::std::size_t kField_MotionAnimStopLoopSpeed = 0x40u;
    static constexpr ::std::size_t kField_PathMode = 0x44u;
    static constexpr ::std::size_t kField_PathPoints = 0x48u;
    static constexpr ::std::size_t kField_BezierPathPoints = 0x50u;
    static constexpr ::std::size_t kField_UseOverrideTurnSpeed = 0x58u;
    static constexpr ::std::size_t kField_OverrideTurnSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_ForcedPathFollowing = 0x60u;
    static constexpr ::std::size_t kField_EnableFootstepSound = 0x61u;
    static constexpr ::std::size_t kField_FootstepKeyframes = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7CAD0u;
    static constexpr ::std::uintptr_t kRva_get_PointCount = 0xFD7CC40u;
    static constexpr ::std::uintptr_t kRva_get_StartPosition = 0xFD7CCB0u;
    static constexpr ::std::uintptr_t kRva_get_EndPosition = 0xFD7CE50u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xFD7CD20u;
    static constexpr ::std::uintptr_t kRva_FHKDHECNKCD = 0xFD7CF10u;
    static constexpr ::std::uintptr_t kRva_GJDMCFMPLDN = 0xFD7D060u;
    static constexpr ::std::uintptr_t kRva_AAPPLKOLJMI = 0xFD7D290u;
    static constexpr ::std::uintptr_t kRva_FHKDHECNKCD_2 = 0xFD7D4B0u;
    static constexpr ::std::uintptr_t kRva_GJDMCFMPLDN_2 = 0xFD7D660u;
    static constexpr ::std::uintptr_t kRva_AAPPLKOLJMI_2 = 0xFD7D880u;
    static constexpr ::std::uintptr_t kRva_NIKHIIIIMBG = 0xFD7DB30u;
    static constexpr ::std::uintptr_t kRva_AKPDKLIOMKD = 0xFD7E560u;
    static constexpr ::std::uintptr_t kRva_HHMCHJLMJDJ = 0xFD7E850u;
    static constexpr ::std::uintptr_t kRva_JEECHJHEHNG = 0xFD7DC30u;
    static constexpr ::std::uintptr_t kRva_ONICMDNEHBA = 0xFD7EA70u;
    static constexpr ::std::uintptr_t kRva_get_u_LockY = 0xFD7D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveData_TypeDefinitionIndex = 49880u;
#pragma pack(push, 1)
class CharacterStoryMoveData : public ::Il2CppObject {
public:
    using MoveMode = ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode;
    using MoveStopMode = ::RPGTools::Timeline::CharacterStoryMoveData__MoveStopMode;
    using MovePathMode = ::RPGTools::Timeline::CharacterStoryMoveData__MovePathMode;
    using PathPoint = ::RPGTools::Timeline::CharacterStoryMoveData__PathPoint;
    using BezierPathPoint = ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint;
    using FootstepKeyframe = ::RPGTools::Timeline::CharacterStoryMoveData__FootstepKeyframe;
    ::System::String* CharacterUniqueName; // 0x10
    ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode MotionFlag; // 0x18
    ::RPGTools::Timeline::CharacterStoryMoveData__MoveStopMode StopMode; // 0x1C
    ::System::Single MotionSpeed; // 0x20
    ::System::Boolean OverrideMotionAnimStartOffset; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single MotionAnimStartOffset; // 0x28
    ::System::Boolean OverrideMotionAnimStartTransitionDuration; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single MotionAnimStartTransitionDuration; // 0x30
    ::System::Boolean OverrideMotionAnimStopInfo; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single MotionAnimStopOffset; // 0x38
    ::System::Single MotionAnimStopDuration; // 0x3C
    ::System::Single MotionAnimStopLoopSpeed; // 0x40
    ::RPGTools::Timeline::CharacterStoryMoveData__MovePathMode PathMode; // 0x44
    ::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__PathPoint*>* PathPoints; // 0x48
    ::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* BezierPathPoints; // 0x50
    ::System::Boolean UseOverrideTurnSpeed; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single OverrideTurnSpeed; // 0x5C
    ::System::Boolean ForcedPathFollowing; // 0x60
    ::System::Boolean EnableFootstepSound; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__FootstepKeyframe*>* FootstepKeyframes; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointCount { static constexpr ::std::uintptr_t rva = 0xFD7CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointCount"; using Fn = Fn_get_PointCount; };
    ::System::Int32 get_PointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_POINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_POINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPosition { static constexpr ::std::uintptr_t rva = 0xFD7CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPosition"; using Fn = Fn_get_StartPosition; };
    ::UnityEngine::Vector3 get_StartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPosition { static constexpr ::std::uintptr_t rva = 0xFD7CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPosition"; using Fn = Fn_get_EndPosition; };
    ::UnityEngine::Vector3 get_EndPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_ENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_ENDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xFD7CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_NINDHOGICJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHKDHECNKCD = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHKDHECNKCD { static constexpr ::std::uintptr_t rva = 0xFD7CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKDHECNKCD"; using Fn = Fn_FHKDHECNKCD; };
    ::UnityEngine::Vector3 FHKDHECNKCD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FHKDHECNKCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FHKDHECNKCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJDMCFMPLDN = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GJDMCFMPLDN { static constexpr ::std::uintptr_t rva = 0xFD7D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDMCFMPLDN"; using Fn = Fn_GJDMCFMPLDN; };
    ::UnityEngine::Vector3 GJDMCFMPLDN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GJDMCFMPLDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GJDMCFMPLDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAPPLKOLJMI = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AAPPLKOLJMI { static constexpr ::std::uintptr_t rva = 0xFD7D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPPLKOLJMI"; using Fn = Fn_AAPPLKOLJMI; };
    ::UnityEngine::Vector3 AAPPLKOLJMI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AAPPLKOLJMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AAPPLKOLJMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHKDHECNKCD_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FHKDHECNKCD_2 { static constexpr ::std::uintptr_t rva = 0xFD7D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKDHECNKCD"; using Fn = Fn_FHKDHECNKCD_2; };
    ::UnityEngine::Vector3 FHKDHECNKCD_2(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FHKDHECNKCD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FHKDHECNKCD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJDMCFMPLDN_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GJDMCFMPLDN_2 { static constexpr ::std::uintptr_t rva = 0xFD7D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDMCFMPLDN"; using Fn = Fn_GJDMCFMPLDN_2; };
    ::UnityEngine::Vector3 GJDMCFMPLDN_2(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GJDMCFMPLDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GJDMCFMPLDN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAPPLKOLJMI_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AAPPLKOLJMI_2 { static constexpr ::std::uintptr_t rva = 0xFD7D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPPLKOLJMI"; using Fn = Fn_AAPPLKOLJMI_2; };
    ::UnityEngine::Vector3 AAPPLKOLJMI_2(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AAPPLKOLJMI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AAPPLKOLJMI_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIKHIIIIMBG = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NIKHIIIIMBG { static constexpr ::std::uintptr_t rva = 0xFD7DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKHIIIIMBG"; using Fn = Fn_NIKHIIIIMBG; };
    ::UnityEngine::Vector3 NIKHIIIIMBG(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_NIKHIIIIMBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_NIKHIIIIMBG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKPDKLIOMKD = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AKPDKLIOMKD { static constexpr ::std::uintptr_t rva = 0xFD7E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPDKLIOMKD"; using Fn = Fn_AKPDKLIOMKD; };
    ::UnityEngine::Vector3 AKPDKLIOMKD(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AKPDKLIOMKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_AKPDKLIOMKD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHMCHJLMJDJ = ::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHMCHJLMJDJ { static constexpr ::std::uintptr_t rva = 0xFD7E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMCHJLMJDJ"; using Fn = Fn_HHMCHJLMJDJ; };
    static ::System::Single HHMCHJLMJDJ(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::System::Single a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_HHMCHJLMJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_HHMCHJLMJDJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_JEECHJHEHNG = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JEECHJHEHNG { static constexpr ::std::uintptr_t rva = 0xFD7DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEECHJHEHNG"; using Fn = Fn_JEECHJHEHNG; };
    ::UnityEngine::Vector3 JEECHJHEHNG(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_JEECHJHEHNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_JEECHJHEHNG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ONICMDNEHBA = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ONICMDNEHBA { static constexpr ::std::uintptr_t rva = 0xFD7EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONICMDNEHBA"; using Fn = Fn_ONICMDNEHBA; };
    ::System::Boolean ONICMDNEHBA(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_ONICMDNEHBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_ONICMDNEHBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_LockY = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LockY { static constexpr ::std::uintptr_t rva = 0xFD7D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LockY"; using Fn = Fn_get_u_LockY; };
    ::System::Boolean get_u_LockY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_LOCKY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_GET_LOCKY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveData) == 0x70, "CharacterStoryMoveData size mismatch");
static_assert(offsetof(CharacterStoryMoveData, CharacterUniqueName) == 0x10, "CharacterStoryMoveData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionFlag) == 0x18, "CharacterStoryMoveData.MotionFlag offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, StopMode) == 0x1C, "CharacterStoryMoveData.StopMode offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionSpeed) == 0x20, "CharacterStoryMoveData.MotionSpeed offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, OverrideMotionAnimStartOffset) == 0x24, "CharacterStoryMoveData.OverrideMotionAnimStartOffset offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionAnimStartOffset) == 0x28, "CharacterStoryMoveData.MotionAnimStartOffset offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, OverrideMotionAnimStartTransitionDuration) == 0x2C, "CharacterStoryMoveData.OverrideMotionAnimStartTransitionDuration offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionAnimStartTransitionDuration) == 0x30, "CharacterStoryMoveData.MotionAnimStartTransitionDuration offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, OverrideMotionAnimStopInfo) == 0x34, "CharacterStoryMoveData.OverrideMotionAnimStopInfo offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionAnimStopOffset) == 0x38, "CharacterStoryMoveData.MotionAnimStopOffset offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionAnimStopDuration) == 0x3C, "CharacterStoryMoveData.MotionAnimStopDuration offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, MotionAnimStopLoopSpeed) == 0x40, "CharacterStoryMoveData.MotionAnimStopLoopSpeed offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, PathMode) == 0x44, "CharacterStoryMoveData.PathMode offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, PathPoints) == 0x48, "CharacterStoryMoveData.PathPoints offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, BezierPathPoints) == 0x50, "CharacterStoryMoveData.BezierPathPoints offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, UseOverrideTurnSpeed) == 0x58, "CharacterStoryMoveData.UseOverrideTurnSpeed offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, OverrideTurnSpeed) == 0x5C, "CharacterStoryMoveData.OverrideTurnSpeed offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, ForcedPathFollowing) == 0x60, "CharacterStoryMoveData.ForcedPathFollowing offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, EnableFootstepSound) == 0x61, "CharacterStoryMoveData.EnableFootstepSound offset mismatch");
static_assert(offsetof(CharacterStoryMoveData, FootstepKeyframes) == 0x68, "CharacterStoryMoveData.FootstepKeyframes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
